/*
 * XREFs of ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 * Callers:
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Initialize@CEvent@DirectComposition@@AEAAJPEAX_N@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DirectComposition::CEvent::Create(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        unsigned __int64 a2,
        struct DirectComposition::CEvent **a3)
{
  PVOID QuotaZInit; // rax
  __int64 Pool2; // rbx
  NTSTATUS v6; // edi
  NSInstrumentation::CLeakTrackingAllocator *v8; // rdi
  int v9; // eax
  _QWORD *v10; // rax
  POOL_FLAGS v11; // r10
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v13; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  __m128i BackTrace[10]; // [rsp+88h] [rbp-80h] BYREF
  ULONG Tag; // [rsp+148h] [rbp+40h] BYREF
  HANDLE EventHandle; // [rsp+160h] [rbp+58h] BYREF

  Tag = (unsigned int)a1;
  if ( (_DWORD)a2 )
  {
    QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(a1, a2, 0x10uLL, 0x76654344u);
LABEL_3:
    Pool2 = (__int64)QuotaZInit;
    goto LABEL_4;
  }
  v8 = gpLeakTrackingAllocator;
  Tag = 1986347844;
  v12 = 260LL;
  v13 = 16LL;
  v9 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x10uLL, 'veCD');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v8 + 14);
    }
    goto LABEL_4;
  }
  if ( v9 != 1 )
  {
    if ( v9 == 2 )
    {
      EventHandle = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1986347844,
              (unsigned __int64 *)&EventHandle) )
      {
        v14[0] = &v12;
        v14[1] = &Tag;
        QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v8,
                       (__int64)v14,
                       &v13);
        goto LABEL_3;
      }
      Pool2 = (__int64)ExAllocatePool2(v11, 0x20uLL, 'veCD');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v8 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v8,
                 Pool2,
                 (__int64)EventHandle,
                 BackTrace) )
          {
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v8,
                    (unsigned __int64 *)Pool2,
                    (__int64)EventHandle,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_4;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v8 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    goto LABEL_26;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76654344u) )
  {
LABEL_26:
    Pool2 = 0LL;
    goto LABEL_4;
  }
  v10 = ExAllocatePool2((POOL_FLAGS)(v12 & 0xFFFFFFFFFFFFFFFDuLL), 0x20uLL, Tag);
  Pool2 = (__int64)v10;
  if ( !v10
    || (_InterlockedIncrement64((volatile signed __int64 *)v8 + 14),
        *v10 = 1986347844LL,
        Pool2 = (__int64)(v10 + 2),
        v10 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v8 + 1),
      0x76654344uLL);
  }
LABEL_4:
  if ( Pool2 )
  {
    EventHandle = 0LL;
    memset(&ObjectAttributes.Length + 1, 0, 20);
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    v6 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( v6 < 0
      || (v6 = DirectComposition::CEvent::Initialize((DirectComposition::CEvent *)Pool2, EventHandle, 1),
          ObCloseHandle(EventHandle, 0),
          v6 < 0) )
    {
      DirectComposition::CEvent::`scalar deleting destructor'((DirectComposition::CEvent *)Pool2);
    }
    else
    {
      *a3 = (struct DirectComposition::CEvent *)Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
