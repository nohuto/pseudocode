/*
 * XREFs of ACPIDeferredWakeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIInternalDecrementIrpReferenceCount
 *     WPP_RECORDER_SF_qqDqss
 */

LONG __fastcall ACPIDeferredWakeCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  const char *v6; // rcx
  const char *v7; // r9
  __int64 v8; // rdx
  void (__fastcall *v9)(_QWORD, __int64); // rax
  int v11; // [rsp+20h] [rbp-48h]

  v3 = 0;
  if ( (int)a3 < 0 )
  {
    v6 = (const char *)&unk_1C00A6BB3;
    v7 = (const char *)&unk_1C00A6BB3;
    if ( a1 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v3 = a1;
      if ( (v8 & 0x200000000000LL) != 0 )
      {
        v6 = *(const char **)(a1 + 608);
        if ( (v8 & 0x400000000000LL) != 0 )
        {
          v7 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)&WPP_RECORDER_INITIALIZED,
        a3,
        (__int64)v7,
        v11,
        a1,
        a1,
        a3,
        v3,
        v6,
        v7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1008), 0xFFFFFFFFFFFFCFFFuLL);
  }
  v9 = *(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 16LL);
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v9(*(_QWORD *)(a1 + 768), a2);
  return ACPIInternalDecrementIrpReferenceCount(a1);
}
