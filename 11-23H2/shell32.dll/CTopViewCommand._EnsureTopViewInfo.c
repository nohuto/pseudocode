/*
 * XREFs of ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetState@CTopViewCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetTitle@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetRootLibraryFromItemOrSearch
 *     SHGetItemFromObject
 *     SHGetTopViewDescription
 */

__int64 __fastcall CTopViewCommand::_EnsureTopViewInfo(CTopViewCommand *this)
{
  struct ITopViewAwareItem **v1; // rsi
  HRESULT TopViewAwareItemFromView; // ebx
  IUnknown *v4; // rcx
  int v5; // esi
  int v6; // eax
  struct IShellItem *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  struct ITopViewDescription *v11; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  v1 = (struct ITopViewAwareItem **)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    return 0;
  }
  else
  {
    TopViewAwareItemFromView = IUnknown_QueryService(
                                 *((IUnknown **)this + 1),
                                 &IID_IFolderView,
                                 &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                                 &ppvOut);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = GetTopViewAwareItemFromView((struct IFolderView *)ppvOut, v1);
      if ( TopViewAwareItemFromView >= 0 )
      {
        TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *))(*(_QWORD *)*v1 + 24LL))(
                                     *v1,
                                     (char *)this + 28);
        if ( TopViewAwareItemFromView >= 0
          || (TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *))(*(_QWORD *)*v1 + 32LL))(
                                           *v1,
                                           (char *)this + 28),
              TopViewAwareItemFromView >= 0) )
        {
          if ( (int)SHGetTopViewDescription(
                      (struct _GUID *)((char *)this + 28),
                      (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                      (__int64)&v11) >= 0 )
          {
            v4 = (IUnknown *)ppvOut;
            *((_DWORD *)this + 18) = 0;
            v5 = 0;
            if ( SHGetItemFromObject(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
            {
              if ( (int)GetRootLibraryFromItemOrSearch((IUnknown *)ppv, (IUnknown **)&v12) >= 0 )
              {
                v6 = IsBasicLibrary(v12);
                v7 = v12;
                *((_DWORD *)this + 19) = v6;
                ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
              }
              if ( (int)GetNonFilteredItem((struct IShellItem *)ppv, &v13) >= 0 )
              {
                v5 = 1;
                ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( v5 )
              {
                goto LABEL_17;
              }
            }
            if ( !(unsigned int)ViewEqualsViewSettings((IUnknown *)ppvOut, v11)
              || (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)v11 + 112LL))(v11, &v14) >= 0
              && v14 == 1 )
            {
LABEL_17:
              *((_DWORD *)this + 18) |= 1u;
            }
            (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)TopViewAwareItemFromView;
}
