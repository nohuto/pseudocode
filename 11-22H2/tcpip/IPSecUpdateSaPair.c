/*
 * XREFs of IPSecUpdateSaPair @ 0x1C025DB28
 * Callers:
 *     IPSecUpdateSaInfoHndlr @ 0x1C026EF10 (IPSecUpdateSaInfoHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaPair @ 0x1C025C28C (IPSecDeleteSaPair.c)
 *     IPSecUpdateInboundSa @ 0x1C025DA88 (IPSecUpdateInboundSa.c)
 *     IPSecUpdateOutboundSa @ 0x1C025DAD8 (IPSecUpdateOutboundSa.c)
 *     IPSecTraceSaV4 @ 0x1C026B6B0 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026B978 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecUpdateSaPair(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 updated; // rdi
  bool v7; // zf
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _BYTE v14[48]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h]
  __int128 v16; // [rsp+70h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    updated = IPSecUpdateOutboundSa(*(_QWORD *)(a1 + 8), (_QWORD *)a2);
    if ( updated )
    {
LABEL_12:
      IPSecDeleteSaPair(a1);
      WfpReportErrorIPSec(updated, "IPSecUpdateSaPair", 2618LL);
      return updated;
    }
    v7 = *(_DWORD *)(a2 + 8) == 4;
    v8 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)v14 = *(_OWORD *)a2;
    v9 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v14[16] = v8;
    v10 = *(_OWORD *)(a2 + 48);
    *(_OWORD *)&v14[32] = v9;
    v11 = *(_OWORD *)(a2 + 64);
    v15 = v10;
    v16 = v11;
    if ( v7 )
    {
      *(_DWORD *)&v14[12] = *(_DWORD *)(a2 + 16);
      *(_DWORD *)&v14[16] = *(_DWORD *)(a2 + 12);
      *(_WORD *)&v14[20] = *(_WORD *)(a2 + 22);
      *(_WORD *)&v14[22] = *(_WORD *)(a2 + 20);
    }
    else
    {
      v12 = *(_OWORD *)(a2 + 12);
      *(_OWORD *)&v14[12] = *(_OWORD *)(a2 + 28);
      *(_OWORD *)&v14[28] = v12;
    }
    v5 = IPSecUpdateInboundSa(a1, v14);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 120) == 4 )
      IPSecTraceSaV4(a1);
    else
      IPSecTraceSaV6(a1);
    v5 = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecUpdateSaPair", -1073741811);
  }
  updated = v5;
  if ( v5 )
    goto LABEL_12;
  return updated;
}
