/*
 * XREFs of ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x1800D5B0C
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x18018AB8C (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801E0F94 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v5; // rsi
  int v6; // eax
  int v7; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180459160 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x58,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = a2 / (600000000 * (unsigned __int64)*(unsigned int *)(*((_QWORD *)&xmmword_180459160 + 1) + 8LL));
  v6 = _Mtx_lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 368));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
  }
  else
  {
    v7 = *((_DWORD *)this + 112);
    if ( v7 == (_DWORD)v5 )
      goto LABEL_5;
  }
  if ( v7 != (_DWORD)v5 + 1 )
  {
    *((_DWORD *)this + 112) = v5;
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
  }
LABEL_5:
  _Mtx_unlock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 368));
  return (unsigned int)v5;
}
