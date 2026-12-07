/*
 * XREFs of NtConvertBetweenAuxiliaryCounterAndPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExRaiseDatatypeMisalignment
 *     ProbeForWrite
 */

NTSTATUS NtConvertBetweenAuxiliaryCounterAndPerformanceCounter(
        BOOLEAN ConvertAuxiliaryToPerformanceCounter,
        PULONG64 PerformanceOrAuxiliaryCounterValue,
        PULONG64 ConvertedValue,
        PULONG64 ConversionError)
{
  unsigned __int64 v7; // r14
  __int64 (__fastcall *v8)(); // rax
  NTSTATUS v9; // ecx
  __int64 (__fastcall *v10)(); // rax
  unsigned __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-20h] BYREF

  v13[0] = 0LL;
  v12 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( ((unsigned __int8)PerformanceOrAuxiliaryCounterValue & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)(PerformanceOrAuxiliaryCounterValue + 1) > 0x7FFFFFFF0000LL
      || PerformanceOrAuxiliaryCounterValue + 1 < PerformanceOrAuxiliaryCounterValue )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    v7 = *PerformanceOrAuxiliaryCounterValue;
    v13[1] = *PerformanceOrAuxiliaryCounterValue;
    ProbeForWrite(ConvertedValue, 8uLL, 4u);
    if ( ConversionError )
    {
      ProbeForWrite(ConversionError, 8uLL, 4u);
    }
    v8 = off_140C01D38[0];
    if ( !ConvertAuxiliaryToPerformanceCounter )
    {
      v8 = off_140C01D30[0];
    }
    v9 = ((__int64 (__fastcall *)(unsigned __int64, unsigned __int64 *, _QWORD *))v8)(v7, &v12, v13);
    if ( v9 >= 0 )
    {
      *ConvertedValue = v12;
      if ( ConversionError )
      {
        *ConversionError = v13[0];
      }
    }
  }
  else
  {
    v10 = off_140C01D38[0];
    if ( !ConvertAuxiliaryToPerformanceCounter )
    {
      v10 = off_140C01D30[0];
    }
    return ((__int64 (__fastcall *)(unsigned __int64, PULONG64, PULONG64))v10)(
             *PerformanceOrAuxiliaryCounterValue,
             ConvertedValue,
             ConversionError);
  }
  return v9;
}
