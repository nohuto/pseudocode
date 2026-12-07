/*
 * XREFs of ?bExpand@RGNOBJ@@QEAAHK@Z
 * Callers:
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 *     RGNCOREOBJ::bMerge__lambda_37edbae25e797877af1c91b6e50f63b9___
 * Callees:
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall RGNOBJ::bExpand(RGNOBJ *this, SIZE_T a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  PVOID Entry; // [rsp+40h] [rbp+18h] BYREF

  Entry = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&Entry, a2);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&Entry);
  v3 = Entry;
  if ( Entry )
  {
    RGNOBJ::vCopy((RGNOBJ *)&Entry, this);
    RGNOBJ::vSwap(this, (struct RGNOBJ *)&Entry);
    v3 = Entry;
    v4 = 1;
  }
  else
  {
    EngSetLastError(8u);
    v4 = 0;
  }
  if ( v3 )
  {
    PopThreadGuardedObject(v3 + 11);
  }
  REGION::vDeleteREGION((unsigned __int64)v3);
  return v4;
}
