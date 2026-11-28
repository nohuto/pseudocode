/*
 * XREFs of WfpAleReferenceEndpointNoLock @ 0x1C0164050
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleReferenceEndpointNoLock(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( gAleDebugEnabled )
  {
    v2 = *(_QWORD *)(a1 + 152);
    if ( v2 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4LL * a2));
  }
  result = a1 + 128;
  *(_DWORD *)(a1 + 128) += 4;
  return result;
}
