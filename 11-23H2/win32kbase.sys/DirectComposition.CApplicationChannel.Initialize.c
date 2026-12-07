/*
 * XREFs of ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CDwmChannel@DirectComposition@@SAJPEAI@Z
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 * Callees:
 *     ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 *     ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 *     ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 *     ?RegisterChannel@CConnection@DirectComposition@@QEAAJPEAVCChannel@2@PEAI@Z
 *     ?ReservePools@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_K@Z
 *     ?SetRetrievingProcess@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAXPEAU_EPROCESS@@@Z
 *     ?StaticAllocate@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Initialize(
        DirectComposition::CApplicationChannel *this,
        unsigned int *a2,
        void **a3)
{
  int v6; // eax
  __int64 v7; // rdx
  int Section; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcess; // rax
  __int64 ProcessSequenceNumber; // rax
  void *v14; // rcx
  int v15; // eax
  unsigned int v16; // eax
  PVOID *v17; // rsi
  __int64 v18; // rax
  int v19; // eax
  NSInstrumentation::CLeakTrackingAllocator *v20; // rcx
  DirectComposition::CBatchSharedMemoryPoolSet *v21; // rsi
  __int64 v22; // rdx
  _ERESOURCE *v23; // rbx
  int v24; // eax
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+38h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-38h]
  __int64 v30; // [rsp+48h] [rbp-30h]
  __int64 v31; // [rsp+50h] [rbp-28h] BYREF
  struct DirectComposition::CBatchSharedMemoryPool *v32; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize; // [rsp+80h] [rbp+8h] BYREF
  __int64 v34; // [rsp+98h] [rbp+20h] BYREF

  v6 = DirectComposition::CChannel::Initialize(this);
  ViewSize = 0LL;
  Section = v6;
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 674) = (unsigned int)PsGetCurrentProcessId();
    CurrentProcess = PsGetCurrentProcess(v10, v9, v11);
    *((_QWORD *)this + 334) = CurrentProcess;
    ProcessSequenceNumber = PsGetProcessSequenceNumber(CurrentProcess);
    v14 = (void *)*((_QWORD *)this + 334);
    *((_QWORD *)this + 336) = ProcessSequenceNumber;
    Section = ObReferenceObjectByPointer(v14, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  }
  v15 = *((_DWORD *)this + 678);
  if ( !v15 )
  {
    goto LABEL_9;
  }
  if ( Section < 0 )
  {
LABEL_26:
    v21 = (DirectComposition::CApplicationChannel *)((char *)this + 2592);
    goto LABEL_12;
  }
  v16 = (v15 + 4095) & 0xFFFFF000;
  *((_DWORD *)this + 678) = v16;
  if ( !v16 )
  {
    Section = -1073741801;
    goto LABEL_26;
  }
  v17 = (PVOID *)((char *)this + 2704);
  LODWORD(v27) = 138412032;
  v34 = v16;
  LODWORD(v26) = 4;
  Section = MmCreateSection((__int64)this + 2704, 6LL, 0LL, (__int64)&v34, v26, v27, 0LL, 0LL);
  if ( Section < 0 )
  {
    goto LABEL_26;
  }
  Section = MmMapViewInSessionSpace(*v17, (PVOID *)this + 340, &ViewSize);
  if ( Section < 0 )
  {
    goto LABEL_26;
  }
  v18 = *((unsigned int *)this + 678);
  v31 = 0LL;
  LODWORD(v30) = 4;
  LODWORD(v29) = 0x400000;
  LODWORD(v28) = 2;
  Section = MmMapViewOfSection(
              (__int64)*v17,
              *((_QWORD *)this + 334),
              (__int64)this + 2728,
              0LL,
              v18,
              (__int64)&v31,
              (__int64)&ViewSize,
              v28,
              v29,
              v30);
LABEL_9:
  if ( Section < 0 )
  {
    goto LABEL_26;
  }
  v19 = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this);
  Section = DirectComposition::CEvent::Create(v20, v19 != 3, (struct DirectComposition::CEvent **)this + 27);
  if ( Section < 0 )
  {
    goto LABEL_26;
  }
  v21 = (DirectComposition::CApplicationChannel *)((char *)this + 2592);
  Section = DirectComposition::CBatchSharedMemoryPoolSet::ReservePools(
              (DirectComposition::CApplicationChannel *)((char *)this + 2592),
              2uLL);
LABEL_12:
  if ( Section >= 0 )
  {
    DirectComposition::CBatchSharedMemoryPoolSet::StaticAllocate(
      v21,
      v7,
      (struct DirectComposition::CBatchSharedMemoryPool **)this + 328,
      (unsigned __int64 *)this + 329);
    v32 = 0LL;
    DirectComposition::CBatchSharedMemoryPoolSet::StaticAllocate(v21, v22, &v32, (unsigned __int64 *)this + 330);
    Section = DirectComposition::CApplicationChannel::CreateBatch(this, (struct DirectComposition::CBatch **)this + 23);
    if ( Section >= 0 )
    {
      Section = DirectComposition::CApplicationChannel::CreateBatch(
                  this,
                  (struct DirectComposition::CBatch **)this + 22);
      if ( Section >= 0 )
      {
        v23 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 8LL);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v23, 1u);
        v24 = DirectComposition::CConnection::RegisterChannel(
                *((DirectComposition::CConnection **)this + 5),
                this,
                (unsigned int *)this + 7);
        Section = v24;
        if ( v24 < 0 )
        {
          if ( v24 == -1073741300 )
          {
            *((_DWORD *)this + 6) = 3;
            Section = 0;
          }
        }
        else
        {
          DirectComposition::CBatchSharedMemoryPoolSet::SetRetrievingProcess(
            v21,
            *(struct _EPROCESS **)(*((_QWORD *)this + 5) + 208LL));
          *((_DWORD *)this + 6) = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 8LL));
        KeLeaveCriticalRegion();
        if ( Section >= 0 )
        {
          if ( a2 )
          {
            *a2 = *((_DWORD *)this + 678);
          }
          if ( a3 )
          {
            *a3 = (void *)*((_QWORD *)this + 341);
          }
        }
      }
    }
  }
  return (unsigned int)Section;
}
