/*
 * XREFs of IPSecUpdateSaPair
 * Callers:
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     IPSecDeleteSaPair
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     IPSecUpdateInboundSa
 *     IPSecUpdateOutboundSa
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecUpdateSaPair(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int32 v6; // edx
  __int64 updated; // rdi
  bool v8; // zf
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _BYTE v15[48]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int128 v17; // [rsp+70h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    updated = IPSecUpdateOutboundSa(*(_QWORD *)(a1 + 8), (_QWORD *)a2);
    if ( updated )
    {
LABEL_12:
      IPSecDeleteSaPair(a1, v6);
      WfpReportErrorIPSec(updated, "IPSecUpdateSaPair", 2618LL);
      return updated;
    }
    v8 = *(_DWORD *)(a2 + 8) == 4;
    v9 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)v15 = *(_OWORD *)a2;
    v10 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v15[16] = v9;
    v11 = *(_OWORD *)(a2 + 48);
    *(_OWORD *)&v15[32] = v10;
    v12 = *(_OWORD *)(a2 + 64);
    v16 = v11;
    v17 = v12;
    if ( v8 )
    {
      *(_DWORD *)&v15[12] = *(_DWORD *)(a2 + 16);
      *(_DWORD *)&v15[16] = *(_DWORD *)(a2 + 12);
      *(_WORD *)&v15[20] = *(_WORD *)(a2 + 22);
      *(_WORD *)&v15[22] = *(_WORD *)(a2 + 20);
    }
    else
    {
      v13 = *(_OWORD *)(a2 + 12);
      *(_OWORD *)&v15[12] = *(_OWORD *)(a2 + 28);
      *(_OWORD *)&v15[28] = v13;
    }
    v5 = IPSecUpdateInboundSa(a1, v15);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 120) == 4 )
    {
      IPSecTraceSaV4(a1, a2);
    }
    else
    {
      IPSecTraceSaV6(a1);
    }
    v5 = WfpReportAppErrorAsNtStatus(v4, "IPSecUpdateSaPair", -1073741811);
  }
  updated = v5;
  if ( v5 )
  {
    goto LABEL_12;
  }
  return updated;
}
