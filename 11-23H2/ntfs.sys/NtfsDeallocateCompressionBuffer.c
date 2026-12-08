/*
 * XREFs of NtfsDeallocateCompressionBuffer
 * Callers:
 *     NtfsFinishBuffers
 *     NtfsNonCachedIo
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     NtfsDeleteMdlAndBuffer
 *     NtfsReleaseRangeInternal
 */

void __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, _IRP *a2, __int64 a3, char a4)
{
  ULONG *p_Flags; // rdi
  _MDL *MdlAddress; // rdx
  _MDL *v9; // rax
  void *v10; // r8

  if ( a1 )
  {
    p_Flags = *(ULONG **)(a1 + 96);
  }
  else
  {
    p_Flags = &a2->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    a2->MdlAddress->ByteCount = *(_DWORD *)(a3 + 40);
    MdlAddress = a2->MdlAddress;
  }
  else
  {
    MdlAddress = 0LL;
  }
  NtfsDeleteMdlAndBuffer((__int64)p_Flags, MdlAddress, *(void **)(a3 + 32));
  v9 = *(_MDL **)(a3 + 48);
  if ( v9 )
  {
    a2->MdlAddress = v9;
    a2->UserBuffer = *(PVOID *)(a3 + 56);
  }
  v10 = *(void **)(a3 + 96);
  if ( v10 )
  {
    NtfsDeleteMdlAndBuffer((__int64)p_Flags, 0LL, v10);
  }
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 96) = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  if ( !a4 )
  {
    if ( *(_DWORD *)(a3 + 88) != 8 )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 80), 0);
    }
    if ( (*(_DWORD *)(a3 + 112) & 3) != 0 )
    {
      NtfsReleaseRangeInternal((int *)(a3 + 112));
    }
  }
}
