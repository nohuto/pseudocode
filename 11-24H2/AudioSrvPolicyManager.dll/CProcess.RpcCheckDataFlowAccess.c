/*
 * XREFs of ?RpcCheckDataFlowAccess@CProcess@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@KPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcess::RpcCheckDataFlowAccess(
        CProcess *this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        unsigned int a3,
        int *a4)
{
  __int64 v8; // rax
  int v9; // r15d
  char *v10; // r13
  HRESULT v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // rax
  int ActivationFactory; // eax
  int v16; // ebx
  unsigned __int32 v17; // eax
  unsigned __int64 v18; // r12
  HRESULT v19; // eax
  IUnknown *v20; // rbx
  __int64 v21; // rdx
  int v22; // eax
  int dwAuthnLevel; // [rsp+20h] [rbp-59h]
  IUnknown *pProxy; // [rsp+40h] [rbp-39h] BYREF
  int v25; // [rsp+48h] [rbp-31h] BYREF
  int v26[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-21h]
  ULONG (__cdecl *Release)(IUnknown *); // [rsp+60h] [rbp-19h]
  HSTRING string; // [rsp+68h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a2 )
  {
    if ( a2 != eCapture )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2792LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v8 = 1LL;
    v9 = 0;
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
    *((_DWORD *)this + 54) = 0;
  }
  v10 = (char *)this + 4 * v8;
  if ( *((_DWORD *)v10 + 54) == -2147023728 )
  {
    v11 = CoInitializeEx(0LL, 0);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, (__int64)v12, v13, (const char *)(unsigned int)v11, dwAuthnLevel);
    }
    pProxy = 0LL;
    v14 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[51])v12);
    ActivationFactory = RoGetActivationFactory(
                          *v14,
                          (__int64)&GUID_518f3880_4e5c_4524_ab03_cd01336b2178,
                          (__int64)&pProxy);
    v16 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2811LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_11:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pProxy);
      CoUninitialize();
      return (unsigned int)v16;
    }
    v17 = RpcImpersonateClient(0LL);
    if ( v17 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              2813LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
              (const char *)v17);
      goto LABEL_11;
    }
    v18 = -1LL;
    v19 = CoSetProxyBlanket(
            pProxy,
            0xFFFFFFFF,
            0xFFFFFFFF,
            (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
            0,
            3u,
            (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
            0x40u);
    v16 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2823LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
        (const char *)(unsigned int)v19);
      RpcRevertToSelf();
      goto LABEL_11;
    }
    v20 = pProxy;
    Release = pProxy->lpVtbl[2].Release;
    *(_QWORD *)v26 = 0LL;
    v27 = *((_DWORD *)this + 40);
    do
    {
      ++v18;
    }
    while ( c_szCapabilityMicrophone[v18] );
    if ( v18 > 0xFFFFFFFF )
    {
      LODWORD(v18) = -1;
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    WindowsCreateStringReference(c_szCapabilityMicrophone, v18, &hstringHeader, &string);
    v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, _QWORD, _QWORD, int *))Release)(v20, string, v27, a3, v26);
    if ( v16 < 0 )
    {
      v21 = 2829LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
        (const char *)(unsigned int)v16);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v26);
      RpcRevertToSelf();
      goto LABEL_11;
    }
    v25 = 3;
    v16 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v26 + 152LL))(*(_QWORD *)v26, &v25);
    if ( v16 < 0 )
    {
      v21 = 2832LL;
      goto LABEL_22;
    }
    v22 = -2005139338;
    if ( v25 == 3 )
    {
      v22 = 0;
    }
    *((_DWORD *)v10 + 54) = v22;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v26);
    RpcRevertToSelf();
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pProxy);
    CoUninitialize();
  }
  if ( a4 )
  {
    LOBYTE(v9) = *((_DWORD *)v10 + 54) == 0;
    *a4 = v9;
  }
  return 0LL;
}
