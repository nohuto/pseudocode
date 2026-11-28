/*
 * XREFs of _lambda_bf382737b65cc1fec6b9cc7936ca7852_::operator() @ 0x180004584
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_::Run @ 0x180015CC0 (wil--details--functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_bf382737b65cc1fec6b9cc7936ca7852_::operator()(__int64 a1)
{
  int v2; // eax
  _QWORD *v4; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(*(_QWORD *)a1 + 32LL),
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &ppvOut) >= 0 )
  {
    v7 = 0;
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 128LL))(
           ppvOut,
           **(_QWORD **)(a1 + 8),
           &v7);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38A,
        (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v2,
        v5);
    if ( v7 )
    {
      v4 = *(_QWORD **)(a1 + 24);
      ***(_DWORD ***)(a1 + 16) = 0;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 240LL))(*v4, 2LL);
    }
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
}
