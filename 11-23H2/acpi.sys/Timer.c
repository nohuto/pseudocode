/*
 * XREFs of Timer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Timer(__int64 a1, __int64 a2)
{
  unsigned __int64 QpcTimeStamp; // [rsp+38h] [rbp+10h] BYREF

  QpcTimeStamp = 0LL;
  *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
  if ( *(_BYTE *)(*((_QWORD *)AcpiInformation + 1) + 8LL) >= 5u )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return 0LL;
}
