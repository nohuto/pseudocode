/*
 * XREFs of PsReferencePartitionByHandle
 * Callers:
 *     EtwpSetPartitionContext
 *     IopSetFileMemoryPartitionInformation
 *     MiAllocateVirtualMemoryCommon
 *     MiInitializeCreateSectionPacket
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtManagePartition
 *     PsCreatePartition
 *     PspSetJobMemoryPartition
 *     SmProcessCompressionInfoRequest
 *     SmProcessConfigRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PsReferencePartitionByHandle(unsigned __int64 a1, int a2, char a3, int a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  ULONG Tag; // esi
  char v8; // al
  void *v9; // r8
  __int64 result; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  Tag = a4;
  v11 = 0LL;
  LOBYTE(a4) = a3;
  if ( a1 == -1LL )
  {
    v8 = PsReferencePartitionSafe((__int64)KeGetCurrentThread()->ApcState.Process[2].SwapListEntry.Next);
  }
  else if ( a1 == -2LL )
  {
    v8 = PsReferencePartitionSafe((__int64)PspSystemPartition);
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(a1, a2, (int)PsPartitionType, a4, Tag, (__int64)&v11, 0LL, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = PsReferencePartitionSafe(v11);
  }
  if ( v8 )
  {
    *a5 = v9;
  }
  else
  {
    v5 = -1073740640;
  }
  if ( a1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ObfDereferenceObjectWithTag(v9, Tag);
  }
  return v5;
}
