/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0156B0C
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C01551E0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C0157590 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0LL;
    do
    {
      result = AlepFreeCloneConnectRedirectLayerData(a1, &v2);
      a1 = v2;
    }
    while ( v2 );
  }
  return result;
}
