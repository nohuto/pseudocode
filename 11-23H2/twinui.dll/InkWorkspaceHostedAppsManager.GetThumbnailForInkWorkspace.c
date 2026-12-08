/*
 * XREFs of ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IWICBitmap **a3)
{
  int v6; // edx
  unsigned int v7; // ebx
  struct IWICBitmap **v8; // rbx
  const char *v9; // r9
  __int64 result; // rax
  __int64 *v11; // [rsp+20h] [rbp-198h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-190h] BYREF
  const void *v13[4]; // [rsp+30h] [rbp-188h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"GetThumbnailForInkWorkspaceActivity");
  v14[0] = (volatile signed __int32 *)&InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity(
    (InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v14,
    a2);
  *a3 = 0LL;
  AcquireSRWLockShared(this + 14);
  try
  {
    v12 = this + 14;
    std::wstring::wstring((__int64 *)v13, (char *)a2);
    std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::lower_bound(
      &this[6].Ptr,
      &v11,
      (unsigned __int8 *)v13);
    std::wstring::_Tidy(v13, 1, 0LL);
    v7 = -2147023728;
    if ( v11 != this[6].Ptr )
    {
      v8 = (struct IWICBitmap **)(v11 + 6);
      Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(v11 + 6);
      *a3 = *v8;
      v7 = 0;
    }
    wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v14,
      v6);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
    InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity(v14);
    result = v7;
  }
  catch ( ... )
  {
    LODWORD(v11) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x6A,
                     (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                     v9);
    InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity(v14);
    return (unsigned int)v11;
  }
  return result;
}
