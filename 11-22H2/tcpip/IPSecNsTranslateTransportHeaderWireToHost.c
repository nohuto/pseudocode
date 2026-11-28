/*
 * XREFs of IPSecNsTranslateTransportHeaderWireToHost @ 0x1C0263264
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0262874 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0262A18 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IPSecNsTranslateTransportHeaderWireToHost(
        __int64 a1,
        int a2,
        __int64 a3,
        _WORD *a4,
        int a5,
        unsigned int *a6)
{
  unsigned int v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // r9d
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // edx
  unsigned int v16; // ecx
  int v17; // ecx

  LOWORD(v7) = *(_WORD *)(a3 + 68);
  v8 = a2 - 1;
  if ( !v8 )
  {
    v17 = (unsigned __int16)a4[1];
    a4[2] = v7;
    v9 = *(_DWORD *)(a3 + 136);
    v10 = (unsigned __int16)~(_WORD)v17;
    v11 = (unsigned int)~v17 >> 16;
    v12 = (unsigned __int16)~(v10
                            + v9
                            + ((unsigned int)(v10 + v9) >> 16)
                            + (((unsigned __int16)(v10 + v9) + ((unsigned int)(v10 + v9) >> 16)) >> 16));
    a4[1] = v12;
LABEL_12:
    v7 = v9 + v10 + v11 + v12;
    *a6 = v7;
    return v7;
  }
  if ( v8 != 5 )
  {
    if ( a5 )
      *a4 = v7;
    else
      a4[1] = v7;
    v9 = *(_DWORD *)(a3 + 136);
    v10 = (unsigned __int16)~a4[3];
    v11 = (unsigned int)~(unsigned __int16)a4[3] >> 16;
    v12 = (unsigned __int16)~(v10
                            + v9
                            + ((unsigned int)(v10 + v9) >> 16)
                            + (((unsigned __int16)(v10 + v9) + ((unsigned int)(v10 + v9) >> 16)) >> 16));
    a4[3] = v12;
    goto LABEL_12;
  }
  if ( a5 )
  {
    v13 = (unsigned __int16)a4[8];
    *a4 = v7;
    v14 = *(_DWORD *)(a3 + 136);
    v15 = (unsigned __int16)~(_WORD)v13;
    LOWORD(v7) = ~(v15
                 + v14
                 + ((unsigned int)(v15 + v14) >> 16)
                 + (((unsigned __int16)(v15 + v14) + ((unsigned int)(v15 + v14) >> 16)) >> 16));
    a4[8] = v7;
    v16 = v14 + v15 + ((unsigned int)~v13 >> 16) + (unsigned __int16)v7;
  }
  else
  {
    a4[1] = v7;
    v16 = *(_DWORD *)(a3 + 136);
  }
  *a6 = v16;
  return v7;
}
