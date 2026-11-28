/*
 * XREFs of NtfsDecryptPagingFileBuffer @ 0x1C004FFE0
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0036B90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C005146C (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsDecryptPagingFileBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG Length)
{
  ULONG v5; // ebx
  struct _FAST_MUTEX *v8; // r8
  bool v9; // zf
  PVOID v10; // rcx
  PVOID v11; // rax
  __int64 result; // rax
  ULONG v13; // edi
  ULONG v14; // r15d
  struct _FAST_MUTEX *v15; // r12
  PVOID v16; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = a4;
  v5 = 0;
  v18 = 0LL;
  v8 = (struct _FAST_MUTEX *)a1;
  v9 = (*(_BYTE *)(a3 + 10) & 5) == 0;
  memset(&TargetMdl.MdlFlags + 1, 0, 20);
  if ( v9 )
  {
    v11 = MmMapLockedPagesSpecifyCache((PMDL)a3, 0, MmCached, 0LL, 0, 0x40000020u);
    a4 = v20;
    v10 = v11;
    v8 = (struct _FAST_MUTEX *)a1;
  }
  else
  {
    v10 = *(PVOID *)(a3 + 24);
  }
  if ( v10 )
    return ((__int64 (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C00A8240)(
             v10,
             &v20,
             Length,
             *(_QWORD *)(a2 + 488));
  TargetMdl.Next = 0LL;
  *(_DWORD *)&TargetMdl.Size = 56;
  TargetMdl.StartVa = 0LL;
  result = a4 / 4096;
  *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
  v13 = 4096 - a4 % 4096;
  if ( Length < v13 )
    v13 = Length;
  if ( Length )
  {
    v14 = Length;
    v15 = v8 + 103;
    if ( Length >= 0x1000 )
      v14 = 4096;
    do
    {
      KeAcquireGuardedMutex(v15);
      IoBuildPartialMdl((PMDL)a3, &TargetMdl, (PVOID)(*(_QWORD *)(a3 + 32) + v5 + *(_DWORD *)(a3 + 44)), v13);
      v16 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5760), 0x6266744Eu, &TargetMdl, MmCached);
      ((void (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C00A8240)(v16, &v20, v13, *(_QWORD *)(a2 + 488));
      MmUnmapReservedMapping(*(PVOID *)(a1 + 5760), 0x6266744Eu, &TargetMdl);
      if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
      KeReleaseGuardedMutex(v15);
      result = v13;
      v5 += v13;
      v20 += v13;
      v13 = v14;
    }
    while ( v5 < Length );
  }
  return result;
}
