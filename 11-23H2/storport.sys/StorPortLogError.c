/*
 * XREFs of StorPortLogError
 * Callers:
 *     StorPortLogErrorVrfy
 * Callees:
 *     RaidAdapterLogIoError
 *     RaidAdapterLogIoErrorDeferred
 *     RaidpPortGetAdapter
 */

void __fastcall StorPortLogError(__int64 a1, __int64 a2, unsigned __int8 a3, char a4, char a5, int a6, int a7)
{
  _DWORD *Adapter; // rbx
  int v10; // [rsp+30h] [rbp-18h]

  Adapter = RaidpPortGetAdapter(a1);
  if ( Adapter )
  {
    if ( KeGetCurrentIrql() > 2u )
    {
      RaidAdapterLogIoErrorDeferred((__int64)Adapter, a3, a4, a5, a6, a7);
    }
    else
    {
      v10 = a3;
      BYTE1(v10) = a4;
      RaidAdapterLogIoError((__int64)Adapter, v10, a6, a7);
    }
  }
}
