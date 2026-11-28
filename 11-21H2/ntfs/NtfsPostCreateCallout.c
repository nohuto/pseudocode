/*
 * XREFs of NtfsPostCreateCallout @ 0x1C020EEC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsPostCreateCallout(_QWORD *Parameter)
{
  __int64 v2; // rcx

  v2 = Parameter[2];
  *((_DWORD *)Parameter + 8) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))qword_1C00A4248)(
                                 *(_QWORD *)v2,
                                 *(_QWORD *)(v2 + 8),
                                 Parameter[1],
                                 *(_QWORD *)(v2 + 24),
                                 *(_DWORD *)(v2 + 32),
                                 *(_DWORD *)(v2 + 36),
                                 *(_QWORD *)(v2 + 40),
                                 *(_QWORD *)(v2 + 48),
                                 *(_QWORD *)(v2 + 56));
}
