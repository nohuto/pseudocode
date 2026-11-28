/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18039D0FC
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803A0140 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180020EC8 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005ADE4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18006F804 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     SHGetItemFromObject @ 0x1800BB260 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z @ 0x1801A8C40 (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z.c)
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1801B2F14 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x180295B28 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x18039DA00 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ApplyFolderViewSettingsToView(struct ITopViewDescription *a1, struct IShellView *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  int (__fastcall *v5)(__int64, _QWORD, _QWORD); // r9
  __int64 v6; // r11
  __int64 v7; // rax
  int v8; // ebx
  struct _DSA *v9; // rdi
  unsigned int v10; // ebx
  int appended; // r14d
  struct _DSA *v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, _QWORD); // r14
  PVOID ItemPtr; // rax
  unsigned int v15; // r13d
  int i; // r12d
  int v17; // ecx
  int v18; // esi
  void (__fastcall *v19)(__int64, PVOID, _DWORD *); // rsi
  PVOID v20; // rax
  HDSA v22; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v29; // [rsp+64h] [rbp-9Ch] BYREF
  FOLDERLOGICALVIEWMODE v30; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey v31; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v32[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[4]; // [rsp+98h] [rbp-68h] BYREF
  int v34; // [rsp+9Ch] [rbp-64h]

  v3 = 0;
  if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &punk) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 40LL))(a1, &v30) < 0
      || (v28 = -1,
          (*(void (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)a1 + 48LL))(a1, &v28),
          v4 = ViewModeFromLogicalViewMode(v30),
          v5(v6, v4, (unsigned int)v28) >= 0) )
    {
      memset(&v31, 0, sizeof(v31));
      v28 = 0;
      if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(a1, (struct IShellItem *)ppv, &v31, &v28);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      if ( ((int (__fastcall *)(IUnknown *, struct _tagpropertykey *, _QWORD))punk->lpVtbl[5].Release)(
             punk,
             &v31,
             (unsigned int)v28) >= 0 )
      {
        v7 = *(_QWORD *)a1;
        memset(&v31, 0, sizeof(v31));
        (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(v7 + 152))(a1, &v31);
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) < 0
          || (v8 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 40LL))(ppv, &v31),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
              v8 >= 0) )
        {
          if ( (*(int (__fastcall **)(struct ITopViewDescription *, _DWORD *, __int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(
                 a1,
                 v32,
                 4LL,
                 &v29) < 0
            || !v29
            || ((int (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[9].QueryInterface)(punk, v32) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, void **))(*(_QWORD *)a1 + 24LL))(
                   a1,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) < 0 )
              goto LABEL_45;
            v22 = 0LL;
            if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&v22, 8) )
            {
              hdsa = 0LL;
              if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
              {
                v28 = 0;
                (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v28);
                v9 = hdsa;
                v10 = 0;
                while ( v10 < v28 )
                {
                  appended = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                               ppv,
                               v10,
                               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                               &v27);
                  if ( appended >= 0 )
                  {
                    v29 = 0;
                    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 72LL))(v27, &v29);
                    if ( (v29 & 0x40) != 0 )
                    {
                      appended = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v27 + 24LL))(
                                   v27,
                                   &v31);
                      if ( appended >= 0 )
                      {
                        appended = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 80LL))(v27, &pitem);
                        if ( appended >= 0 )
                        {
                          appended = CDSA_Base<_tagpropertykey>::AppendItem(&v22, &v31);
                          if ( appended >= 0 )
                          {
                            appended = -2147024882;
                            if ( DSA_InsertItem(v9, 0x7FFFFFFF, &pitem) != -1 )
                              appended = 0;
                          }
                        }
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                  }
                  ++v10;
                  if ( appended < 0 )
                    goto LABEL_40;
                }
                appended = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                             punk,
                             &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                             &pitem);
                if ( appended >= 0 )
                {
                  v12 = v22;
                  v13 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)pitem + 56LL);
                  if ( v22 )
                    v3 = *(_DWORD *)v22;
                  ItemPtr = DSA_GetItemPtr(v22, 0);
                  appended = v13(pitem, ItemPtr, v3);
                  if ( appended >= 0 )
                  {
                    v15 = ColumnCharacterWidth((struct IFolderView2 *)punk);
                    for ( i = 0; ; ++i )
                    {
                      v17 = v9 ? *(_DWORD *)v9 : 0;
                      if ( i >= v17 )
                        break;
                      v18 = *(_DWORD *)DSA_GetItemPtr(v9, i) * v15;
                      if ( v18 )
                      {
                        v32[0] = 184;
                        v32[1] = 1;
                        memset_0(v33, 0, 0xB0uLL);
                        v34 = v18;
                        v19 = *(void (__fastcall **)(__int64, PVOID, _DWORD *))(*(_QWORD *)pitem + 24LL);
                        v20 = DSA_GetItemPtr(v12, i);
                        v19(pitem, v20, v32);
                      }
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem + 16LL))(pitem);
                }
LABEL_40:
                CDSA_Base<int>::Destroy(&hdsa);
              }
              else
              {
                appended = -2147467259;
              }
              CDSA_Base<HWND__ *>::Destroy(&v22);
            }
            else
            {
              appended = -2147467259;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            if ( appended >= 0 )
            {
LABEL_45:
              if ( (*(int (__fastcall **)(struct ITopViewDescription *, unsigned int *, __int64 *))(*(_QWORD *)a1 + 56LL))(
                     a1,
                     &v29,
                     &pitem) >= 0 )
                ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(
                  punk,
                  v29,
                  (unsigned int)pitem);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
