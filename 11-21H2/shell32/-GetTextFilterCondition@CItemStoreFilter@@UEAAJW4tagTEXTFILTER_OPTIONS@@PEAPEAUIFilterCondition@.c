/*
 * XREFs of ?GetTextFilterCondition@CItemStoreFilter@@UEAAJW4tagTEXTFILTER_OPTIONS@@PEAPEAUIFilterCondition@@@Z @ 0x1800E6400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStoreFilter::GetTextFilterCondition(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rax
  PVOID v9; // rax
  PVOID v10; // rcx

  v4 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 4);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      goto LABEL_4;
    Ptr = a1[6].Ptr;
    if ( !Ptr )
      goto LABEL_4;
    *a3 = Ptr;
    v10 = a1[6].Ptr;
LABEL_9:
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 8LL))(v10);
    goto LABEL_5;
  }
  v9 = a1[7].Ptr;
  if ( v9 )
  {
    *a3 = v9;
    v10 = a1[7].Ptr;
    goto LABEL_9;
  }
LABEL_4:
  v4 = -2147467259;
LABEL_5:
  ReleaseSRWLockShared(a1 + 4);
  return v4;
}
