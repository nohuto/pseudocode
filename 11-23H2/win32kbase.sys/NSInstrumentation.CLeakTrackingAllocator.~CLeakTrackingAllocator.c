/*
 * XREFs of ??1CLeakTrackingAllocator@NSInstrumentation@@QEAA@XZ
 * Callers:
 *     ?Destroy@CLeakTrackingAllocator@NSInstrumentation@@SAXPEAV12@@Z
 * Callees:
 *     ?Destroy@?$CSortedVector@PEAXPEAX@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Uninitialize@?$CSharedStorage@VCBackTraceBucket@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAAXXZ
 */

void __fastcall NSInstrumentation::CLeakTrackingAllocator::~CLeakTrackingAllocator(
        NSInstrumentation::CLeakTrackingAllocator *this)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rcx
  void *v4; // rdi
  _QWORD *v5; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(v2);
  }
  v3 = (PVOID *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    NSInstrumentation::CSortedVector<void *,void *>::Destroy(v3);
  }
  v4 = (void *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Uninitialize(*((_QWORD *)this + 13));
    ExFreePoolWithTag(v4, 0);
  }
  v5 = (_QWORD *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(v5);
  }
}
