/*
 * XREFs of StorPortSetBusDataByOffset
 * Callers:
 *     StorPortSetBusDataByOffsetVrfy
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidpPortGetAdapter
 */

__int64 __fastcall StorPortSetBusDataByOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  _DWORD *Adapter; // rax
  unsigned int v8; // r9d
  unsigned int v9; // r11d

  Adapter = RaidpPortGetAdapter(a1, a2, a3, 0LL);
  if ( Adapter )
  {
    return (*((unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int))Adapter + 89))(
             *((_QWORD *)Adapter + 84),
             v9,
             a5,
             a6,
             a7);
  }
  return v8;
}
