/*
 * XREFs of IPSecOffloadReceiveSetupIndication @ 0x1C0264F04
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecReceiveOffload @ 0x1C026DE2C (IPSecReceiveOffload.c)
 */

__int64 __fastcall IPSecOffloadReceiveSetupIndication(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebp
  __int64 v6; // rbx
  _DWORD *SecurityContext; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int16 v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = a1;
  v11 = 0;
  v6 = 0LL;
  v12 = 1;
  if ( !(_BYTE)word_1C021E949 )
  {
    if ( dword_1C021E644 )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
      if ( (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      {
        IPSecReceiveOffload(v5, a2, a3, (unsigned int)&v11, (__int64)&v12);
        if ( v11 )
        {
          if ( v12 )
          {
            v8 = (unsigned int)v12 - 2;
            if ( v12 == 2
              || (v8 = (unsigned int)v12 - 3, v12 == 3)
              || (v8 = (unsigned int)v12 - 4, (unsigned int)v8 <= 1) )
            {
              if ( *(_DWORD *)(a2 + 120) == 4 )
                _InterlockedAdd(&dword_1C021E6B0, 1u);
              else
                _InterlockedAdd(&dword_1C021E6B4, 1u);
            }
            v9 = WfpReportSysErrorAsNtStatus(v8, (int)"IPSecOffloadReceiveSetupIndication", -1073741823);
            v6 = v9;
            if ( v9 )
              WfpReportErrorIPSec(v9, "IPSecOffloadReceiveSetupIndication", 226LL);
          }
          else
          {
            *SecurityContext |= 0x200u;
          }
        }
      }
    }
  }
  return v6;
}
