/*
 * XREFs of IPSecGetCryptoProcessedLength @ 0x1C0262258
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0262C8C (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C0262D48 (IPSecSendOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C (IppGetSegmentationOffloadPacketCount.c)
 *     IPSecIsAhSa @ 0x1C0252714 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C0252784 (IPSecIsEspSa.c)
 *     IPsecGetEspOverhead @ 0x1C0263338 (IPsecGetEspOverhead.c)
 */

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  int v4; // esi
  int SegmentationOffloadPacketCount; // edi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  char v11; // r9

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  SegmentationOffloadPacketCount = 0;
  while ( v3 )
  {
    v4 += *((_DWORD *)v3 + 6);
    v3 = (__int64 *)*v3;
    ++SegmentationOffloadPacketCount;
  }
  v9 = (unsigned int)IPSecIsEspSa(a2) != 0 ? v4 : 0;
  if ( (unsigned int)IPSecIsAhSa(v10) )
  {
    if ( v11 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
      SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v9 += v4 + a3 * SegmentationOffloadPacketCount;
    if ( (unsigned int)IPSecIsEspSa(a2) )
      v9 += SegmentationOffloadPacketCount * IPsecGetEspOverhead();
  }
  return v9;
}
