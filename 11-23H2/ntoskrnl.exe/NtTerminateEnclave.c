/*
 * XREFs of NtTerminateEnclave
 * Callers:
 *     <none>
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiTerminateEnclave
 *     MiUnlockAndDereferenceVad
 */

NTSTATUS NtTerminateEnclave(PVOID BaseAddress, ULONG Flags)
{
  __int64 v5; // rax
  void *v6; // rdi
  NTSTATUS v7; // ebx
  NTSTATUS v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( (Flags & 0xFFFFFFFA) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, &v8);
  v6 = (void *)v5;
  if ( !v5 )
  {
    return v8;
  }
  if ( (*(_DWORD *)(v5 + 48) & 0x6200000) == 0x4200000
    && (PVOID)((*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12) == BaseAddress )
  {
    v7 = MiTerminateEnclave((__int64)KeGetCurrentThread()->ApcState.Process, v5, Flags);
  }
  else
  {
    v7 = STATUS_CONFLICTING_ADDRESSES;
  }
  MiUnlockAndDereferenceVad(v6);
  return v7;
}
