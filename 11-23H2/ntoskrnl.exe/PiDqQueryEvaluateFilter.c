/*
 * XREFs of PiDqQueryEvaluateFilter
 * Callers:
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 * Callees:
 *     ExAllocatePool2
 *     FilterEval
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpFreeDevPropertyArray
 *     ZwClose
 */

__int64 __fastcall PiDqQueryEvaluateFilter(struct _SECURITY_SUBJECT_CONTEXT *a1, __int64 a2, bool *a3)
{
  unsigned int *ProcessAuditId; // rax
  PVOID **v6; // rbx
  PVOID Pool2; // rsi
  int v9; // edi
  HANDLE Handle[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int128 v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+90h] [rbp+30h] BYREF
  PVOID P; // [rsp+A0h] [rbp+40h] BYREF

  ProcessAuditId = (unsigned int *)a1->ProcessAuditId;
  v14 = 0;
  v6 = 0LL;
  *(_OWORD *)Handle = 0LL;
  *a3 = 0;
  v12 = 0LL;
  P = 0LL;
  v13 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48LL * ProcessAuditId[20], 'XpnP');
  if ( Pool2 )
  {
    LODWORD(Handle[1]) = *((_DWORD *)a1->ProcessAuditId + 20);
    *(_QWORD *)&v12 = Pool2;
    *(_QWORD *)&v13 = a2;
    *((_QWORD *)&v13 + 1) = a1;
    PiPnpRtlBeginOperation((__int64 **)&P);
    v9 = FilterEval(
           (__int64 (__fastcall *)(__int64, __int64, unsigned int *, unsigned int *, wchar_t **))PiDqPropertyCallback,
           (__int64)Handle,
           *((_DWORD *)a1->ProcessAuditId + 20),
           *((_DWORD **)a1->ProcessAuditId + 11),
           &v14);
    if ( v9 >= 0 )
    {
      *a3 = v14 != 0;
    }
    PnpFreeDevPropertyArray(DWORD2(v12), Pool2, 0x58706E50u);
    v6 = (PVOID **)P;
  }
  else
  {
    v9 = -1073741670;
  }
  if ( (unsigned __int64)Handle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ZwClose(Handle[0]);
  }
  if ( v6 )
  {
    PiPnpRtlEndOperation(v6);
  }
  return (unsigned int)v9;
}
