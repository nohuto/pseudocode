/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C005A024
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023CD0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0059FF0 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063CB0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A4080 (WfpAleAuthorizeAccept.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C0165298 (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0169A80 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0173314 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *Signature, __int64 *a2)
{
  _DWORD *v2; // r8
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  ULONG_PTR v8; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r8
  char v11; // al
  __int64 v12; // r11
  __int64 v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_DWORD *)endpointHandleTable;
  v4 = 0LL;
  *a2 = 0LL;
  memset(&Context, 0, sizeof(Context));
  v6 = 0LL;
  v7 = 384LL * ((unsigned int)Signature & (*v2 - 1));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)&v2[(unsigned __int64)v7 / 4 + 16]);
  v8 = -1LL;
  if ( Signature )
    v8 = (ULONG_PTR)Signature;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + endpointHandleTable + 384), v8, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + endpointHandleTable + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == Signature )
    {
      v11 = WfpAleReferenceEndpoint((__int64)&i[-22].Signature, 15);
      v6 = v12 & -(__int64)(v11 != 0);
      break;
    }
  }
  LOBYTE(v10) = 0;
  RtlReleaseScalableReadLock(v7 + endpointHandleTable + 64, 0LL, v10);
  if ( !v6 )
    return WfpReportSysErrorAsNtStatus(v13, "WfpAleAcquireEndpoint", 3221226021LL);
  *a2 = v6;
  return v4;
}
