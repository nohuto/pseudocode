/*
 * XREFs of IPSecNsTranslateTransportHeaderHostToWire @ 0x1C02640E0
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0263D2C (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0263D90 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IPSecNsTranslateTransportHeaderHostToWire(
        int a1,
        __int64 a2,
        _WORD *a3,
        int a4,
        int a5,
        unsigned int *a6)
{
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // r9d
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // ebx
  int v23; // edx

  LOWORD(v7) = *(_WORD *)(a2 + 66);
  v8 = a1 - 1;
  if ( !v8 )
  {
    a3[2] = v7;
    v22 = *(_DWORD *)(a2 + 140);
    v18 = v22;
    if ( !a4 && !a5 )
      goto LABEL_17;
    v23 = (unsigned __int16)~a3[1];
    v21 = v22 + v23 + ((unsigned int)~(unsigned __int16)a3[1] >> 16);
    v7 = (unsigned __int16)~(v23
                           + v22
                           + ((v23 + v22) >> 16)
                           + (((unsigned __int16)(v23 + v22) + ((v23 + v22) >> 16)) >> 16));
    a3[1] = v7;
    goto LABEL_16;
  }
  if ( v8 == 5 )
  {
    if ( a4 )
    {
      *a3 = v7;
      v18 = *(_DWORD *)(a2 + 140);
LABEL_17:
      *a6 = v18;
      return v7;
    }
    a3[1] = v7;
    v19 = *(_DWORD *)(a2 + 140);
    v18 = v19;
    if ( !a5 )
      goto LABEL_17;
    v20 = (unsigned __int16)~a3[8];
    v21 = v19 + v20 + ((unsigned int)~(unsigned __int16)a3[8] >> 16);
    v7 = (unsigned __int16)~(v20
                           + v19
                           + ((v20 + v19) >> 16)
                           + (((unsigned __int16)(v20 + v19) + ((v20 + v19) >> 16)) >> 16));
    a3[8] = v7;
LABEL_16:
    v18 = v7 + v21;
    goto LABEL_17;
  }
  if ( a4 )
  {
    v9 = (unsigned __int16)a3[3];
    *a3 = v7;
    v10 = *(_DWORD *)(a2 + 140);
    v11 = (unsigned __int16)~(_WORD)v9;
    LOWORD(v7) = ~(v11
                 + v10
                 + ((unsigned int)(v11 + v10) >> 16)
                 + (((unsigned __int16)(v11 + v10) + ((unsigned int)(v11 + v10) >> 16)) >> 16));
    a3[3] = v7;
    v12 = v10 + v11 + ((unsigned int)~v9 >> 16) + (unsigned __int16)v7;
  }
  else
  {
    a3[1] = v7;
    v13 = *(_DWORD *)(a2 + 140);
    v12 = v13;
    if ( a5 )
    {
      v14 = (unsigned __int16)a3[3];
      if ( (_WORD)v14 )
      {
        v15 = (unsigned __int16)~(_WORD)v14;
        v16 = v13 + v15 + ((unsigned int)~v14 >> 16);
        v17 = (unsigned __int16)(v15 + v13) + ((v15 + v13) >> 16);
        v7 = (unsigned __int16)~(v17 + HIWORD(v17));
        a3[3] = v7;
        v12 = v7 + v16;
      }
    }
  }
  *a6 = v12;
  return v7;
}
