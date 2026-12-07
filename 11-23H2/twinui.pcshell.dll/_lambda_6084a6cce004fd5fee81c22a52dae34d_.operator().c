/*
 * XREFs of _lambda_6084a6cce004fd5fee81c22a52dae34d_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_6084a6cce004fd5fee81c22a52dae34d__Windows::Internal::CMarshaledInterfaceResult_Windows::Internal::Data::Activities::IGetCurrentActivityForViewOperationResults___::Run
 * Callees:
 *     ??$AsAgile@UIGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@PEAVAgileRef@01@@Z
 *     ??$GetActivationFactory@UIGetCurrentActivityForViewOperationResultsFactory@Activities@Data@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIGetCurrentActivityForViewOperationResultsFactory@Activities@Data@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_6084a6cce004fd5fee81c22a52dae34d_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // eax
  IUnknown *v6; // rbx
  __int64 *v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown *pUnk; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v13; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    wil::GetActivationFactory<Windows::Internal::Data::Activities::IGetCurrentActivityForViewOperationResultsFactory>((const WCHAR *)&v13);
    pUnk = 0LL;
    v4 = *v13;
    pUnk = 0LL;
    v10 = *(_OWORD *)(a1 + 8);
    v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *, __int64))(v4 + 48))(v13, *(_QWORD *)a1, &v10, 1LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        409LL,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)(unsigned int)v5,
        0);
    }
    v6 = pUnk;
    *(_QWORD *)&v10 = a2 + 16;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((__int64 **)&v10);
    Microsoft::WRL::AsAgile<Windows::Internal::Data::Activities::IGetCurrentActivityForViewOperationResults>(
      v6,
      (IAgileReference **)v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19E,
                           (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
                           v8);
  }
  return result;
}
