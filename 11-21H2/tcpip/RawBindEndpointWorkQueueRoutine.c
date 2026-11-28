/*
 * XREFs of RawBindEndpointWorkQueueRoutine @ 0x1C00A2B00
 * Callers:
 *     RawBindEndpoint @ 0x1C00A2A10 (RawBindEndpoint.c)
 * Callees:
 *     RawBindEndpointRequestInspectComplete @ 0x1C00A2BC0 (RawBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C00A32E0 (InetInspectBindEndpointRequest.c)
 */

__int64 __fastcall RawBindEndpointWorkQueueRoutine(char *a1)
{
  char *v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = *(char **)a1;
    v3 = *((_QWORD *)v2 + 1);
    KeWaitForSingleObject((PVOID)(v3 + 224), Executive, 0, 0, 0LL);
    result = InetInspectBindEndpointRequest(
               v3,
               RawBindEndpointRequestInspectComplete,
               v2,
               *(_QWORD *)(v3 + 88),
               v2 + 52,
               0LL,
               v2 + 80);
    if ( (_DWORD)result != 259 )
      result = RawBindEndpointRequestInspectComplete(v2);
  }
  while ( a1 );
  return result;
}
