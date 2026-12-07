/*
 * XREFs of ?Create@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAPEAV123@PEAU_LIST_ENTRY@@K@Z
 * Callers:
 *     ?InitializeReferenceTracker@@YA_NXZ
 * Callees:
 *     ??1CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAA@XZ
 *     ?Create@CBackTraceStoreEx@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     memset
 */

_LIST_ENTRY *__fastcall NSInstrumentation::CReferenceTracker::CReferenceCountedType::Create(
        struct _LIST_ENTRY *a1,
        int a2)
{
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v5; // rbx
  struct NSInstrumentation::CPointerHashTable *v6; // rax
  struct NSInstrumentation::CBackTraceStoreEx *v7; // rax
  _LIST_ENTRY *Flink; // rax

  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x630uLL, 'aIsU');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  LODWORD(Pool2[1].Flink) = a2;
  v6 = NSInstrumentation::CPointerHashTable::Create(0);
  v5[1].Blink = (_LIST_ENTRY *)v6;
  if ( !v6 || (v7 = NSInstrumentation::CBackTraceStoreEx::Create(), (v5[2].Flink = (_LIST_ENTRY *)v7) == 0LL) )
  {
    NSInstrumentation::CReferenceTracker::CReferenceCountedType::~CReferenceCountedType((NSInstrumentation::CReferenceTracker::CReferenceCountedType *)v5);
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  Flink = a1->Flink;
  if ( a1->Flink->Blink != a1 )
  {
    __fastfail(3u);
  }
  v5->Flink = Flink;
  v5->Blink = a1;
  Flink->Blink = v5;
  LODWORD(v5[2].Blink) = 0;
  a1->Flink = v5;
  memset(&v5[3], 0, 0x600uLL);
  return v5;
}
