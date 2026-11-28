/*
 * XREFs of IppSendBatchAllocatedRequest @ 0x1C0183B50
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSendBatchAllocatedRequest(int *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  _DWORD *v5; // rdx
  __int64 v6; // r8

  v2 = 0LL;
  if ( !IppBatchPerProcState )
    return 0LL;
  v4 = *((_QWORD *)IppBatchPerProcState + a2);
  if ( a1 == &Ipv4Global )
    v5 = *(_DWORD **)(v4 + 80);
  else
    v5 = *(_DWORD **)(v4 + 88);
  v6 = (unsigned int)*v5;
  if ( (unsigned int)v6 < IppMaxBatchSize )
  {
    v2 = (__int64)&v5[82 * v6 + 2];
    *v5 = v6 + 1;
  }
  return v2;
}
