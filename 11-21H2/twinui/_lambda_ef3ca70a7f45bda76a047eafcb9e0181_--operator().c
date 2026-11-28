/*
 * XREFs of _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::Run @ 0x1801D9C30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801D9EFC (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x1801DA028 (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DA388 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801DAD70 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801E535C (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180331390 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F4A7C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F4B2C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F4BF8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180406694 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804067B4 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator()(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  __int64 *v5; // rbx
  struct IUnknown *v6; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  __int64 *v8; // rbx
  struct IUnknown *v9; // rcx
  int v10; // ebx
  HSTRING v11; // rbx
  HWND v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v15; // rbx
  HSTRING *v16; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[176]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[48]; // [rsp+100h] [rbp+0h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromParsingName((PCWSTR)a1[2], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = *((_DWORD *)a1 + 18);
  if ( !v2 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v21, (IShellItem *)ppv);
    v12 = (HWND)a1[7];
    if ( IsWindow(v12) )
      v14 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              v21,
              v13,
              *((unsigned int *)a1 + 12),
              a1[10],
              v12);
    else
      v14 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v21);
    v10 = v14;
    if ( v14 >= 0 )
      v10 = CExecuteItem::Execute((CExecuteItem *)v21);
LABEL_18:
    CExecuteItem::~CExecuteItem((CExecuteItem *)v21);
    if ( v10 < 0 )
      return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_6;
  v4 = v3 - 1;
  if ( !v4 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v21, (IShellItem *)ppv);
    string = 0LL;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&string, v20);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v8);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v9,
                                           (HWND)a1[7],
                                           (struct IShellItem *)ppv,
                                           (struct IUnknown **)v8);
    goto LABEL_8;
  }
  if ( v4 == 1 )
  {
LABEL_6:
    CExecuteItem::CExecuteItem((CExecuteItem *)v21, (IShellItem *)ppv);
    string = 0LL;
    v5 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&string, v20);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v5);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v6,
                                           (HWND)a1[7],
                                           (HWND)a1[8],
                                           (struct IUnknown **)v5);
LABEL_8:
    v10 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      v11 = string;
      SafeRelease<IUnknown>(v22);
      if ( v11 )
        (**(void (__fastcall ***)(HSTRING, GUID *, _BYTE *))v11)(v11, &GUID_00000000_0000_0000_c000_000000000046, v22);
      v10 = CExecuteItem::Execute((CExecuteItem *)v21);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    goto LABEL_18;
  }
LABEL_19:
  string = 0LL;
  if ( *((_BYTE *)a1 + 8) )
  {
    WindowsDeleteString(0LL);
    v15 = *a1;
    if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                *((HSTRING *)*a1 + 15),
                (HSTRING)&string,
                v16) >= 0 )
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(v15, string);
  }
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*a1);
  WindowsDeleteString(string);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
