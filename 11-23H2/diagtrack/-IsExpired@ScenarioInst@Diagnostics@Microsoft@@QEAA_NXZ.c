/*
 * XREFs of ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E7C2C
 * Callers:
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18005FC2C (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioInst::IsExpired(Microsoft::Diagnostics::ScenarioInst *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  LODWORD(v2) = 0;
  *((_QWORD *)&v3 + 1) = *((unsigned int *)this + 7);
  v4 = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)&v3 + 1);
  if ( SystemTimeAsFileTime != *((_QWORD *)&v3 + 1) )
  {
    v3 = v4 * (unsigned __int128)0x346DC5D63886594BuLL;
    v2 = v4 / 0x2710;
  }
  return (unsigned int)v2 > (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 7)
                                                                                             + 176LL))(
                              *((_QWORD *)this + 7),
                              *((_QWORD *)&v3 + 1),
                              v4);
}
