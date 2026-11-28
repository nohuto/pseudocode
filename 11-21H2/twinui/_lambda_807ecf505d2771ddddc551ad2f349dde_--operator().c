/*
 * XREFs of _lambda_807ecf505d2771ddddc551ad2f349dde_::operator() @ 0x180187A14
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___::Run @ 0x1801889D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 lambda_807ecf505d2771ddddc551ad2f349dde_::operator()(__int64 a1, __int64 a2, __int64 a3, ...)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = ppv;
    v12 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
    v8 = v7(v6, &IID_IPrintFlowBroker, &GUID_db3a076b_8419_4719_9904_a0c0fdf2ee3f, (__int64 *)va);
    v5 = v8;
    if ( v8 < 0
      || (v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, a3), v5 = v8, v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v5;
}
