/*
 * XREFs of NtfsEncryptBuffers @ 0x1C004D7F4
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004B9D8 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall NtfsEncryptBuffers(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  NTSTATUS result; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
  {
    v10 = a3;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))qword_1C00A4260)(a5, a6, &v10);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      return McTemplateK0ixqzr2_EtwWriteTransfer(
               v8,
               &EFS_LEGACY_WRITE_FILE,
               v9,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
  }
  return result;
}
