/*
 * XREFs of KeQueryNodeActiveProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KiQuerySubNodeActiveAffinity
 */

ULONG KeQueryNodeActiveProcessorCount(USHORT NodeNumber)
{
  ULONG v1; // r10d
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+2Ch] [rbp-Ch]
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0;
  if ( NodeNumber >= (unsigned __int16)KeNumberNodes )
  {
    return 0;
  }
  _mm_lfence();
  v5 = 0;
  v3 = KeNodeBlock[NodeNumber];
  v4 = *(_DWORD *)(v3 + 16);
  while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((__int64)&v3, &v7) )
  {
    KiQuerySubNodeActiveAffinity(v7, 0LL, &v6);
  }
  return v1;
}
