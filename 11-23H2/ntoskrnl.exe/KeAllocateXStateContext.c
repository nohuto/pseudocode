/*
 * XREFs of KeAllocateXStateContext
 * Callers:
 *     KeSaveExtendedAndSupervisorState
 *     VfCtxInit
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KeAllocateXStateContext(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // edi
  PVOID Pool2; // rax

  v3 = 576;
  if ( a3 >= 0x240 )
  {
    v3 = a3;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v3 + 63), 'vaSX');
  *(_QWORD *)(a1 + 24) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 16) = ((unsigned __int64)Pool2 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  return 0LL;
}
