/*
 * XREFs of CmpReportNotify
 * Callers:
 *     CmpProcessLightWeightUOW
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpReportNotifyForKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmSiFreeMemory
 */

void __fastcall CmpReportNotify(__int64 a1, __int64 a2, int a3, __int128 *a4)
{
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
    {
      a1 = *(_QWORD *)(a1 + 72);
    }
    a1 = *(_QWORD *)(a1 + 72);
  }
  CmpStartKcbStackForTopLayerKcb((__int64)&v7, a1);
  CmpReportNotifyForKcbStack((__int64)&v7, a2, a3, a4);
  if ( *((_QWORD *)&v8 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v8 + 1));
  }
}
