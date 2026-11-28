/*
 * XREFs of _lambda_be142150a808a807fd716c564c95ad45_::operator() @ 0x18017D7FC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___ @ 0x18017BD8C (wil--details--ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___--_ScopeExitFn__lambda_be14.c)
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x18017C8D0 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D2F0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801725C4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_be142150a808a807fd716c564c95ad45_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, *(_BYTE *)(a1 + 16) != 0 ? 1800000 : 1000);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)(a1 + 8),
         &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
         &v8,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 56LL))(v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x238,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x237,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return v3;
}
