/*
 * XREFs of NtfsDeleteEncryptionContextOnError
 * Callers:
 *     NtfsSetEncryption
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 */

void __fastcall NtfsDeleteEncryptionContextOnError(__int64 a1, __int64 a2, unsigned int a3)
{
  PVOID *v3; // rbx

  v3 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( qword_1C00A8298 )
    {
      qword_1C00A8298(a2, a3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 224LL), v3);
    }
    ClearFlagInterlocked((_DWORD *)(a1 + 192), 0x80000000);
    if ( *v3 )
    {
      ExFreePoolWithTag(*v3, 0);
      *v3 = 0LL;
    }
  }
}
