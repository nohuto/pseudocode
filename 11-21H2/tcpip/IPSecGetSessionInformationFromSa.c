/*
 * XREFs of IPSecGetSessionInformationFromSa @ 0x1C024DA0C
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C017B870 (IppTransformIPsecPacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecCalculateSaOverHead @ 0x1C024CA84 (IPsecCalculateSaOverHead.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IPSecIsPacketFragmentation @ 0x1C02624EC (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C0198320 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetEspAlignMentSize @ 0x1C0259C14 (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecGetSessionInformationFromSa(int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v6; // r10
  __int64 v9; // r11
  unsigned int v11; // esi
  __int64 CurrentSecurityInfo; // rax
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // r9
  int EspAlignMentSize; // eax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // ecx
  unsigned int v24; // eax

  result = *(unsigned int *)(a2 + 184);
  v6 = a5;
  *a4 = result;
  v9 = a2;
  v11 = 0;
  if ( (_DWORD)result )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v9, v11);
      v14 = v13 - 1;
      if ( !v14 )
      {
        v22 = *(_QWORD *)(CurrentSecurityInfo + 8);
        *(_DWORD *)(v6 + 8LL * v11) = 51;
        v23 = *((unsigned __int8 *)&unk_1C02118C9 + 192 * *(unsigned __int8 *)(v22 + 1))
            + *((unsigned __int8 *)&unk_1C02118C8 + 192 * *(unsigned __int8 *)(v22 + 1))
            + 12;
        if ( !a1 )
        {
          v24 = (v23 + 3) & 0xFFFFFFFC;
          goto LABEL_13;
        }
        if ( a1 == 41 )
        {
          v24 = (v23 + 7) & 0xFFFFFFF8;
LABEL_13:
          *(_DWORD *)(v6 + 8LL * v11 + 4) = v24;
        }
        result = (unsigned int)(*(_DWORD *)(v6 + 8LL * v11 + 4) - 12);
        *(_DWORD *)a3 = result;
        goto LABEL_15;
      }
      v15 = v14 - 1;
      if ( !v15 )
        break;
      if ( v15 != 1 )
      {
        v16 = *(_QWORD *)(CurrentSecurityInfo + 8);
        *(_DWORD *)(v6 + 8LL * v11) = 50;
        *(_DWORD *)(v6 + 8LL * v11 + 4) = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v16 + 49)] + 8;
        *(_WORD *)(a3 + 4) = 257;
        *(_DWORD *)(a3 + 8) = *((unsigned __int8 *)&unk_1C02118C8 + 192 * *(unsigned __int8 *)(v16 + 1));
        *(_DWORD *)(a3 + 12) = (unsigned __int8)byte_1C02132C9[48 * *(unsigned __int8 *)(v16 + 49)];
        *(_DWORD *)(a3 + 24) = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v16 + 49)];
        EspAlignMentSize = IPSecGetEspAlignMentSize(v16 + 48);
        *(_DWORD *)(a3 + 16) = *((unsigned __int8 *)&unk_1C02118C8 + 192 * *(unsigned __int8 *)(v18 + 1))
                             + 1
                             + EspAlignMentSize;
        v19 = *(unsigned __int8 *)(v18 + 1);
LABEL_8:
        result = (unsigned int)*((unsigned __int8 *)&unk_1C02118C8 + 192 * v19) + 2;
        *(_DWORD *)(a3 + 20) = result;
        goto LABEL_15;
      }
      v20 = *(_QWORD *)(CurrentSecurityInfo + 8);
      *(_DWORD *)(v6 + 8LL * v11) = 50;
      *(_DWORD *)(v6 + 8LL * v11 + 4) = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v20 + 1)] + 8;
      *(_WORD *)(a3 + 4) = 256;
      *(_DWORD *)(a3 + 12) = (unsigned __int8)byte_1C02132C9[48 * *(unsigned __int8 *)(v20 + 1)];
      *(_DWORD *)(a3 + 24) = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v20 + 1)];
      result = (unsigned int)IPSecGetEspAlignMentSize(v20) + 1;
      *(_DWORD *)(a3 + 20) = 2;
      *(_DWORD *)(a3 + 16) = result;
LABEL_15:
      if ( ++v11 >= *(_DWORD *)(v9 + 184) )
        goto LABEL_16;
    }
    v21 = *(_QWORD *)(CurrentSecurityInfo + 8);
    *(_DWORD *)(v6 + 8LL * v11) = 50;
    *(_DWORD *)(v6 + 8LL * v11 + 4) = *((unsigned __int8 *)&unk_1C02118C9 + 192 * *(unsigned __int8 *)(v21 + 1)) + 8;
    *(_WORD *)(a3 + 4) = 1;
    *(_DWORD *)(a3 + 12) = 1;
    *(_DWORD *)(a3 + 24) = *((unsigned __int8 *)&unk_1C02118C9 + 192 * *(unsigned __int8 *)(v21 + 1));
    *(_DWORD *)(a3 + 8) = *((unsigned __int8 *)&unk_1C02118C8 + 192 * *(unsigned __int8 *)(v21 + 1));
    *(_DWORD *)(a3 + 16) = *((unsigned __int8 *)&unk_1C02118C8 + 192 * *(unsigned __int8 *)(v21 + 1)) + 5;
    v19 = *(unsigned __int8 *)(v21 + 1);
    goto LABEL_8;
  }
LABEL_16:
  if ( *(_DWORD *)(v9 + 120) == 4 && (*(_WORD *)(v9 + 1030) || *(_WORD *)(v9 + 1028)) )
  {
    ++*a4;
    result = v11;
    *(_DWORD *)(v6 + 8LL * v11 + 4) = 8;
    *(_DWORD *)(v6 + 8LL * v11) = 17;
  }
  return result;
}
