/*
 * XREFs of ?SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?CreateCopiedThumbnail@InkWorkspaceHostedAppsManager@@AEAAJPEAUIWICBitmap@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InkWorkspaceHostedAppsManager::SetThumbnail(
        InkWorkspaceHostedAppsManager *this,
        unsigned __int16 *a2,
        struct IWICBitmap *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  InkWorkspaceHostedAppsManager *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v13; // rbx
  struct IWICBitmap *v14; // rdi
  int v15; // edx
  struct IWICBitmap *v16; // [rsp+20h] [rbp-1B8h] BYREF
  __int64 v17[2]; // [rsp+28h] [rbp-1B0h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-1A0h] BYREF
  _BYTE v19[4]; // [rsp+40h] [rbp-198h] BYREF
  _BYTE v20[4]; // [rsp+44h] [rbp-194h] BYREF
  const void *v21[5]; // [rsp+48h] [rbp-190h] BYREF
  volatile signed __int32 *v22[40]; // [rsp+70h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"SetThumbnailActivity");
  v22[0] = (volatile signed __int32 *)&InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::StartActivity(
    (InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *)v22,
    a2);
  v6 = ((__int64 (__fastcall *)(struct IWICBitmap *, _BYTE *, _BYTE *))a3->lpVtbl->GetSize)(a3, v20, v19);
  v7 = v6;
  if ( v6 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 14);
    try
    {
      v18 = (RTL_SRWLOCK *)((char *)this + 112);
      std::wstring::wstring((__int64 *)v21, (char *)a2);
      std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::lower_bound(
        (_QWORD *)this + 6,
        v17,
        (unsigned __int8 *)v21);
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      v10 = InkWorkspaceHostedAppsManager::CreateCopiedThumbnail(v9, a3, &v16);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v13 = v17[0];
        if ( v17[0] == *((_QWORD *)this + 6) )
        {
          std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::emplace<std::wstring &,Microsoft::WRL::ComPtr<IWICBitmap> &>(
            (__int64 **)this + 6,
            (__int64)v17,
            v21,
            &v16);
        }
        else
        {
          v14 = v16;
          if ( *(struct IWICBitmap **)(v17[0] + 48) != v16 )
          {
            v17[0] = (__int64)v16;
            Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(v17);
            v17[0] = *(_QWORD *)(v13 + 48);
            *(_QWORD *)(v13 + 48) = v14;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        std::wstring::_Tidy(v21, 1, 0LL);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
        wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v22,
          v15);
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v22);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          60LL,
          (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        std::wstring::_Tidy(v21, 1, 0LL);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v22);
        result = v11;
      }
    }
    catch ( ... )
    {
      LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x49,
                       (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                       v12);
      InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v22);
      return (unsigned int)v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
      (const char *)(unsigned int)v6);
    InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v22);
    return v7;
  }
  return result;
}
