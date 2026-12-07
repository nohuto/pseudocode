/*
 * XREFs of PiDqQueryEnumObject
 * Callers:
 *     PiDqEnumQueryObjectsCallback
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 * Callees:
 *     PiDqQueryActionQueueEntryCreate
 *     PiDqQueryAddObjectToResultSet
 *     PiDqQueryAppendActionEntry
 *     PiDqQueryEvaluateFilter
 *     PiPnpRtlApplyMandatoryFilters
 */

__int64 __fastcall PiDqQueryEnumObject(struct _SECURITY_SUBJECT_CONTEXT *a1, __int64 a2)
{
  _DWORD *ProcessAuditId; // rcx
  int v5; // eax
  unsigned int AddObjectToResultSet; // ebx
  char v7; // al
  int EvaluateFilter; // eax
  char v9; // al
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  ProcessAuditId = a1->ProcessAuditId;
  LOBYTE(v11) = 1;
  if ( !ProcessAuditId[5] && (ProcessAuditId[4] == 1 || (unsigned int)(ProcessAuditId[4] - 2) < 2) )
  {
    v5 = PiPnpRtlApplyMandatoryFilters(
           *(__int64 *)&PiPnpRtlCtx,
           *(wchar_t **)(a2 + 16),
           *(_DWORD *)(a2 + 28),
           0LL,
           a1 + 1,
           &v11);
    AddObjectToResultSet = v5;
    if ( v5 == -1073741772 || v5 == -1073741275 )
    {
      v7 = 0;
      LOBYTE(v11) = 0;
      AddObjectToResultSet = 0;
    }
    else
    {
      if ( v5 < 0 )
      {
        return AddObjectToResultSet;
      }
      v7 = v11;
    }
    if ( !v7 )
    {
      return AddObjectToResultSet;
    }
  }
  if ( *((_QWORD *)a1->ProcessAuditId + 11) )
  {
    EvaluateFilter = PiDqQueryEvaluateFilter((__int64)a1, *(_QWORD *)(a2 + 16), (bool *)&v11);
    AddObjectToResultSet = EvaluateFilter;
    if ( EvaluateFilter == -1073741772 )
    {
      v9 = 0;
      AddObjectToResultSet = 0;
    }
    else
    {
      if ( EvaluateFilter < 0 )
      {
        return AddObjectToResultSet;
      }
      v9 = v11;
    }
    if ( !v9 )
    {
      return AddObjectToResultSet;
    }
  }
  if ( (*((_DWORD *)a1->ProcessAuditId + 10) & 1) == 0
    || (AddObjectToResultSet = PiDqQueryAddObjectToResultSet((__int64)a1, a2), (AddObjectToResultSet & 0x80000000) == 0) )
  {
    AddObjectToResultSet = PiDqQueryActionQueueEntryCreate(1, a2, 0LL, (__int64)&v12);
    if ( (AddObjectToResultSet & 0x80000000) == 0 )
    {
      PiDqQueryAppendActionEntry((__int64)a1, v12);
    }
  }
  return AddObjectToResultSet;
}
