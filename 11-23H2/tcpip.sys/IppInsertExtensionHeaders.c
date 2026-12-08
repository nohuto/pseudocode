/*
 * XREFs of IppInsertExtensionHeaders
 * Callers:
 *     IppTransformIPsecPacket
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppTruncateTrailer
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppInsertExtensionHeaders(
        ULONG *a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _NET_BUFFER *a6,
        unsigned int a7,
        int *a8,
        __int64 a9,
        _DWORD *a10,
        __int64 a11,
        __int64 a12)
{
  NDIS_STATUS v12; // edi
  ULONG *v14; // rax
  unsigned int v15; // ebp
  ULONG v17; // edx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 (__fastcall *v21)(); // rax
  char v22; // al

  v12 = 0;
  v14 = a1;
  *a10 = 293;
  if ( a3 && *(_DWORD *)(a4 + 16) )
  {
    IppTruncateTrailer(*(_QWORD *)(a5 + 8), a6, a4);
    v14 = a1;
  }
  v15 = 0;
  if ( a7 )
  {
    while ( 1 )
    {
      v17 = a8[1];
      *v14 -= v17;
      v12 = NetioRetreatNetBuffer(a6, v17, *v14);
      if ( v12 < 0 )
      {
        break;
      }
      v20 = *a8;
      if ( (_DWORD)v20 == 17 )
      {
        v21 = off_1C021B6C8;
      }
      else
      {
        v21 = *(__int64 (__fastcall **)())(a9 + 72 * v20 + 544);
      }
      LOBYTE(v19) = *a2;
      v12 = ((__int64 (__fastcall *)(__int64, __int64, _NET_BUFFER *, __int64, __int64))v21)(a5, a9, a6, v19, a4);
      if ( v12 < 0 )
      {
        goto LABEL_14;
      }
      v22 = *(_BYTE *)a8;
      ++v15;
      a8 += 2;
      *a2 = v22;
      v14 = a1;
      if ( v15 >= a7 )
      {
        return (unsigned int)v12;
      }
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"retreat extension header (IPNG)");
    }
LABEL_14:
    *a10 = 264;
  }
  return (unsigned int)v12;
}
