/*
 * XREFs of WfpAlepDeleteEntryFromTable
 * Callers:
 *     LruCleanupDpcRoutine
 *     UdpCloseEndpoint
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  __int64 v2; // rbp
  signed __int32 v3; // ecx
  volatile signed __int32 *v4; // rax
  char v5; // r9
  signed __int32 v6; // edx
  unsigned __int32 v7; // ecx
  unsigned __int64 result; // rax
  UCHAR v9; // al
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  volatile signed __int32 *v14; // [rsp+40h] [rbp-138h]
  volatile signed __int32 *v15; // [rsp+40h] [rbp-138h]
  void *v16; // [rsp+48h] [rbp-130h] BYREF
  sockaddr v17[8]; // [rsp+50h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+D0h] [rbp-A8h] BYREF

  v2 = (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 8) & *(_DWORD *)(a1 + 592));
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((v2 << 7) + pRemoteEndpointTable + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  v14 = (volatile signed __int32 *)(a1 + 128);
  while ( 1 )
  {
    v3 = *v14;
    if ( (*v14 & 1) == 0 )
    {
      break;
    }
    if ( v3 == _InterlockedCompareExchange(v14, v3 & 0xFFFFFFFE, v3) )
    {
      if ( (v3 & 0xFFFFFFFE) < 4 )
      {
        (*(void (__fastcall **)(_QWORD))(a1 + 144))(*(_QWORD *)(a1 + 136));
        if ( gAleDebugEnabled )
        {
          if ( *(_QWORD *)(a1 + 152) != 0xBADBADFABADBADFAuLL )
          {
            WfpPoolFree((void **)(a1 + 152));
          }
        }
      }
      break;
    }
  }
  v4 = *(volatile signed __int32 **)(a1 + 288);
  if ( v4 )
  {
    _InterlockedDecrement(v4);
  }
  if ( unk_1C0222709 < 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v17, 0, sizeof(v17));
    INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 60), a, *(const void **)(a1 + 480), scopeid_unspecified, *(_WORD *)(a1 + 62));
    INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 60), v17, *(const void **)(a1 + 32), scopeid_unspecified, *(_WORD *)(a1 + 64));
    if ( unk_1C0222709 < 0 )
    {
      v9 = SOCKADDR_SIZE(*(_WORD *)(a1 + 60));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(v11, &REMOTEENDPOINT_DELETE_V1, v12, v9, (__int64)a, (__int64)v17, v2, v10);
    }
  }
  if ( gAleDebugEnabled )
  {
    v13 = *(_QWORD *)(a1 + 152);
    if ( v13 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 4));
    }
  }
  v15 = (volatile signed __int32 *)(a1 + 128);
  v5 = *(_BYTE *)(a1 + 132);
  do
  {
    v6 = *v15;
    v7 = *v15 & 3 | (4 * ((unsigned __int32)*v15 >> 2) - 4);
    if ( v5 && v7 < 4 )
    {
      v7 |= 2u;
    }
    result = (unsigned int)_InterlockedCompareExchange(v15, v7, v6);
  }
  while ( v6 != (_DWORD)result );
  if ( v7 < 4 && ((v7 & 1) == 0 || (v7 & 2) != 0) )
  {
    v16 = *(void **)(a1 + 152);
    result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 144))(*(_QWORD *)(a1 + 136));
    if ( gAleDebugEnabled )
    {
      if ( v16 != (void *)0xBADBADFABADBADFALL )
      {
        return WfpPoolFree(&v16);
      }
    }
  }
  return result;
}
