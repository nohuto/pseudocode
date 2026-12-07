/*
 * XREFs of IPSecCopyKeyModuleBlob
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPSecGetIndexingIdInfoFromAleEndpt
 * Callees:
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     WfpBufferCopy
 *     WfpPoolAllocNonPaged
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(unsigned int *a1, PVOID **a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rsi
  PVOID *v7; // r14
  PVOID *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  if ( *a2 )
  {
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  }
  if ( a1 )
  {
    v5 = *a1;
    v6 = a1 + 4;
    if ( (_DWORD)v5 )
    {
      if ( (unsigned int)v5 > 0x400 )
      {
        goto LABEL_13;
      }
    }
    else if ( !*v6 )
    {
      return v2;
    }
    if ( *v6 <= 0x400u )
    {
      v2 = WfpPoolAllocNonPaged(0x20uLL, 'bmkI', &v9);
      if ( !v2 )
      {
        v7 = v9;
        *(_OWORD *)v9 = 0LL;
        *((_OWORD *)v7 + 1) = 0LL;
        v2 = WfpBufferCopy(*((void **)a1 + 1), *a1, 'bmkI', v7 + 1);
        if ( !v2 )
        {
          *(_DWORD *)v7 = *a1;
          v2 = WfpBufferCopy(*((void **)a1 + 3), (unsigned int)*v6, 'bmkI', v7 + 3);
          if ( !v2 )
          {
            *((_DWORD *)v7 + 4) = *v6;
            *a2 = v7;
            return v2;
          }
        }
      }
LABEL_14:
      IPSecReleaseOwnerShipKeyModuleBlob(&v9);
LABEL_15:
      if ( v2 )
      {
        WfpReportErrorIPSec(v2, "IPSecCopyKeyModuleBlob", 276LL);
      }
      return v2;
    }
LABEL_13:
    v2 = WfpReportAppErrorAsNtStatus(v5, "IPSecCopyKeyModuleBlob", -2147483643);
    if ( !v2 )
    {
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  return v2;
}
