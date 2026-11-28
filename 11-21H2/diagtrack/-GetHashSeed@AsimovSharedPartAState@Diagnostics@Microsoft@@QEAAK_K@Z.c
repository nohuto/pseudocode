/*
 * XREFs of ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x180123688
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A50, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x51,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = a2 / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_180404A50 + 8));
  v6 = _Mtx_lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 320));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
    JUMPOUT(0x18012375BLL);
  }
  v7 = *((_DWORD *)this + 100);
  if ( v7 != (_DWORD)v5 && v7 != (_DWORD)v5 + 1 )
  {
    *((_DWORD *)this + 100) = v5;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
  }
  _Mtx_unlock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 320));
  return (unsigned int)v5;
}
