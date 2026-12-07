/*
 * XREFs of StorPortGetBusData
 * Callers:
 *     StorPortGetBusDataVrfy
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidpPortGetAdapter
 */

__int64 __fastcall StorPortGetBusData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *Adapter; // rax
  unsigned int v6; // r9d
  unsigned int v7; // r11d

  Adapter = RaidpPortGetAdapter(a1, a2, a3, 0LL);
  if ( Adapter )
  {
    return (*((unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))Adapter + 90))(*((_QWORD *)Adapter + 84), v7, a5);
  }
  return v6;
}
