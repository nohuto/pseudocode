/*
 * XREFs of PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C0021A20
 * Callers:
 *     PciFpbpAllocateBusNumber @ 0x1C006FB04 (PciFpbpAllocateBusNumber.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C006FC40 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C006FE8C (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00702C0 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbResourceDescriptorFindNextConsecutiveRange(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        char a4)
{
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  _RTL_BITMAP *v10; // rcx
  ULONG StartingRunIndex; // [rsp+30h] [rbp+8h] BYREF

  StartingRunIndex = 0;
  if ( *a1 != 1 )
  {
    if ( (unsigned int)(*a1 - 2) <= 1 )
    {
      v5 = a1 + 2;
      v6 = (_QWORD *)*v5;
      if ( a4 )
      {
        if ( v6 != v5 )
        {
          v6 = (_QWORD *)v5[1];
          do
          {
            if ( !v6 )
              break;
            if ( a2 <= v6[4] )
              goto LABEL_15;
            v6 = (_QWORD *)v6[1];
          }
          while ( v6 != v5 );
        }
      }
      else
      {
        while ( v6 != v5 && v6 )
        {
          if ( a2 <= v6[4] )
          {
LABEL_15:
            v7 = v6[3];
            v8 = v6[4];
            if ( a2 > v7 )
              v7 = a2;
            *a3 = v7;
            return v8 - v7 + 1;
          }
          v6 = (_QWORD *)*v6;
        }
      }
    }
    return 0LL;
  }
  v10 = (_RTL_BITMAP *)(a1 + 2);
  if ( a4 )
    LODWORD(result) = RtlFindLastBackwardRunClear(v10, a2, &StartingRunIndex);
  else
    LODWORD(result) = RtlFindNextForwardRunClear(v10, a2, &StartingRunIndex);
  if ( !(_DWORD)result )
    return 0LL;
  *a3 = StartingRunIndex;
  return (unsigned int)result;
}
