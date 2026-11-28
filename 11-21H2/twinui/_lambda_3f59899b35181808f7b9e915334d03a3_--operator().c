/*
 * XREFs of _lambda_3f59899b35181808f7b9e915334d03a3_::operator() @ 0x180187804
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38d50f68c7b3a65fbae7b800624e0a4e___::Run @ 0x180188990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_38d50f68c7b3a65fbae7b800624e0a4e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f59899b35181808f7b9e915334d03a3_::operator()(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SettingsFlow,
         &GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0
    || (v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               a4,
               0LL,
               0LL),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
