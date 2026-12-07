/*
 * XREFs of IPSecSATrafficLookupComparisonCallback
 * Callers:
 *     <none>
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV6
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallback(__int64 a1, int *a2)
{
  int v2; // ebx
  __int64 *v3; // r8
  unsigned int *v4; // r9
  _QWORD *v5; // r10
  __int64 v6; // r11

  v2 = *a2;
  if ( v2 != *(_DWORD *)(IPSecGetSAFromTrafficHashEntry((__int64)a2, a1) + 120) )
  {
    return 0LL;
  }
  if ( v2 == 4 )
  {
    return IPSecSATrafficLookupComparisonCallbackV4(v6, (__int64)v5, v3, v4);
  }
  return IPSecSATrafficLookupComparisonCallbackV6(v6, v5, v3, v4);
}
