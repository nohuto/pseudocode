/*
 * XREFs of IPsecStartOffloadHeurestics @ 0x1C026E7E4
 * Callers:
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 * Callees:
 *     IPsecItomModifyFlagsAtomic @ 0x1C009EB18 (IPsecItomModifyFlagsAtomic.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpStartTimer @ 0x1C00C225C (WfpStartTimer.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C026461C (IPsecAllocateAndFillRebalanceContext.c)
 */

__int64 __fastcall IPsecStartOffloadHeurestics(__int64 a1)
{
  __int64 v1; // rbx
  signed __int32 *v2; // rbp
  __int64 v3; // r10
  __int64 v4; // rax
  char *v5; // rsi
  __int64 v6; // rdi
  __int64 result; // rax
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v8 = 0LL;
  if ( gIPsecOffloadStatus )
    return v1;
  if ( *(_DWORD *)(a1 + 64) != 2 )
    return v1;
  v2 = (signed __int32 *)(a1 + 192);
  if ( IPsecItomModifyFlagsAtomic((signed __int32 *)(a1 + 192), 2, 1) )
    return v1;
  v4 = IPsecAllocateAndFillRebalanceContext(v3, (__int64 *)&v8);
  v5 = v8;
  v6 = v4;
  if ( v4
    || (result = WfpStartTimer(
                   (__int64)IPSecRebalanceOffloadedSas,
                   1u,
                   (_LIST_ENTRY *)v8,
                   dword_1C0224780,
                   (PKTIMER)(v8 + 8)),
        (v6 = result) != 0) )
  {
    if ( !v5 || (v8 = v5, WfpNamedPoolFree(0x63527349u, (PVOID *)&v8), v6) )
    {
      IPsecItomModifyFlagsAtomic(v2, 2, 0);
      WfpReportErrorIPSec(v6, "IPsecStartOffloadHeurestics", 2109LL);
    }
    return v6;
  }
  return result;
}
