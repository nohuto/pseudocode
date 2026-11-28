/*
 * XREFs of IPSecCopyKeyModuleBlob @ 0x1C0260914
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C0253A40 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0253CC0 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C025BE80 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x1C016EA6C (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0260A68 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(void **a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  _OWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  if ( *a2 )
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  if ( a1 && (*(_DWORD *)a1 || *((_DWORD *)a1 + 4)) )
  {
    if ( *(_DWORD *)a1 > 0x400u || *((_DWORD *)a1 + 4) > 0x400u )
    {
      v2 = WfpReportAppErrorAsNtStatus(1024LL, (int)"IPSecCopyKeyModuleBlob", -2147483643);
      if ( !v2 )
        return v2;
    }
    else
    {
      v2 = WfpPoolAllocNonPaged(32LL, 0x626D6B49u, (__int64 *)&v7);
      if ( !v2 )
      {
        v5 = (__int64)v7;
        *v7 = 0LL;
        *(_OWORD *)(v5 + 16) = 0LL;
        v2 = WfpBufferCopy(a1[1], *(unsigned int *)a1, 0x626D6B49u, (__int64 *)(v5 + 8));
        if ( !v2 )
        {
          *(_DWORD *)v5 = *(_DWORD *)a1;
          v2 = WfpBufferCopy(a1[3], *((unsigned int *)a1 + 4), 0x626D6B49u, (__int64 *)(v5 + 24));
          if ( !v2 )
          {
            *(_DWORD *)(v5 + 16) = *((_DWORD *)a1 + 4);
            *a2 = v5;
            return v2;
          }
        }
      }
    }
    IPSecReleaseOwnerShipKeyModuleBlob(&v7);
    WfpReportErrorIPSec(v2, "IPSecCopyKeyModuleBlob");
  }
  return v2;
}
