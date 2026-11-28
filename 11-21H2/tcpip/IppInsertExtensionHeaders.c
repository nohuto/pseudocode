/*
 * XREFs of IppInsertExtensionHeaders @ 0x1C017A84C
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C017B870 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTruncateTrailer @ 0x1C017BB94 (IppTruncateTrailer.c)
 */

__int64 __fastcall IppInsertExtensionHeaders(
        ULONG *a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        struct _NET_BUFFER *a6,
        unsigned int a7,
        int *a8,
        __int64 a9,
        _DWORD *a10)
{
  NDIS_STATUS v10; // edi
  ULONG *v12; // rax
  unsigned int v13; // ebp
  ULONG v15; // edx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 (__fastcall *v19)(); // rax
  char v20; // al

  v10 = 0;
  v12 = a1;
  *a10 = 293;
  if ( a3 && *(_DWORD *)(a4 + 16) )
  {
    IppTruncateTrailer(*(_QWORD *)(a5 + 8), a6, a4);
    v12 = a1;
  }
  v13 = 0;
  if ( a7 )
  {
    while ( 1 )
    {
      v15 = a8[1];
      *v12 -= v15;
      v10 = NetioRetreatNetBuffer(a6, v15, *v12);
      if ( v10 < 0 )
        break;
      v18 = *a8;
      if ( (_DWORD)v18 == 17 )
        v19 = off_1C0211718;
      else
        v19 = *(__int64 (__fastcall **)())(a9 + 72 * v18 + 544);
      LOBYTE(v17) = *a2;
      v10 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, __int64, __int64))v19)(a5, a9, a6, v17, a4);
      if ( v10 < 0 )
        goto LABEL_14;
      v20 = *(_BYTE *)a8;
      ++v13;
      a8 += 2;
      *a2 = v20;
      v12 = a1;
      if ( v13 >= a7 )
        return (unsigned int)v10;
    }
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"retreat extension header (IPNG)");
LABEL_14:
    *a10 = 264;
  }
  return (unsigned int)v10;
}
