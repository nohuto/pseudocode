/*
 * XREFs of NtfsLookupOpenReparseEcp @ 0x1C00D3580
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsIsReparseRequired @ 0x1C0156D8C (NtfsIsReparseRequired.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

bool __fastcall NtfsLookupOpenReparseEcp(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  NTSTATUS ExtraCreateParameter; // eax
  _QWORD *i; // rcx
  __int64 v10; // rdx
  PVOID EcpContext; // [rsp+20h] [rbp-18h] BYREF
  PECP_LIST EcpList; // [rsp+48h] [rbp+10h] BYREF

  EcpList = 0LL;
  EcpContext = 0LL;
  if ( *(_DWORD *)(a2 + 200) == a3 )
    return *(_QWORD *)(a2 + 216) != 0LL;
  *(_QWORD *)(a2 + 216) = 0LL;
  *(_DWORD *)(a2 + 200) = a3;
  if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &EcpList) >= 0 && EcpList )
  {
    ExtraCreateParameter = FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
    if ( ExtraCreateParameter < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)ExtraCreateParameter < 0xFFFFFFED
        && ExtraCreateParameter != -1073741802
        && ExtraCreateParameter != -1073741807
        && (unsigned int)(ExtraCreateParameter + 2147483643) > 1
        && ExtraCreateParameter != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, ExtraCreateParameter, 0xA099Du);
      }
    }
    else
    {
      for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
      {
        if ( *((_DWORD *)i + 4) == a3 )
        {
          if ( !a4 )
            goto LABEL_11;
          v10 = i[3] - *a4;
          if ( !v10 )
            v10 = i[4] - a4[1];
          if ( !v10 )
          {
LABEL_11:
            *(_QWORD *)(a2 + 216) = i;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
