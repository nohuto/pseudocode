/*
 * XREFs of CrmStateMonitorCompositeTestCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

int __fastcall CrmStateMonitorCompositeTestCallback(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v4; // rcx
  int v5; // r9d
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v4 = a1 - 96;
      *(_DWORD *)(a1 - 96 + 120) = *a3;
    }
  }
  else
  {
    v4 = a1 - 64;
    *(_DWORD *)(a1 - 64 + 88) = *a3;
  }
  if ( !*(_DWORD *)(v4 + 88) || !*(_DWORD *)(v4 + 120) )
  {
    v5 = 0;
  }
  v7 = v5;
  return CrmStateMonitorStateSet((_RTL_SRWLOCK *)v4, &v7, 4uLL, 0);
}
