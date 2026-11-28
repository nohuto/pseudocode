/*
 * XREFs of ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011E4AC
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18011D1FC (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // r8
  int v3; // eax
  int v4; // ebx

  v1 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::HeartBeat **)this;
  v2 = v1;
  if ( v1 > 7 )
    v2 = 7LL;
  v3 = _o__wcsnicmp(this, Microsoft::Diagnostics::SevilleTenant::k_heartBeatName, v2);
  if ( v3 )
    v4 = v3;
  else
    v4 = v1 - 7;
  return v4 == 0;
}
