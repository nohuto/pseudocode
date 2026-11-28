/*
 * XREFs of ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180164348
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeat *v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx

  v1 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v1 = *(Microsoft::Diagnostics::HeartBeat **)this;
  v2 = *((_QWORD *)this + 2);
  v3 = 7LL;
  if ( v2 <= 7 )
    v3 = *((_QWORD *)this + 2);
  v4 = _o__wcsnicmp(v1, Microsoft::Diagnostics::SevilleTenant::k_heartBeatName, v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v2 - 7;
  return v5 == 0;
}
