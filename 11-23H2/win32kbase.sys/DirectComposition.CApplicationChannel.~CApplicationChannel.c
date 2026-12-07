/*
 * XREFs of ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 * Callers:
 *     ??_ECSystemChannel@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1CChannel@DirectComposition@@MEAA@XZ
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeAllPools@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAXXZ
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 */

void __fastcall DirectComposition::CApplicationChannel::~CApplicationChannel(
        DirectComposition::CApplicationChannel *this)
{
  bool v1; // zf
  DirectComposition::CEvent *v3; // rcx
  char *v4; // rdx
  char *v5; // rdx
  char *v6; // rdx
  _ERESOURCE *v7; // rcx
  DirectComposition::CEvent *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  char *v14; // rdx
  char *v15; // rdx
  char *v16; // rdx
  char *v17; // rbx
  char *v18; // rdx

  v1 = *((_QWORD *)this + 27) == 0LL;
  *(_QWORD *)this = &DirectComposition::CApplicationChannel::`vftable';
  if ( !v1 )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
    v3 = (DirectComposition::CEvent *)*((_QWORD *)this + 27);
    if ( v3 )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v3);
    }
  }
  v4 = (char *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    do
    {
      v17 = *(char **)v4;
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
      *((_QWORD *)this + 23) = v17;
      v4 = v17;
    }
    while ( v17 );
  }
  v5 = (char *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    *((_QWORD *)this + 22) = 0LL;
  }
  DirectComposition::CBatchSharedMemoryPoolSet::FreeAllPools((DirectComposition::CBatchSharedMemoryPool **)this + 324);
  v6 = (char *)*((_QWORD *)this + 335);
  if ( v6 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
  }
  v7 = (_ERESOURCE *)*((_QWORD *)this + 46);
  if ( v7 )
  {
    ExDeleteResourceLite(v7);
    v18 = (char *)*((_QWORD *)this + 46);
    if ( v18 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v18);
    }
  }
  v8 = (DirectComposition::CEvent *)*((_QWORD *)this + 45);
  if ( v8 )
  {
    DirectComposition::CEvent::`scalar deleting destructor'(v8);
  }
  v9 = *((_QWORD *)this + 341);
  if ( v9 )
  {
    MmUnmapViewOfSection(*((_QWORD *)this + 334), v9);
    *((_QWORD *)this + 341) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 340);
  if ( v10 )
  {
    MmUnmapViewInSessionSpace(v10);
    *((_QWORD *)this + 340) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 338);
  if ( v11 )
  {
    ObfDereferenceObject(v11);
    *((_QWORD *)this + 338) = 0LL;
  }
  v12 = (void *)*((_QWORD *)this + 334);
  if ( v12 )
  {
    ObfDereferenceObject(v12);
    *((_QWORD *)this + 334) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 326);
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  v14 = (char *)*((_QWORD *)this + 60);
  if ( v14 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
  }
  v15 = (char *)*((_QWORD *)this + 14);
  if ( v15 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v15);
  }
  v16 = (char *)*((_QWORD *)this + 7);
  if ( v16 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v16);
  }
  DirectComposition::CChannel::~CChannel(this);
}
