/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  _QWORD Parameter[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f,
         &v14);
  if ( v7 >= 0 )
  {
    if ( dword_1805555FC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1805555FC);
      if ( dword_1805555FC == -1 )
      {
        byte_180555600 = CheckIsDebuggerPresent(0LL);
        Init_thread_footer(&dword_1805555FC);
      }
    }
    CRPCTimeout::CRPCTimeout(Parameter, byte_180555600 != 0 ? 1800000 : 1000);
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v13);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 809LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      goto LABEL_17;
    }
    if ( v13 )
    {
      if ( v13 == 4 )
      {
        v8 = HostedApplicationExperienceManager::HandleViewDestroyed(this, a2);
        v7 = v8;
        if ( v8 == -2147023728 )
        {
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          v7 = -2147023728;
          goto LABEL_17;
        }
        if ( v8 < 0 )
        {
          v9 = 822LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v8 = HostedApplicationExperienceManager::HandleViewCreated(
             this,
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
             a3);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 814LL;
        goto LABEL_7;
      }
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    v7 = 0;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v7;
}
