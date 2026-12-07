/*
 * XREFs of NtfsLookupOpenReparseEcp
 * Callers:
 *     NtfsCommonCreate
 *     NtfsFindPrefix
 *     NtfsGetReparsePointValue
 *     NtfsIsReparseRequired
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

bool __fastcall NtfsLookupOpenReparseEcp(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  NTSTATUS v8; // eax
  _QWORD *i; // rcx
  __int64 v10; // rdx
  PVOID EcpContext; // [rsp+20h] [rbp-18h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+48h] [rbp+10h] BYREF

  ExtraCreateParameter = 0LL;
  EcpContext = 0LL;
  if ( *(_DWORD *)(a2 + 200) == a3 )
  {
    return *(_QWORD *)(a2 + 216) != 0LL;
  }
  *(_QWORD *)(a2 + 216) = 0LL;
  *(_DWORD *)(a2 + 200) = a3;
  if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0 && ExtraCreateParameter )
  {
    v8 = FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != STATUS_MORE_PROCESSING_REQUIRED
        && v8 != STATUS_END_OF_FILE
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0xA0975u);
      }
    }
    else
    {
      for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
      {
        if ( *((_DWORD *)i + 4) == a3 )
        {
          if ( !a4 )
          {
            goto LABEL_11;
          }
          v10 = i[3] - *a4;
          if ( !v10 )
          {
            v10 = i[4] - a4[1];
          }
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
