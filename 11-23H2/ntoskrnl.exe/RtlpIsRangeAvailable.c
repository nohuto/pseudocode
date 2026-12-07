/*
 * XREFs of RtlpIsRangeAvailable
 * Callers:
 *     RtlFindRange
 *     RtlIsRangeAvailable
 * Callees:
 *     _guard_dispatch_icall
 *     RtlGetNextRange
 */

char __fastcall RtlpIsRangeAvailable(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        unsigned __int8 (__fastcall *a9)(__int64))
{
  __int64 v11; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // cf
  __int64 i; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1[2];
  for ( i = v11; ; v11 = i )
  {
    if ( !v11 )
    {
      return 1;
    }
    v14 = a1[1];
    if ( a7 )
    {
      if ( !v14 && a3 < *(_QWORD *)v11 )
      {
        return 1;
      }
    }
    else if ( !v14 && a2 > *(_QWORD *)(v11 + 8) )
    {
      return 1;
    }
    v15 = *(_QWORD *)v11;
    v16 = *(_QWORD *)v11 < a2;
    if ( *(_QWORD *)v11 > a2 )
    {
      if ( a3 < v15 )
      {
        goto LABEL_9;
      }
      v16 = v15 < a2;
    }
    if ( (!v16 || *(_QWORD *)(v11 + 8) >= a2)
      && (!a5 || (*(_BYTE *)(v11 + 33) & 1) == 0)
      && (a4 & *(_BYTE *)(v11 + 32)) == 0
      && (!a6 || *(_QWORD *)(v11 + 24))
      && (!a9 || !a9(a8)) )
    {
      break;
    }
LABEL_9:
    RtlGetNextRange(a1, &i, a7);
  }
  return 0;
}
