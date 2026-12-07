/*
 * XREFs of IppInitializeIprLockedSet
 * Callers:
 *     IppCreateCompartment
 * Callees:
 *     RtlInitializeScalableMrswLock
 *     TtCreateTable
 */

__int64 __fastcall IppInitializeIprLockedSet(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  PVOID Table; // rax

  v2 = a1 + 320;
  result = PtCreateTable(8 * a2, a1 + 320, *(__int64 *)&SharedUserData.InterruptTime.LowPart, a2);
  if ( (int)result >= 0 )
  {
    Table = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 16, 0);
    *(_QWORD *)(a1 + 328) = Table;
    if ( Table )
    {
      RtlInitializeScalableMrswLock(a1);
      return 0LL;
    }
    else
    {
      PtDestroyTable(v2);
      return 3221225626LL;
    }
  }
  return result;
}
