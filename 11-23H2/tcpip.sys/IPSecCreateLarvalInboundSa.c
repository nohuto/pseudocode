/*
 * XREFs of IPSecCreateLarvalInboundSa
 * Callers:
 *     IPSecNegotiateSa
 * Callees:
 *     IPSecAddInboundSaToLarvalIndex
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     IPSecCreateSa
 *     IPSecDeleteInboundSa
 *     IPSecInsertSAIntoSPIIndex
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecStartExpiryTimerInboundSa
 *     WfpBufferCopy
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCreateLarvalInboundSa(__int64 a1, int a2, __int64 a3, const GUID *a4, __int64 *a5)
{
  unsigned __int32 v8; // edx
  __int64 Sa; // rdi
  __int64 v10; // rbx
  int v11; // edx
  _DWORD *v12; // rdx
  __int64 result; // rax

  *a5 = 0LL;
  Sa = IPSecCreateSa(a5, *(_DWORD *)a1, a4);
  if ( Sa )
  {
    goto LABEL_13;
  }
  v10 = *a5;
  Sa = IPsecCopyAndOptionalRefIPsecIdInternal(a1, a1 + 88, *a5 + 224);
  if ( Sa )
  {
    goto LABEL_13;
  }
  *(_DWORD *)(v10 + 504) |= *(_DWORD *)(a1 + 76) | 2;
  *(_DWORD *)(v10 + 508) = *(_DWORD *)(a1 + 80);
  *(_OWORD *)(v10 + 336) = *(_OWORD *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) && !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(v10) )
  {
    *(_DWORD *)(v10 + 504) = v11 | 0x10000000;
  }
  *(_QWORD *)(v10 + 296) = *(_QWORD *)(a1 + 64);
  *(_OWORD *)(v10 + 1064) = *(_OWORD *)a1;
  *(_OWORD *)(v10 + 1080) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v10 + 1096) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v10 + 1112) = *(_OWORD *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(v10 + 1116) = 0;
    *(_WORD *)(v10 + 1120) = 0;
  }
  *(_DWORD *)(v10 + 216) = a2;
  *(_QWORD *)(v10 + 304) = a3;
  Sa = IPSecAddInboundSaToLarvalIndex(a1, v10);
  if ( Sa )
  {
    goto LABEL_13;
  }
  Sa = IPSecInsertSAIntoSPIIndex(v10);
  if ( Sa )
  {
    goto LABEL_13;
  }
  Sa = WfpBufferCopy(*(void **)(a1 + 248), *(unsigned int *)(a1 + 240), 'RSpI', (void **)(v10 + 360));
  if ( Sa )
  {
    goto LABEL_13;
  }
  *(_DWORD *)(v10 + 352) = *(_DWORD *)(a1 + 240);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v10, v10 + 372) )
  {
    *(_DWORD *)(v10 + 368) = *(_DWORD *)(a1 + 256);
    Sa = IPSecLookupS2STunnelInterfaceTable(*(_DWORD *)(a1 + 256), v12);
    if ( Sa )
    {
      goto LABEL_13;
    }
  }
  else
  {
    *v12 = 0;
    *(_DWORD *)(v10 + 368) = 1;
  }
  *(_DWORD *)(v10 + 112) |= 0x40u;
  *(_DWORD *)(v10 + 116) = 1;
  result = IPSecStartExpiryTimerInboundSa(v10, 0x41u);
  Sa = result;
  if ( !result )
  {
    *(_QWORD *)(v10 + 8) = 0LL;
    _InterlockedAdd(&dword_1C021E564, 1u);
    return result;
  }
LABEL_13:
  if ( *a5 )
  {
    IPSecDeleteInboundSa(a5, v8);
  }
  if ( Sa )
  {
    WfpReportErrorIPSec(Sa, "IPSecCreateLarvalInboundSa", 608LL);
  }
  return Sa;
}
