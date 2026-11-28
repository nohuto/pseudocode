/*
 * XREFs of ?put_SortColumns@CShellFolderView@@UEAAJPEAG@Z @ 0x1805AEA70
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x1805ADBB0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::put_SortColumns(CShellFolderView *this, OLECHAR *pszPropList)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  unsigned int v7; // r8d
  _DWORD *v8; // rdi
  unsigned int v9; // r14d
  HRESULT v10; // eax
  int v11; // esi
  _DWORD *v12; // r15
  HLOCAL hMem; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+44h] [rbp-Ch] BYREF

  if ( !SysStringLen(pszPropList) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v15);
      if ( v5 >= 0 )
      {
        v7 = v15;
        if ( v15 )
        {
          v8 = 0LL;
          v9 = 0;
          hMem = 0LL;
          if ( is_mul_ok(v15, 0x18uLL) )
          {
            v10 = CTLocalAllocPolicy::Alloc(v6, 64, 24LL * v15, &hMem);
            v7 = v15;
            v5 = v10;
            v8 = hMem;
          }
          else
          {
            v5 = -2147024362;
          }
          v11 = 0;
          if ( v7 )
          {
            v12 = v8 + 5;
            while ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, HLOCAL *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     v9,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &hMem);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(HLOCAL, _DWORD *))(*(_QWORD *)hMem + 24LL))(hMem, &v8[6 * v9]);
                if ( v5 >= 0 )
                {
                  v16 = 0;
                  (*(void (__fastcall **)(HLOCAL, int *))(*(_QWORD *)hMem + 72LL))(hMem, &v16);
                  ++v9;
                  *v12 = (v16 & 0x10) != 0 ? -1 : 1;
                  v12 += 6;
                }
                (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
              }
              if ( ++v11 >= v15 )
                goto LABEL_18;
            }
          }
          else
          {
LABEL_18:
            if ( v5 >= 0 )
            {
              v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, HLOCAL *))this + 15))(
                     *((_QWORD *)this + 15),
                     &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                     &hMem);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(HLOCAL, _DWORD *, _QWORD))(*(_QWORD *)hMem + 216LL))(hMem, v8, v9);
                (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
              }
            }
          }
          LocalFree(v8);
        }
        else
        {
          v5 = -2147467259;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
