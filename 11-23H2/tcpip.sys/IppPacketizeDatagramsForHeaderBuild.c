/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppBuildFirstHeader
 *     IppComputeHeaderLengthAndFillExtensionHeaders
 *     Ipv4pFillPacketChecksum
 *     memmove
 *     NetioGetDataBufferIfSafe
 */

__int64 __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 *v3; // r14
  const void *v4; // r12
  __int64 v5; // r13
  int Header; // ebx
  _NET_BUFFER *Alignment; // rdi
  int v8; // eax
  __int64 v9; // r14
  char v10; // dl
  ULONG v11; // r15d
  ULONG v12; // edx
  __int64 v13; // r9
  ULONG v14; // ecx
  ULONG v15; // r14d
  char *DataBufferIfSafe; // rax
  char *v17; // rbx
  char v19; // [rsp+40h] [rbp-40h]
  unsigned int v20; // [rsp+44h] [rbp-3Ch] BYREF
  ULONG v21; // [rsp+48h] [rbp-38h] BYREF
  int v22; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-28h]
  ULONG v25[6]; // [rsp+60h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 208);
  v21 = 0;
  v23 = 0LL;
  v3 = *(unsigned __int16 **)(v1 + 8);
  v4 = 0LL;
  v24 = v3;
  v22 = 0;
  v20 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  Header = IppComputeHeaderLengthAndFillExtensionHeaders(v5, a1, (__int64)v25, &v21, &v20, &v22);
  if ( Header >= 0 )
  {
    Alignment = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( Alignment )
    {
      while ( 1 )
      {
        v8 = v3[65];
        v9 = 0LL;
        v10 = *(_BYTE *)(a1 + 32);
        v11 = v8 + *(unsigned __int16 *)(a1 + 60);
        v19 = v10;
        if ( v20 )
        {
          break;
        }
LABEL_7:
        v14 = v24[65];
        if ( (*(_BYTE *)(a1 + 176) & 2) == 0 )
        {
          v14 += 80;
        }
        if ( v4 )
        {
          v15 = v21;
          Header = NdisRetreatNetBufferDataStart(Alignment, v21, v14, 0LL);
          if ( Header < 0 )
          {
            return (unsigned int)Header;
          }
          DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)Alignment, v15, *(unsigned __int16 *)(v5 + 42));
          v17 = DataBufferIfSafe;
          if ( !DataBufferIfSafe )
          {
            return (unsigned int)-1073741670;
          }
          memmove(DataBufferIfSafe, v4, v15);
          (*(void (__fastcall **)(__int64, char *, _NET_BUFFER *))(v5 + 256))(a1, v17, Alignment);
          Header = 0;
        }
        else
        {
          Header = IppBuildFirstHeader(v14, Alignment, v5, a1, (char **)&v23, v21, v10);
          if ( Header < 0 )
          {
            return (unsigned int)Header;
          }
          v4 = (const void *)v23;
        }
        if ( (int *)v5 == &Ipv4Global )
        {
          Ipv4pFillPacketChecksum((__int64)Alignment);
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        if ( !Alignment )
        {
          return (unsigned int)Header;
        }
        v3 = v24;
      }
      while ( 1 )
      {
        v12 = v25[2 * v9 + 1];
        v11 -= v12;
        Header = NdisRetreatNetBufferDataStart(Alignment, v12, v11, 0LL);
        if ( Header < 0 )
        {
          break;
        }
        LOBYTE(v13) = v19;
        Header = (*(__int64 (__fastcall **)(__int64, _QWORD, _NET_BUFFER *, __int64, _QWORD))(v5
                                                                                            + 72LL * (int)v25[2 * v9]
                                                                                            + 544))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL),
                   Alignment,
                   v13,
                   0LL);
        if ( Header < 0 )
        {
          break;
        }
        v10 = v25[2 * v9];
        v9 = (unsigned int)(v9 + 1);
        v19 = v10;
        if ( (unsigned int)v9 >= v20 )
        {
          goto LABEL_7;
        }
      }
    }
  }
  return (unsigned int)Header;
}
