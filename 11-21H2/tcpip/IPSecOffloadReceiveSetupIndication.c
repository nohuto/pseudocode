/*
 * XREFs of IPSecOffloadReceiveSetupIndication @ 0x1C02598C4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C024CFB4 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecReceiveOffload @ 0x1C0262C8C (IPSecReceiveOffload.c)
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
  if ( !(_BYTE)word_1C0215231 )
  {
    if ( dword_1C0214F24 )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
      if ( (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      {
        IPSecReceiveOffload(v5, a2, a3, (unsigned int)&v11, (__int64)&v12);
        if ( v11 )
        {
          if ( v12 )
          {
            if ( (unsigned int)v12 - 2 <= 3 )
            {
              if ( *(_DWORD *)(a2 + 120) == 4 )
                _InterlockedAdd(&dword_1C0214F90, 1u);
              else
                _InterlockedAdd(&dword_1C0214F94, 1u);
            }
            v9 = WfpReportSysErrorAsNtStatus(v8, (int)"IPSecOffloadReceiveSetupIndication", -1073741823);
            v6 = v9;
            if ( v9 )
              WfpReportErrorIPSec(v9, "IPSecOffloadReceiveSetupIndication");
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
