/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C00A9D64
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0016D4C (WfpAleAuthorizeReceive.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C00A9D30 (WfpAleAcquireEndpointContextFromHandle.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C01557B4 (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C015A800 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0164170 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *Signature, __int64 *a2)
{
  _DWORD *v2; // r8
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG_PTR v9; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v11; // al
  __int64 v12; // r11
  __int64 v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  KIRQL v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = (_DWORD *)endpointHandleTable;
  v4 = 0LL;
  *a2 = 0LL;
  memset(&Context, 0, sizeof(Context));
  v6 = (unsigned int)Signature & (*v2 - 1);
  v16 = 0;
  v7 = 0LL;
  v17 = 0;
  v8 = 384 * v6;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)&v2[96 * v6 + 16], &v17, &v16);
  v9 = -1LL;
  if ( Signature )
    v9 = (ULONG_PTR)Signature;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + endpointHandleTable + 384), v9, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + endpointHandleTable + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == Signature )
    {
      v11 = WfpAleReferenceEndpoint((__int64)&i[-22].Signature, 15);
      v7 = v12 & -(__int64)(v11 != 0);
      break;
    }
  }
  RtlReleaseScalableReadLock(v8 + endpointHandleTable + 64, v17, v16);
  if ( !v7 )
    return WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleAcquireEndpoint", -1073741275);
  *a2 = v7;
  return v4;
}
