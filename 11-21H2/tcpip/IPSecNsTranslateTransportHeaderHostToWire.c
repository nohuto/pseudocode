/*
 * XREFs of IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0258A70
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C02586C8 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C025872C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IPSecNsTranslateTransportHeaderHostToWire(int a1, __int64 a2, _WORD *a3, int a4, int a5, _DWORD *a6)
{
  int v7; // ecx
  int v8; // eax
  bool v9; // zf
  __int16 v10; // cx
  int v11; // r8d
  int v12; // edx
  int v13; // r9d
  int v14; // edx
  int v15; // r9d
  int v16; // r8d
  int v17; // ecx
  int v18; // edx
  unsigned int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // edx
  int v23; // r8d
  int v24; // ebx
  int v25; // edx

  v7 = a1 - 1;
  if ( !v7 )
  {
    a3[2] = *(_WORD *)(a2 + 66);
    LOWORD(v8) = 0;
    v24 = *(_DWORD *)(a2 + 140);
    v20 = v24;
    if ( !a4 && !a5 )
      goto LABEL_17;
    v25 = (unsigned __int16)~a3[1];
    v23 = v24 + v25 + ((unsigned int)~(unsigned __int16)a3[1] >> 16);
    v8 = (unsigned __int16)~(v25
                           + v24
                           + ((unsigned int)(v25 + v24) >> 16)
                           + (((unsigned __int16)(v25 + v24) + ((unsigned int)(v25 + v24) >> 16)) >> 16));
    a3[1] = v8;
    goto LABEL_16;
  }
  LOWORD(v8) = 0;
  v9 = v7 == 5;
  v10 = *(_WORD *)(a2 + 66);
  if ( v9 )
  {
    if ( a4 )
    {
      *a3 = v10;
      v20 = *(_DWORD *)(a2 + 140);
LABEL_17:
      *a6 = v20;
      return v8;
    }
    a3[1] = v10;
    v21 = *(_DWORD *)(a2 + 140);
    v20 = v21;
    if ( !a5 )
      goto LABEL_17;
    v22 = (unsigned __int16)~a3[8];
    v23 = v21 + v22 + ((unsigned int)~(unsigned __int16)a3[8] >> 16);
    v8 = (unsigned __int16)~(v22
                           + v21
                           + ((unsigned int)(v22 + v21) >> 16)
                           + (((unsigned __int16)(v22 + v21) + ((unsigned int)(v22 + v21) >> 16)) >> 16));
    a3[8] = v8;
LABEL_16:
    v20 = v8 + v23;
    goto LABEL_17;
  }
  if ( a4 )
  {
    *a3 = v10;
    v11 = *(_DWORD *)(a2 + 140);
    v12 = (unsigned __int16)~a3[3];
    v13 = v11 + v12 + ((unsigned int)~(unsigned __int16)a3[3] >> 16);
    LOWORD(v8) = ~(v12
                 + v11
                 + ((unsigned int)(v12 + v11) >> 16)
                 + (((unsigned __int16)(v12 + v11) + ((unsigned int)(v12 + v11) >> 16)) >> 16));
    a3[3] = v8;
    v14 = v13 + (unsigned __int16)v8;
  }
  else
  {
    a3[1] = v10;
    v15 = *(_DWORD *)(a2 + 140);
    v14 = v15;
    if ( a5 )
    {
      v16 = (unsigned __int16)a3[3];
      if ( (_WORD)v16 )
      {
        v17 = (unsigned __int16)~(_WORD)v16;
        v18 = v15 + v17 + ((unsigned int)~v16 >> 16);
        v19 = (unsigned __int16)(v17 + v15) + ((unsigned int)(v17 + v15) >> 16);
        v8 = (unsigned __int16)~(v19 + HIWORD(v19));
        a3[3] = v8;
        v14 = v8 + v18;
      }
    }
  }
  *a6 = v14;
  return v8;
}
