/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180181480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180172B34 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173A78 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x18017EC7C (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017FB50 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801803AC (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  _QWORD Parameter[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f,
         &v14);
  if ( v7 >= 0 )
  {
    if ( dword_18055663C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_18055663C);
      if ( dword_18055663C == -1 )
      {
        byte_180556640 = CheckIsDebuggerPresent(0LL);
        Init_thread_footer(&dword_18055663C);
      }
    }
    CRPCTimeout::CRPCTimeout(Parameter, byte_180556640 != 0 ? 1800000 : 1000);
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
        (void *)v9,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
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
