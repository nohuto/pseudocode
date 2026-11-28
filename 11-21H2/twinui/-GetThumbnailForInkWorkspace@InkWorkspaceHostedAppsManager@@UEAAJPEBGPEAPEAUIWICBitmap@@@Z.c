/*
 * XREFs of ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z @ 0x1802F9E90
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001F73C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18020D8BC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ @ 0x1802CDB1C (-InternalAddRef@-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F9A18 (--0-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ @ 0x1802F9C60 (--1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1802FA4F8 (-StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAX.c)
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FA640 (-Stop@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x1802FAC5C (-_End@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$C.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802FAC88 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_1802FAC88.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IWICBitmap **a3)
{
  __int64 v6; // rsi
  int v7; // eax
  _QWORD *i; // rbx
  int v9; // eax
  unsigned int v10; // esi
  const char *v11; // r9
  __int64 result; // rax
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-190h] BYREF
  void *v15[4]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v16[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"GetThumbnailForInkWorkspaceActivity");
  v16[0] = &InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity(
    (InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v16,
    a2);
  *a3 = 0LL;
  AcquireSRWLockShared(this + 14);
  try
  {
    v13 = this + 14;
    std::wstring::wstring(v15, a2);
    v6 = std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Hashval(
           &this[6],
           v15);
    for ( i = (_QWORD *)*((_QWORD *)this[8].Ptr + 2 * v6);
          i != *(_QWORD **)std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_End(
                             &this[6],
                             v14,
                             v6);
          i = (_QWORD *)*i )
    {
      LOBYTE(v7) = std::wstring::compare(i + 2, v15);
      if ( !v7 )
      {
        LOBYTE(v9) = std::wstring::compare(v15, i + 2);
        if ( !v9 )
          goto LABEL_7;
        break;
      }
    }
    i = this[6].Ptr;
LABEL_7:
    std::wstring::_Tidy(v15, 1, 0LL);
    v10 = -2147023728;
    if ( i != this[6].Ptr )
    {
      Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(i + 6);
      *a3 = (struct IWICBitmap *)i[6];
      v10 = 0;
    }
    wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
    InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity((InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v16);
    result = v10;
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x6A,
                     (int)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                     v11);
    InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity((InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v16);
    return (unsigned int)v13;
  }
  return result;
}
