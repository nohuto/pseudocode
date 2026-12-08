/*
 * XREFs of KeQueryNodeActiveAffinityEx
 * Callers:
 *     ExProcessorCounterSetCallback
 *     ExpWorkQueueManagerThread
 *     KeQueryLogicalProcessorRelationship
 *     PspCopyNodeRelativeMaskToAffinityEx
 * Callees:
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KiQuerySubNodeActiveAffinity
 *     memset
 */

void __fastcall KeQueryNodeActiveAffinityEx(unsigned __int16 a1, unsigned __int16 *a2, _WORD *a3)
{
  __int64 v3; // rsi
  __int64 Group; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+28h] [rbp-18h]
  int v9; // [rsp+2Ch] [rbp-14h]
  _GROUP_AFFINITY v10; // [rsp+30h] [rbp-10h] BYREF
  __int16 v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v3 = a1;
  v12 = 0LL;
  v11 = 0;
  v10 = 0LL;
  if ( a2 )
  {
    memset(a2 + 4, 0, 8LL * *a2);
    *a2 = 1;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( (unsigned __int16)v3 < (unsigned __int16)KeNumberNodes )
  {
    _mm_lfence();
    v9 = 0;
    v7 = KeNodeBlock[v3];
    v8 = *(_DWORD *)(v7 + 16);
    while ( 1 )
    {
      if ( (unsigned int)KeEnumerateNextSchedulerSubNodeInNode((__int64)&v7, &v12) )
      {
        return;
      }
      KiQuerySubNodeActiveAffinity(v12, &v10, &v11);
      if ( a2 )
      {
        Group = v10.Group;
        if ( *a2 <= v10.Group )
        {
          if ( a2[1] <= v10.Group )
          {
            goto LABEL_12;
          }
          *a2 = v10.Group + 1;
        }
        *(_QWORD *)&a2[4 * Group + 4] |= v10.Mask;
      }
LABEL_12:
      if ( a3 )
      {
        *a3 += v11;
      }
    }
  }
}
