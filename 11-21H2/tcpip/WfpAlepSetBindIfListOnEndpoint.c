/*
 * XREFs of WfpAlepSetBindIfListOnEndpoint @ 0x1C0157CFC
 * Callers:
 *     WfpAleSetEndpointBindingInterface @ 0x1C0157CE0 (WfpAleSetEndpointBindingInterface.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0162FB0 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     InetInspectSetBindEndpointInterface @ 0x1C0129AE4 (InetInspectSetBindEndpointInterface.c)
 */

__int64 __fastcall WfpAlepSetBindIfListOnEndpoint(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int64 result; // rax

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 88LL);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v5 = 5;
  }
  else
  {
    v5 = 4;
    if ( *(_DWORD *)(a1 + 40) == 6 )
      v5 = 1;
  }
  result = InetInspectSetBindEndpointInterface(v5, *(_QWORD *)(v4 + 24), *(_WORD *)(a1 + 60), a3);
  if ( (_DWORD)result == 259 )
    return 0LL;
  return result;
}
