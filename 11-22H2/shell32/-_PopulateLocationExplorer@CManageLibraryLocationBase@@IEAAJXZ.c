/*
 * XREFs of ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C9F8
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180537240 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062C148 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180628A74 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180629F98 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18062A338 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062D148 (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_PopulateLocationExplorer(CManageLibraryLocationBase *this)
{
  int i; // ebx
  unsigned int v3; // esi
  unsigned __int64 v4; // rsi
  struct IShellItem *v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+50h] [rbp-20h] BYREF
  int v9; // [rsp+58h] [rbp-18h] BYREF

  i = CManageLibraryLocationBase::_SetUpExplorerBrowser((IUnknown *)this);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 56LL))(*((_QWORD *)this + 43));
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 40) + 56LL))(
            *((_QWORD *)this + 40),
            3LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v7);
      if ( i >= 0 )
      {
        v3 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v9); i >= 0; ++v3 )
        {
          if ( v3 >= v9 )
            break;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v7 + 32LL))(
                v7,
                v3,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v6);
          if ( i >= 0 )
          {
            i = CManageLibraryLocationBase::_AddItemToView(this, v6);
            ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        if ( i >= 0 )
        {
          v4 = (unsigned __int64)this + 24;
          if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IShellItem **))(**((_QWORD **)this + 40) + 72LL))(
                 *((_QWORD *)this + 40),
                 2LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v6) < 0 )
            goto LABEL_24;
          i = FindItemInView(
                *((struct IResultsFolderEx **)this + 43),
                *((struct IFolderView2 **)this + 44),
                (struct CSaveLocationPropertyBag *)(v4 & -(__int64)(this != 0LL)),
                v6,
                &v8,
                &v9,
                0LL);
          if ( !i )
          {
            i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v6, 0, 1);
            if ( i >= 0 )
              i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 44) + 120LL))(
                    *((_QWORD *)this + 44),
                    (unsigned int)v9,
                    4LL);
            ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
          }
          ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
          if ( i >= 0 )
          {
LABEL_24:
            if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IShellItem **))(**((_QWORD **)this + 40) + 72LL))(
                   *((_QWORD *)this + 40),
                   3LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v6) < 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
            i = FindItemInView(
                  *((struct IResultsFolderEx **)this + 43),
                  *((struct IFolderView2 **)this + 44),
                  (struct CSaveLocationPropertyBag *)(v4 & -(__int64)(this != 0LL)),
                  v6,
                  &v8,
                  &v9,
                  0LL);
            if ( !i )
            {
              i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v6, 1u, 1);
              ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
            }
            ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
            if ( i >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
          }
        }
      }
    }
  }
  return (unsigned int)i;
}
