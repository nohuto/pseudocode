/*
 * XREFs of NtfsEncryptPagingFileBuffer @ 0x1C0050274
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0036BA0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C00514AC (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C00163E4 (NtfsMapUserBufferNoRaise.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsEncryptPagingFileBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        ULONG Length,
        char a7,
        __int64 a8)
{
  char *v10; // rax
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 result; // rax
  ULONG v14; // r14d
  ULONG v15; // ebx
  char v16; // r12
  struct _FAST_MUTEX *v17; // r13
  ULONG v18; // r15d
  PVOID v19; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+C8h] [rbp+58h] BYREF

  v25 = a4;
  v21 = 0LL;
  memset(&TargetMdl.MdlFlags + 1, 0, 20);
  v10 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
  v11 = a5;
  if ( v10 )
  {
    v12 = *(_QWORD *)(a2 + 488);
    v25 += a5;
    return ((__int64 (__fastcall *)(char *, __int64, __int64 *, _QWORD, __int64))qword_1C00A8248)(
             &v10[a5],
             a8,
             &v25,
             Length,
             v12);
  }
  else
  {
    v14 = 0;
    TargetMdl.Next = 0LL;
    v25 += a5;
    *(_DWORD *)&TargetMdl.Size = 56;
    result = v25 / 4096;
    TargetMdl.StartVa = 0LL;
    v15 = 4096 - v25 % 4096;
    *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
    if ( Length < v15 )
      v15 = Length;
    if ( Length )
    {
      v16 = a7;
      v17 = (struct _FAST_MUTEX *)(a1 + 5768);
      v18 = Length;
      if ( Length >= 0x1000 )
        v18 = 4096;
      do
      {
        if ( !v16 )
          KeAcquireGuardedMutex(v17);
        IoBuildPartialMdl(
          *(PMDL *)(a3 + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 32LL) + v11 + *(_DWORD *)(*(_QWORD *)(a3 + 8) + 44LL)),
          v15);
        v19 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5760), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, __int64, __int64 *, _QWORD, _QWORD))qword_1C00A8248)(
          v19,
          a8 + v14,
          &v25,
          v15,
          *(_QWORD *)(a2 + 488));
        MmUnmapReservedMapping(*(PVOID *)(a1 + 5760), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        if ( !v16 )
          KeReleaseGuardedMutex(v17);
        result = v15;
        v11 += v15;
        v25 += v15;
        v14 += v15;
        v15 = v18;
      }
      while ( v14 < Length );
    }
  }
  return result;
}
