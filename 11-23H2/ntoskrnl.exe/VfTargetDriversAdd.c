/*
 * XREFs of VfTargetDriversAdd
 * Callers:
 *     VfDriverLoadImage
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     DifAddPerDriverDataForPlugins
 *     ExFreePoolWithTag
 *     VfAvlCleanupLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlReserveNode
 *     VfThunkAddTargetNotify
 *     ViTargetDriversAllocateVerifiedData
 */

__int64 __fastcall VfTargetDriversAdd(__int64 a1, unsigned int a2, char a3, unsigned __int64 a4)
{
  _SLIST_HEADER *v4; // rdi
  __int64 v5; // rbp
  unsigned int v8; // ebx
  char *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 *v12; // rbp
  _SLIST_HEADER *VerifiedData; // rax
  int Alignment; // eax
  unsigned int v16; // eax
  _OWORD v17[3]; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0LL;
  v5 = a2;
  v8 = 1;
  if ( VfSafeMode || !ViTargetInitialized )
  {
    return 0;
  }
  if ( !a4 )
  {
    goto LABEL_4;
  }
  VerifiedData = ViTargetDriversAllocateVerifiedData(a4);
  v4 = VerifiedData;
  if ( !VerifiedData )
  {
    return 0;
  }
  Alignment = VerifiedData[2].Alignment;
  if ( (_DWORD)InitializationPhase )
  {
    v16 = Alignment & 0xFFFFFFFD;
  }
  else
  {
    v16 = Alignment | 2;
  }
  LODWORD(v4[2].Alignment) = v16;
  if ( (int)DifAddPerDriverDataForPlugins((__int64)&v4[6]) < 0 )
  {
    v8 = 0;
    goto LABEL_17;
  }
LABEL_4:
  v9 = VfAvlReserveNode((__int64)&ViTargetDriversAvl, a1, v5);
  v12 = (unsigned __int64 *)v9;
  if ( !v9 )
  {
    _InterlockedExchange(&ViTargetAllocationFailures, 1);
    v8 = 0;
    if ( !v4 )
    {
      return v8;
    }
LABEL_17:
    ExFreePoolWithTag(v4, 'DVfV');
    return v8;
  }
  *((_QWORD *)v9 + 7) = v4;
  *(_OWORD *)(v9 + 24) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  VfThunkAddTargetNotify((__int64)v9, v10, v11);
  v17[0] = 0LL;
  BYTE9(v17[0]) = 4;
  VfAvlInsertReservedTreeNode((__int64)&ViTargetDriversAvl, (__int64)v17, v12);
  if ( v4 )
  {
    ++dword_140C37388;
    LOBYTE(v4[3].Alignment) = a3;
  }
  VfAvlCleanupLockContext((__int64)v17);
  return v8;
}
