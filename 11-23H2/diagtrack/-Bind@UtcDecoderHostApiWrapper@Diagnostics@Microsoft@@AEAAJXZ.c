/*
 * XREFs of ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180341394
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18014E470 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008DF6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F0F64 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x18013BD80 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Bind(RPC_BINDING_HANDLE *Binding, __int64 a2)
{
  unsigned int v3; // ebx
  RPC_STATUS v5; // eax
  unsigned int v6; // ebx
  RPC_STATUS v7; // eax
  unsigned int v8; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-D8h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-D0h] BYREF
  RPC_BINDING_HANDLE v11; // [rsp+30h] [rbp-C8h] BYREF
  void (__fastcall *v12)(wilp *, void *); // [rsp+38h] [rbp-C0h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+68h] [rbp-90h] BYREF
  int v15; // [rsp+70h] [rbp-88h]
  __int64 v16; // [rsp+74h] [rbp-84h]
  __int128 v17; // [rsp+80h] [rbp-78h]
  int v18; // [rsp+90h] [rbp-68h]
  PSECURITY_DESCRIPTOR v19; // [rsp+98h] [rbp-60h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+A0h] [rbp-58h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+D8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( *Binding )
  {
    _o_terminate(Binding, a2);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x180341615LL);
  }
  *(_QWORD *)&Template.Version = 1LL;
  Template.ProtocolSequence = 3;
  memset(&Template.NetworkAddress, 0, 40);
  SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
         (LPCWSTR)L"D:(A;;GA;;;S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119)(A;;GA;;;S-1-15-2-340312513"
                   "4-424443074-1489734032-3328068408-1744204695-205958814-4102323917)",
         1u,
         &SecurityDescriptor,
         0LL) )
  {
    v14 = 5LL;
    v15 = 0;
    v16 = 3LL;
    v17 = 0LL;
    v18 = 0;
    v19 = SecurityDescriptor;
    Security.Version = 1;
    Security.ServerPrincName = 0LL;
    Security.AuthnLevel = 6;
    Security.AuthnSvc = 10;
    Security.AuthIdentity = 0LL;
    Security.SecurityQos = (RPC_SECURITY_QOS *)&v14;
    Options.Version = 1;
    Options.Flags = 1;
    *(_QWORD *)&Options.ComTimeout = 5LL;
    if ( *Binding )
    {
      v11 = *Binding;
      LOBYTE(v10[0]) = 0;
      v10[1] = GetLastError();
      v12 = wilp::CloseRpcBindingHandle;
      wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v10);
    }
    *Binding = 0LL;
    v5 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    v6 = v5;
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80010000;
    if ( (v6 & 0x80000000) == 0 )
    {
      v7 = RpcBindingBind(0LL, *Binding, &unk_180388D40);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80010000;
      if ( (v8 & 0x80000000) == 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x148,
          (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
          (const char *)v8);
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
        return v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)v6);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
      return v6;
    }
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x11D,
           (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
           (const char *)0x53A);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
    return v3;
  }
}
