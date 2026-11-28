/*
 * XREFs of ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328008
 * Callers:
 *     SaveTopViewSettings @ 0x180329900 (SaveTopViewSettings.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x180326EE0 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

void __fastcall SaveChanges_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  PROPERTYKEY *v4; // r14
  unsigned int v5; // eax
  __int64 v6; // rbx
  unsigned int i; // edi
  unsigned int v8; // esi
  unsigned int j; // ebx
  __int64 k; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  void *v20; // [rsp+80h] [rbp-80h] BYREF
  PROPERTYKEY v21; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v22[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v23[4]; // [rsp+A8h] [rbp-58h] BYREF
  int v24; // [rsp+ACh] [rbp-54h]

  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v17) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v17 + 40LL))(v17, 2LL, &v20) >= 0 )
    {
      if ( (_DWORD)v20 )
      {
        pv = 0LL;
        if ( is_mul_ok((unsigned int)v20, 0x14uLL)
          && (int)CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1, 20LL * (unsigned int)v20, &pv) >= 0 )
        {
          v4 = (PROPERTYKEY *)pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v17 + 48LL))(
                 v17,
                 2LL,
                 pv,
                 (unsigned int)v20) >= 0
            && (int)PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v16) >= 0 )
          {
            v5 = ColumnCharacterWidth(a1);
            v6 = 0LL;
            for ( i = v5; (unsigned int)v6 < (unsigned int)v20; v6 = (unsigned int)(v6 + 1) )
            {
              if ( PSGetPropertyDescription(&v4[v6], &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
              {
                if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                       ppv,
                       &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                       &v12) >= 0 )
                {
                  v22[0] = 184;
                  v22[1] = 1;
                  v8 = 0;
                  memset_0(v23, 0, 0xB0uLL);
                  if ( i
                    && (*(int (__fastcall **)(__int64, PROPERTYKEY *, _DWORD *))(*(_QWORD *)v17 + 32LL))(
                         v17,
                         &v4[v6],
                         v22) >= 0 )
                  {
                    v8 = (i + v24 - 1) / i;
                  }
                  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                         v12,
                         2496LL,
                         448LL,
                         v8,
                         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                         &v13) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v13);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
            }
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, LPVOID *))(*(_QWORD *)a2 + 24LL))(
                   a2,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &pv) >= 0 )
            {
              LODWORD(v12) = 0;
              (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)pv + 24LL))(pv, &v12);
              for ( j = 0; j < (unsigned int)v12; ++j )
              {
                if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       j,
                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v13) >= 0 )
                {
                  v21 = PKEY_Null;
                  (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v13 + 24LL))(v13, &v21);
                  for ( k = 0LL; (unsigned int)k < (unsigned int)v20; k = (unsigned int)(k + 1) )
                  {
                    if ( v21.pid == v4[k].pid )
                    {
                      v11 = *(_QWORD *)&v21.fmtid.Data1 - *(_QWORD *)&v4[k].fmtid.Data1;
                      if ( *(_QWORD *)&v21.fmtid.Data1 == *(_QWORD *)&v4[k].fmtid.Data1 )
                        v11 = *(_QWORD *)v21.fmtid.Data4 - *(_QWORD *)v4[k].fmtid.Data4;
                      if ( !v11 )
                        goto LABEL_33;
                    }
                  }
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
                         v13,
                         &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                         &v18) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 64LL, 0LL) >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v16 + 48LL))(v16, ppv);
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                  }
LABEL_33:
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
                   v16,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &v19) >= 0 )
            {
              (*(void (__fastcall **)(struct ITopViewDescription *, __int64))(*(_QWORD *)a2 + 208LL))(a2, v19);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          CoTaskMemFree(v4);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
}
