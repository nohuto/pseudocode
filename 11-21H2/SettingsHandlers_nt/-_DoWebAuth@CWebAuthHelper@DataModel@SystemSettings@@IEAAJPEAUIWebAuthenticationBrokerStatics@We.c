/*
 * XREFs of ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x18016C5A4
 * Callers:
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18016BEA4 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 * Callees:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18016BA0C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authenti.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  HRESULT v9; // edx
  int v10; // ebx
  __int64 v11; // r8
  _DWORD *v12; // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64); // rdi
  __int64 v15; // rcx
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v18[2])(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  UINT32 length; // [rsp+60h] [rbp+20h] BYREF
  __int64 v20; // [rsp+68h] [rbp+28h] BYREF

  v18[1] = a2;
  if ( a2 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
  v18[0] = 0LL;
  v10 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*a2)[6])(
          a2,
          a5,
          a3,
          a4,
          v18);
  if ( v10 >= 0 )
    v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::WebAuthenticationResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::WebAuthenticationResult *>>(
            v18[0],
            v9,
            v11);
  v12 = (_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 2;
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    v10 = (*((__int64 (__fastcall **)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))*v18[0] + 8))(
            v18[0],
            &v20);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 56LL))(v20, a1 + 8);
      if ( *v12 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 64LL))(v20, a1 + 12);
        v10 = -2147023673;
        if ( *v12 != 1 )
          v10 = -2147467259;
      }
      else
      {
        v13 = v20;
        v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL);
        WindowsDeleteString(*(HSTRING *)a1);
        *(_QWORD *)a1 = 0LL;
        v10 = v14(v13, a1);
        WindowsGetStringRawBuffer(*(HSTRING *)a1, &length);
      }
    }
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = v18[0];
  if ( v18[0] )
  {
    v18[0] = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[2])(v16);
  }
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[2])(a2);
  return (unsigned int)v10;
}
