/*
 * XREFs of IdpProcessOutboundUdpPacket @ 0x1C0275AC8
 * Callers:
 *     IdpProcessOutboundPacket @ 0x1C02759B4 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IdpReadDataFromNb @ 0x1C01AD6A0 (IdpReadDataFromNb.c)
 *     IdpProcessStateLookup @ 0x1C02739B4 (IdpProcessStateLookup.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0273EF4 (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpProcessOutboundUdpPacket(unsigned __int8 *a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  char v15; // al
  __int128 v16; // xmm0
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  _OWORD Buf1[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v22; // [rsp+68h] [rbp-1h] BYREF
  __int64 v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+80h] [rbp+17h]

  v20 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v22 = 0LL;
  v8 = IdpReadDataFromNb(a3, 8u, &v20, &v18);
  if ( !v8 )
  {
    if ( *(_WORD *)(v18 + 2) != 0xF401 )
    {
      v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL) + 60LL);
      if ( (v9 & 8) != 0 )
        return v8;
      v10 = WfpReportAppErrorAsNtStatus(v9, (int)"IdpProcessOutboundUdpPacket", -1070170112);
      goto LABEL_14;
    }
    v8 = IdpReadDataFromNb(a3, 0x1Cu, &v22, &v19);
    if ( !v8 )
    {
      if ( (*(_BYTE *)(v19 + 19) & 1) != 0 )
      {
        if ( (v11 = *(unsigned __int8 *)(v19 + 18), (unsigned __int8)v11 <= 0x24u)
          && (v12 = 0x1900000004LL, _bittest64(&v12, v11))
          || (unsigned __int8)(v11 + 13) <= 2u )
        {
          v8 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
          if ( !v8 )
            return v8;
          goto LABEL_15;
        }
      }
      v13 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
      v14 = *(_DWORD *)(v13 + 16);
      if ( v14 )
      {
        v15 = *(_BYTE *)(v13 + 8);
        Buf1[0] = 0LL;
        DWORD1(Buf1[0]) = v14;
        v16 = *(_OWORD *)a2;
        LOBYTE(Buf1[0]) = v15;
        *(_OWORD *)((char *)Buf1 + 12) = v16;
        v10 = IdpQosCreateOrRefFlow(Buf1, v13);
LABEL_14:
        v8 = v10;
      }
    }
  }
LABEL_15:
  if ( v8 )
    WfpReportError(v8, (int)"IdpProcessOutboundUdpPacket");
  return v8;
}
