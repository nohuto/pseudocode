/*
 * XREFs of NtfsThrottle
 * Callers:
 *     NtfsOnDiskFull
 * Callees:
 *     <none>
 */

char __fastcall NtfsThrottle(__int64 a1, const STRING *a2)
{
  char v5; // [rsp+20h] [rbp-18h]

  v5 = 0;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 36000000000LL <= *(_QWORD *)a1 )
  {
    if ( *(_WORD *)(a1 + 40) >= 0xAu || a2 && RtlEqualString((const STRING *)(a1 + 8), a2, 0) )
    {
      return v5;
    }
  }
  else
  {
    *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_WORD *)(a1 + 40) = 0;
  }
  v5 = 1;
  ++*(_WORD *)(a1 + 40);
  if ( a2 )
  {
    RtlCopyString((PSTRING)(a1 + 8), a2);
  }
  return v5;
}
