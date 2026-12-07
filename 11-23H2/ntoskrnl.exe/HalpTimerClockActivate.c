/*
 * XREFs of HalpTimerClockActivate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpInterruptSetIdtEntry
 *     HalpTimerGetInternalData
 *     HalpTimerPrepareClockInterrupt
 */

char *__fastcall HalpTimerClockActivate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  char *result; // rax
  __int64 InternalData; // rax
  __int64 v7; // rdx
  __int16 v8; // [rsp+30h] [rbp-8h]

  if ( (_BYTE)a1 )
  {
    HalpTimerPrepareClockInterrupt(a1, a2, a3, a4);
    _disable();
    result = HalpInterruptSetIdtEntry(0xD1u, (__int64 (__fastcall *)())HalpTimerClockInterrupt, 13, v4, -3LL);
    if ( (v8 & 0x200) != 0 )
    {
      _enable();
    }
  }
  else
  {
    result = (char *)*(unsigned int *)(HalpClockTimer + 224);
    if ( ((unsigned __int8)result & 1) != 0 && ((unsigned __int16)result & 0x800) != 0 )
    {
      InternalData = HalpTimerGetInternalData(HalpClockTimer);
      return (char *)(*(__int64 (__fastcall **)(__int64, __int64))(v7 + 168))(InternalData, 209LL);
    }
  }
  return result;
}
