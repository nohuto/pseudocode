/*
 * XREFs of IPSecOffloadSendSetupIndication @ 0x1C026501C
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01A45F4 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IPSecSendOffload @ 0x1C026DEE8 (IPSecSendOffload.c)
 */

__int64 __fastcall IPSecOffloadSendSetupIndication(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v9; // ebx
  char v11; // bp
  _DWORD *SecurityContext; // rax
  bool v15; // zf

  v9 = 0;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( *(_QWORD *)(a1 + 160) )
  {
    *SecurityContext |= 0x1000u;
    v11 = 1;
  }
  if ( dword_1C021E644 )
  {
    v15 = a3 ? dword_1C021E64C == 0 : dword_1C021E648 == 0;
    if ( !v15 && !(_BYTE)word_1C021E949 && a4 && (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      IPSecSendOffload(a1, a2, a4, a3);
  }
  if ( v11 && (!a9 || (*(_DWORD *)(a9 + 200) & 0x800) == 0) )
    return (unsigned int)-1073741823;
  return v9;
}
