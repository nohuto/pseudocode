/*
 * XREFs of IPSecGetSessionInformationFromSa @ 0x1C02590AC
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C0189FBC (IppTransformIPsecPacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01A45F4 (IpSecNLFramedPacketIndication.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01A9F20 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecCalculateSaOverHead @ 0x1C02580A8 (IPsecCalculateSaOverHead.c)
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 *     IPSecIsPacketFragmentation @ 0x1C026D698 (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E16F6 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1C0258FD4 (IPSecGetSessionInformationFromEspAuthAndConfInfo.c)
 *     IPSecGetEspAlignMentSize @ 0x1C026526C (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecGetSessionInformationFromSa(int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax
  unsigned int v10; // esi
  __int64 CurrentSecurityInfo; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ecx
  unsigned int v21; // eax

  result = *(unsigned int *)(a2 + 184);
  *a4 = result;
  v10 = 0;
  if ( (_DWORD)result )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a2, v10);
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
          {
            v17 = *(_QWORD *)(CurrentSecurityInfo + 8);
            *(_DWORD *)(a5 + 8 * v12) = 50;
            *(_DWORD *)(a5 + 8 * v12 + 4) = *(unsigned __int8 *)(v13 + 48LL * *(unsigned __int8 *)(v17 + 1) + 2216440)
                                          + 8;
            *(_WORD *)(a3 + 4) = 256;
            *(_DWORD *)(a3 + 12) = *(unsigned __int8 *)(v13 + 48LL * *(unsigned __int8 *)(v17 + 1) + 2216441);
            *(_DWORD *)(a3 + 24) = *(unsigned __int8 *)(v13 + 48LL * *(unsigned __int8 *)(v17 + 1) + 2216440);
            result = (unsigned int)IPSecGetEspAlignMentSize(v17) + 1;
            *(_DWORD *)(a3 + 20) = 2;
            *(_DWORD *)(a3 + 16) = result;
          }
          else
          {
            result = IPSecGetSessionInformationFromEspAuthAndConfInfo(
                       *(_QWORD *)(CurrentSecurityInfo + 8),
                       *(_QWORD *)(CurrentSecurityInfo + 8) + 48LL,
                       a3,
                       (_DWORD *)(a5 + 8 * v12));
          }
        }
        else
        {
          v18 = *(_QWORD *)(CurrentSecurityInfo + 8);
          *(_DWORD *)(a5 + 8 * v12) = 50;
          *(_DWORD *)(a5 + 8 * v12 + 4) = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v18 + 1) + v13 + 2209929)
                                        + 8;
          *(_WORD *)(a3 + 4) = 1;
          *(_DWORD *)(a3 + 12) = 1;
          *(_DWORD *)(a3 + 24) = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v18 + 1) + v13 + 2209929);
          *(_DWORD *)(a3 + 8) = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v18 + 1) + v13 + 2209928);
          *(_DWORD *)(a3 + 16) = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v18 + 1) + v13 + 2209928) + 5;
          result = (unsigned int)*(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v18 + 1) + v13 + 2209928) + 2;
          *(_DWORD *)(a3 + 20) = result;
        }
        goto LABEL_14;
      }
      v19 = *(_QWORD *)(CurrentSecurityInfo + 8);
      *(_DWORD *)(a5 + 8 * v12) = 51;
      v20 = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v19 + 1) + v13 + 2209929)
          + *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v19 + 1) + v13 + 2209928)
          + 12;
      if ( !a1 )
        break;
      if ( a1 == 41 )
      {
        v21 = (v20 + 7) & 0xFFFFFFF8;
        goto LABEL_12;
      }
LABEL_13:
      result = (unsigned int)(*(_DWORD *)(a5 + 8 * v12 + 4) - 12);
      *(_DWORD *)a3 = result;
LABEL_14:
      if ( ++v10 >= *(_DWORD *)(a2 + 184) )
        goto LABEL_15;
    }
    v21 = (v20 + 3) & 0xFFFFFFFC;
LABEL_12:
    *(_DWORD *)(a5 + 8 * v12 + 4) = v21;
    goto LABEL_13;
  }
LABEL_15:
  if ( *(_DWORD *)(a2 + 120) == 4 && (*(_WORD *)(a2 + 1078) || *(_WORD *)(a2 + 1076)) )
  {
    ++*a4;
    result = v10;
    *(_DWORD *)(a5 + 8LL * v10 + 4) = 8;
    *(_DWORD *)(a5 + 8LL * v10) = 17;
  }
  return result;
}
