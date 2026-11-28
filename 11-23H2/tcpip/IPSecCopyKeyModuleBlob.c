/*
 * XREFs of IPSecCopyKeyModuleBlob @ 0x1C026BB38
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C025EFC4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C025F24C (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02674F0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x1C017CE40 (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026BC64 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(unsigned int *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rsi
  __int64 v7; // r14
  _OWORD *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  if ( *a2 )
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  if ( a1 )
  {
    v5 = *a1;
    v6 = a1 + 4;
    if ( (_DWORD)v5 )
    {
      if ( (unsigned int)v5 > 0x400 )
        goto LABEL_13;
    }
    else if ( !*v6 )
    {
      return v2;
    }
    if ( *v6 <= 0x400u )
    {
      v2 = WfpPoolAllocNonPaged(32LL, 0x626D6B49u, (__int64 *)&v9);
      if ( !v2 )
      {
        v7 = (__int64)v9;
        *v9 = 0LL;
        *(_OWORD *)(v7 + 16) = 0LL;
        v2 = WfpBufferCopy(*((void **)a1 + 1), *a1, 0x626D6B49u, (__int64 *)(v7 + 8));
        if ( !v2 )
        {
          *(_DWORD *)v7 = *a1;
          v2 = WfpBufferCopy(*((void **)a1 + 3), (unsigned int)*v6, 0x626D6B49u, (__int64 *)(v7 + 24));
          if ( !v2 )
          {
            *(_DWORD *)(v7 + 16) = *v6;
            *a2 = v7;
            return v2;
          }
        }
      }
LABEL_14:
      IPSecReleaseOwnerShipKeyModuleBlob(&v9);
LABEL_15:
      if ( v2 )
        WfpReportErrorIPSec(v2, "IPSecCopyKeyModuleBlob", 276LL);
      return v2;
    }
LABEL_13:
    v2 = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecCopyKeyModuleBlob", -2147483643);
    if ( !v2 )
      goto LABEL_15;
    goto LABEL_14;
  }
  return v2;
}
