/*
 * XREFs of ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18032886C
 * Callers:
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180326CC4 (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328624 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEqualsViewSettings_SortColumns(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  char *v6; // rdi
  _DWORD *v7; // rcx
  int v8; // r8d
  char *v9; // rdx
  __int64 v10; // rax
  LPVOID v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+44h] [rbp-Ch] BYREF

  v2 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, unsigned int *))a1->lpVtbl->GetSortColumnCount)(a1, &v14) >= 0 )
  {
    if ( v14 )
    {
      v12 = 0LL;
      if ( is_mul_ok((int)v14, 0x18uLL) && (int)CTCoAllocPolicy::Alloc((void *)(int)v14, 1, 24LL * (int)v14, &v12) >= 0 )
      {
        pv = 0LL;
        if ( is_mul_ok((int)v14, 0x18uLL) && (int)CTCoAllocPolicy::Alloc((void *)(int)v14, 1, 24LL * (int)v14, &pv) >= 0 )
        {
          v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, LPVOID, _QWORD))a1->lpVtbl->GetSortColumns)(a1, v12, v14);
          v6 = (char *)pv;
          if ( v5 >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, LPVOID, _QWORD, int *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 pv,
                 v14,
                 &v15) >= 0 )
          {
            if ( v15 == v14 )
            {
              v7 = v6 + 16;
              v8 = 0;
              v9 = (char *)((_BYTE *)v12 - v6);
              do
              {
                if ( v8 >= (int)v14 )
                  break;
                if ( *(_DWORD *)((char *)v7 + (_QWORD)v9) != *v7 )
                  goto LABEL_18;
                v10 = *(_QWORD *)((char *)v7 + (_QWORD)v9 - 16) - *((_QWORD *)v7 - 2);
                if ( !v10 )
                  v10 = *(_QWORD *)((char *)v7 + (_QWORD)v9 - 8) - *((_QWORD *)v7 - 1);
                if ( !v10 && *(_DWORD *)((char *)v7 + (_QWORD)v9 + 4) == v7[1] )
                  v2 = 1;
                else
LABEL_18:
                  v2 = 0;
                ++v8;
                v7 += 6;
              }
              while ( v2 );
            }
            else
            {
              v2 = 0;
            }
          }
          CoTaskMemFree(v6);
        }
        CoTaskMemFree(v12);
      }
    }
  }
  return v2;
}
