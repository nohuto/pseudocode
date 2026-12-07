/*
 * XREFs of HalpReadCmosTime
 * Callers:
 *     HalQueryRealTimeClock
 * Callees:
 *     HalpAcquireCmosSpinLockAndWait
 */

__int64 __fastcall HalpReadCmosTime(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // al
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  __int16 v10; // cx
  unsigned __int8 v11; // al
  unsigned __int8 v12; // r9
  unsigned __int8 v13; // al
  __int16 v14; // dx
  __int16 v15; // cx
  __int64 result; // rax
  unsigned __int8 v17; // al
  unsigned __int8 v18; // cl
  unsigned __int8 v19; // al

  HalpAcquireCmosSpinLockAndWait((__int64)a1, a2, a3);
  a1[6] = 500;
  __outbyte(0x70u, 0);
  v4 = __inbyte(0x71u);
  a1[5] = (unsigned __int8)((v4 & 0xF) + 10 * (v4 >> 4));
  __outbyte(0x70u, 2u);
  v5 = __inbyte(0x71u);
  a1[4] = (unsigned __int8)((v5 & 0xF) + 10 * (v5 >> 4));
  __outbyte(0x70u, 4u);
  v6 = __inbyte(0x71u);
  a1[3] = (unsigned __int8)((v6 & 0xF) + 10 * (v6 >> 4));
  __outbyte(0x70u, 6u);
  v7 = __inbyte(0x71u);
  a1[7] = (unsigned __int8)((v7 & 0xF) + 10 * (v7 >> 4));
  __outbyte(0x70u, 7u);
  v8 = __inbyte(0x71u);
  a1[2] = (unsigned __int8)((v8 & 0xF) + 10 * (v8 >> 4));
  __outbyte(0x70u, 8u);
  v9 = __inbyte(0x71u);
  v10 = HalpCmosCenturyOffset;
  a1[1] = (unsigned __int8)((v9 & 0xF) + 10 * (v9 >> 4));
  if ( (v10 & 0x100) != 0 )
  {
    __outbyte(0x70u, 0xAu);
    v17 = __inbyte(0x71u);
    v18 = v17;
    __outbyte(0x70u, 0xAu);
    __outbyte(0x71u, v17 | 0x10);
    __outbyte(0x70u, HalpCmosCenturyOffset);
    v19 = __inbyte(0x71u);
    v12 = v19;
    __outbyte(0x70u, 0xAu);
    __outbyte(0x71u, v18);
  }
  else
  {
    __outbyte(0x70u, v10);
    v11 = __inbyte(0x71u);
    v12 = v11;
  }
  __outbyte(0x70u, 9u);
  v13 = __inbyte(0x71u);
  v14 = (unsigned __int8)((v13 & 0xF) + 10 * (v13 >> 4)) + 100 * (unsigned __int8)((v12 & 0xF) + 10 * (v12 >> 4));
  v15 = v14 + 100;
  if ( (unsigned __int16)(v14 - 1900) > 0x13u )
  {
    v15 = (unsigned __int8)((v13 & 0xF) + 10 * (v13 >> 4)) + 100 * (unsigned __int8)((v12 & 0xF) + 10 * (v12 >> 4));
  }
  *a1 = v15;
  result = (unsigned int)_InterlockedExchange(&HalpSystemHardwareLock, -1);
  if ( HalpSystemHardwareLockInterruptsEnabled )
  {
    _enable();
  }
  return result;
}
