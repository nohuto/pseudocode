/*
 * XREFs of AleProxiedEndpointGetQueryEndpointByType @ 0x1C0165378
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x1C0165310 (AleProxiedEndpointClassifiableFieldGet.c)
 *     AleProxiedEndpointMetadataValueGet @ 0x1C0165450 (AleProxiedEndpointMetadataValueGet.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0164968 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall AleProxiedEndpointGetQueryEndpointByType(int a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  _QWORD *OriginalRedirectRecordInList; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r8d

  v3 = 0LL;
  *a3 = 0LL;
  if ( a1 )
  {
    OriginalRedirectRecordInList = *(_QWORD **)(a2 + 448);
    v7 = OriginalRedirectRecordInList[66];
    v8 = OriginalRedirectRecordInList[65];
  }
  else
  {
    OriginalRedirectRecordInList = (_QWORD *)AleFindOriginalRedirectRecordInList(*(_QWORD *)(a2 + 448));
    v7 = OriginalRedirectRecordInList[64];
    v8 = OriginalRedirectRecordInList[63];
  }
  if ( v7 )
    goto LABEL_14;
  if ( v8 )
  {
    v7 = KfdAleAcquireEndpointContextFromFlow(v8);
    if ( !v7 )
    {
      v9 = -1073741275;
      return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
    }
    if ( a1 )
    {
      if ( a1 == 1 )
        OriginalRedirectRecordInList[66] = v7;
    }
    else
    {
      OriginalRedirectRecordInList[64] = v7;
    }
LABEL_14:
    *a3 = v7;
    return v3;
  }
  v9 = 259;
  return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
}
