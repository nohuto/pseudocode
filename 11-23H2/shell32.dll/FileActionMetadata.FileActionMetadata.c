/*
 * XREFs of ??0FileActionMetadata@@QEAA@W4MetadataType@@@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FileActionMetadata::FileActionMetadata(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = 4;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(GUID *)a1 = GUID_NULL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 64) = 7LL;
  return result;
}
