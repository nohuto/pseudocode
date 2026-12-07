/*
 * XREFs of PssNtFreeSnapshot
 * Callers:
 *     PssNtCaptureSnapshot
 *     PsspDuplicateSnapshotLocalToRemote
 * Callees:
 *     NtClose
 *     PssNtValidateDescriptor
 *     RtlFreeHeap
 *     ZwFreeVirtualMemory
 */

NTSTATUS PssNtFreeSnapshot(HANDLE SnapshotHandle)
{
  NTSTATUS result; // eax
  void *v3; // r8
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  int v10; // eax
  PVOID retaddr; // [rsp+28h] [rbp+0h]
  ULONG_PTR RegionSize; // [rsp+38h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp+18h] BYREF

  result = PssNtValidateDescriptor(SnapshotHandle, retaddr);
  if ( result >= 0 )
  {
    if ( (*((_BYTE *)SnapshotHandle + 4) & 2) != 0 )
    {
      v3 = (void *)*((_QWORD *)SnapshotHandle + 113);
      if ( v3 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
        *((_QWORD *)SnapshotHandle + 113) = 0LL;
      }
      *((_DWORD *)SnapshotHandle + 1) &= ~2u;
    }
    else if ( (*((_BYTE *)SnapshotHandle + 4) & 4) != 0 && *((_QWORD *)SnapshotHandle + 113) )
    {
      BaseAddress = (PVOID)*((_QWORD *)SnapshotHandle + 113);
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
      *((_DWORD *)SnapshotHandle + 1) &= ~4u;
      *((_QWORD *)SnapshotHandle + 113) = 0LL;
    }
    v4 = (void *)*((_QWORD *)SnapshotHandle + 126);
    if ( v4 )
    {
      NtClose(v4);
      *((_QWORD *)SnapshotHandle + 126) = 0LL;
    }
    v5 = (void *)*((_QWORD *)SnapshotHandle + 122);
    if ( v5 )
    {
      NtClose(v5);
      *((_QWORD *)SnapshotHandle + 122) = 0LL;
    }
    v6 = (void *)*((_QWORD *)SnapshotHandle + 115);
    if ( v6 )
    {
      NtClose(v6);
      *((_QWORD *)SnapshotHandle + 115) = 0LL;
    }
    v7 = (void *)*((_QWORD *)SnapshotHandle + 118);
    if ( v7 )
    {
      NtClose(v7);
      *((_QWORD *)SnapshotHandle + 118) = 0LL;
    }
    v8 = (void *)*((_QWORD *)SnapshotHandle + 112);
    if ( v8 )
    {
      NtClose(v8);
      *((_QWORD *)SnapshotHandle + 112) = 0LL;
    }
    v9 = (void *)*((_QWORD *)SnapshotHandle + 109);
    if ( v9 )
    {
      NtClose(v9);
      *((_QWORD *)SnapshotHandle + 109) = 0LL;
    }
    v10 = *((_DWORD *)SnapshotHandle + 1);
    if ( (v10 & 0x10) != 0 )
    {
      NtClose(*((HANDLE *)SnapshotHandle + 141));
      *((_DWORD *)SnapshotHandle + 1) &= ~0x10u;
      v10 = *((_DWORD *)SnapshotHandle + 1);
      *((_QWORD *)SnapshotHandle + 141) = 0LL;
      *((_DWORD *)SnapshotHandle + 284) = 0;
    }
    if ( (v10 & 1) != 0 )
    {
      BaseAddress = SnapshotHandle;
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
    return 0;
  }
  return result;
}
