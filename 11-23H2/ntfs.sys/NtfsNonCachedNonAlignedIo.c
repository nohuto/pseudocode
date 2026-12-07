/*
 * XREFs of NtfsNonCachedNonAlignedIo
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     NtfsBuildAlignedMdl
 *     NtfsLockUserBuffer
 *     NtfsNonCachedIo
 */

__int64 __fastcall NtfsNonCachedNonAlignedIo(_LIST_ENTRY *a1, _IRP *a2, __int64 a3, __int64 a4, ULONG a5)
{
  int v9; // r15d
  _MDL *MdlAddress; // r13
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v12; // rcx
  PVOID Blink; // rax
  LARGE_INTEGER v14; // r9
  unsigned int v15; // edi
  ULONG64 BugCheckOnFailure; // [rsp+20h] [rbp-68h]
  PVOID UserBuffer; // [rsp+A0h] [rbp+18h]

  v9 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 364LL);
  NtfsLockUserBuffer((__int64)a1, a2, IoWriteAccess, a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length);
  NtfsBuildAlignedMdl(a1, (__int64)a2, a3, a4, a5, v9, &a1[12].Blink[2].Flink);
  MdlAddress = a2->MdlAddress;
  UserBuffer = a2->UserBuffer;
  Flink = a1[12].Blink[2].Flink;
  if ( Flink )
  {
    a2->MdlAddress = (PMDL)Flink->Flink;
    v12 = a1[12].Blink[2].Flink->Flink;
    if ( (BYTE2(v12->Blink) & 5) != 0 )
    {
      Blink = v12[1].Blink;
    }
    else
    {
      Blink = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    a2->UserBuffer = Blink;
  }
  v14.QuadPart = a4 & -v9;
  LODWORD(BugCheckOnFailure) = (-v9 & (a4 + a5 + v9 - 1)) - v14.LowPart;
  v15 = NtfsNonCachedIo((PETHREAD)a1, a2, a3, v14, BugCheckOnFailure, 0);
  if ( v15 != 259 )
  {
    a2->MdlAddress = MdlAddress;
    a2->UserBuffer = UserBuffer;
    if ( a2->IoStatus.Status >= 0 )
    {
      a2->IoStatus.Information = a5;
      KeFlushIoBuffers(a2->MdlAddress, 1u, 0);
    }
  }
  return v15;
}
