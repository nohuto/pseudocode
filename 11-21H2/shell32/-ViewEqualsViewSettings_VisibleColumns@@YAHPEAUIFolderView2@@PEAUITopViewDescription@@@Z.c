/*
 * XREFs of ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328BE8
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328624 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x180326EE0 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

_BOOL8 __fastcall ViewEqualsViewSettings_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  BOOL v4; // ebx
  unsigned int v5; // r15d
  char *v6; // r13
  unsigned int v7; // r12d
  unsigned int v8; // edi
  unsigned int v9; // esi
  char *v10; // r14
  __int64 v11; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+54h] [rbp-ACh] BYREF
  PROPERTYKEY v20; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v21[2]; // [rsp+70h] [rbp-90h] BYREF
  char v22[4]; // [rsp+78h] [rbp-88h] BYREF
  int v23; // [rsp+7Ch] [rbp-84h]

  v4 = 1;
  v5 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v15) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, 2LL, &v16) >= 0 )
    {
      if ( v16 )
      {
        pv = 0LL;
        if ( is_mul_ok(v16, 0x14uLL) && (int)CTCoAllocPolicy::Alloc((void *)v16, 1, 20LL * v16, &pv) >= 0 )
        {
          v6 = (char *)pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, 2LL, pv, v16) >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, LPVOID *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                 &pv) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v19) >= 0 )
            {
              v7 = ColumnCharacterWidth(a1);
              v8 = 0;
              v9 = 0;
              do
              {
                if ( v9 >= v19 )
                  break;
                if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       v9,
                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v14) >= 0 )
                {
                  v17 = 0;
                  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 72LL))(v14, &v17);
                  if ( (v17 & 0x40) != 0 )
                  {
                    if ( v8 >= v16 )
                    {
                      v4 = 0;
                    }
                    else
                    {
                      v20 = PKEY_Null;
                      (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v14 + 24LL))(v14, &v20);
                      v10 = &v6[20 * v8];
                      if ( v20.pid != *((_DWORD *)v10 + 4) )
                        goto LABEL_18;
                      v11 = *(_QWORD *)&v20.fmtid.Data1 - *(_QWORD *)v10;
                      if ( *(_QWORD *)&v20.fmtid.Data1 == *(_QWORD *)v10 )
                        v11 = *(_QWORD *)v20.fmtid.Data4 - *((_QWORD *)v10 + 1);
                      v4 = 1;
                      if ( v11 )
LABEL_18:
                        v4 = 0;
                      if ( v4 )
                      {
                        v18 = 0;
                        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 80LL))(v14, &v18);
                        v21[0] = 184;
                        v21[1] = 1;
                        memset_0(v22, 0, 0xB0uLL);
                        if ( v7
                          && (*(int (__fastcall **)(__int64, char *, _DWORD *))(*(_QWORD *)v15 + 32LL))(
                               v15,
                               &v6[20 * v8],
                               v21) >= 0 )
                        {
                          v5 = (v7 + v23 - 1) / v7;
                        }
                        v4 = v18 == v5;
                        v5 = 0;
                      }
                      ++v8;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
                ++v9;
              }
              while ( v4 );
              if ( v8 != v16 )
                v4 = 0;
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          CoTaskMemFree(v6);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v4;
}
