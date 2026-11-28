/*
 * XREFs of _lambda_b9e79ba7d3253a687f343eca42f11788_::operator() @ 0x1801A7C70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___::Run @ 0x1801A8C60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180037D90 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 lambda_b9e79ba7d3253a687f343eca42f11788_::operator()(__int64 a1, HSTRING a2, __int64 a3, ...)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  int v8; // eax
  HRESULT v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  HSTRING string; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  va_list va; // [rsp+68h] [rbp+38h]
  va_list va1; // [rsp+70h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  string = a2;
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
    v15 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
    v8 = v7(v6, &IID_IPrintFlowBroker, &GUID_db3a076b_8419_4719_9904_a0c0fdf2ee3f, (__int64 *)va);
    v5 = v8;
    if ( v8 >= 0 )
    {
      string = 0LL;
      v9 = Microsoft::WRL::Wrappers::HString::Set(&string, &pszDefault, 0);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA5,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v9);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING))(*(_QWORD *)v15 + 48LL))(v15, a3, string);
      v5 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v10);
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v5;
}
