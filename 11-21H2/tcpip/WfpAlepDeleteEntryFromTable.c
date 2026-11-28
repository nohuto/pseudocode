/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C0069B18
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0068A68 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C006992C (WfpAleDeleteRemoteEndpointLru.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C015B02C (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C015ACA4 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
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
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // rax
  volatile signed __int32 *v14; // [rsp+40h] [rbp-138h]
  volatile signed __int32 *v15; // [rsp+40h] [rbp-138h]
  void *v16; // [rsp+48h] [rbp-130h] BYREF
  _BYTE v17[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v18[128]; // [rsp+D0h] [rbp-A8h] BYREF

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
      break;
    if ( v3 == _InterlockedCompareExchange(v14, v3 & 0xFFFFFFFE, v3) )
    {
      if ( (v3 & 0xFFFFFFFE) < 4 )
      {
        (*(void (__fastcall **)(_QWORD))(a1 + 144))(*(_QWORD *)(a1 + 136));
        if ( gAleDebugEnabled )
        {
          if ( *(_QWORD *)(a1 + 152) != 0xBADBADFABADBADFAuLL )
            WfpPoolFree((void **)(a1 + 152));
        }
      }
      break;
    }
  }
  v4 = *(volatile signed __int32 **)(a1 + 288);
  if ( v4 )
    _InterlockedDecrement(v4);
  if ( byte_1C0219089 < 0 )
  {
    memset(v18, 0, sizeof(v18));
    memset(v17, 0, sizeof(v17));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *(unsigned __int16 *)(a1 + 60),
      (unsigned int)v18,
      *(_QWORD *)(a1 + 480),
      scopeid_unspecified.0,
      *(_WORD *)(a1 + 62));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *(unsigned __int16 *)(a1 + 60),
      (unsigned int)v17,
      *(_QWORD *)(a1 + 32),
      scopeid_unspecified.0,
      *(_WORD *)(a1 + 64));
    if ( byte_1C0219089 < 0 )
    {
      v9 = SOCKADDR_SIZE(*(_WORD *)(a1 + 60));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(
        v11,
        (unsigned int)&REMOTEENDPOINT_DELETE,
        v12,
        v9,
        (__int64)v18,
        (__int64)v17,
        v2,
        v10);
    }
  }
  if ( gAleDebugEnabled )
  {
    v13 = *(_QWORD *)(a1 + 152);
    if ( v13 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 4));
  }
  v15 = (volatile signed __int32 *)(a1 + 128);
  v5 = *(_BYTE *)(a1 + 132);
  do
  {
    v6 = *v15;
    v7 = *v15 & 3 | (4 * ((unsigned __int32)*v15 >> 2) - 4);
    if ( v5 && v7 < 4 )
      v7 |= 2u;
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
        return WfpPoolFree(&v16);
    }
  }
  return result;
}
