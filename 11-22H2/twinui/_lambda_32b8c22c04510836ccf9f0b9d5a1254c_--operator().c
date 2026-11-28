/*
 * XREFs of _lambda_32b8c22c04510836ccf9f0b9d5a1254c_::operator() @ 0x1801A7680
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___::Run @ 0x1801A8C00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_32b8c22c04510836ccf9f0b9d5a1254c_::operator()(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         a2,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
         &ppvOut);
  v8 = v7;
  if ( v7 < 0
    || (v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a4, a3),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
