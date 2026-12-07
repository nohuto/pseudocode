/*
 * XREFs of ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?ConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Entry@Iter@CInputConfig@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?FindInputSpace@CMouseConfig@CInputConfig@@QEAAXXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Reset@CInputSpace@@QEAAXPEAU1@@Z
 *     ?TraceCurrentConfig@InputConfig@@SAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CInputConfig::_ConfigureInputSpace(CInputConfig *this, struct CInputSpace *a2)
{
  unsigned int v4; // esi
  CInputConfig *v5; // rdx
  CInputConfig *i; // rcx
  _DWORD *v7; // r8
  struct _LIST_ENTRY *v8; // rax
  CInputConfig *v9; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v10; // rbx
  int v11; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  CInputConfig *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  CInputConfig **v17; // rax
  CInputConfig *v18; // rcx
  _QWORD *Pool2; // rax
  POOL_FLAGS v21; // r10
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v23; // [rsp+20h] [rbp-99h] BYREF
  ULONG *p_Tag; // [rsp+28h] [rbp-91h]
  CInputConfig *v25; // [rsp+30h] [rbp-89h]
  CInputConfig *v26; // [rsp+38h] [rbp-81h]
  __m128i BackTrace[13]; // [rsp+40h] [rbp-79h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v29; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+130h] [rbp+77h] BYREF
  SIZE_T v31; // [rsp+138h] [rbp+7Fh] BYREF

  v4 = 0;
  if ( !ExIsResourceAcquiredExclusiveLite(CInputConfig::slock) )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 392);
  }
  v23 = (__int64 *)&CInputConfig::slock;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(CInputConfig::slock, 1u);
  v5 = *(CInputConfig **)this;
  p_Tag = (ULONG *)this;
  v25 = v5;
  for ( i = *(CInputConfig **)v5; ; i = *(CInputConfig **)i )
  {
    v26 = i;
    v7 = 0LL;
    if ( v5 != this )
    {
      v7 = (_DWORD *)((char *)v5 + 16);
    }
    if ( !v7 )
    {
      break;
    }
    if ( *v7 == *(_DWORD *)a2 && v7[1] == *((_DWORD *)a2 + 1) )
    {
      v8 = CInputConfig::Iter::Entry((CInputConfig::Iter *)&v23);
      CInputConfig::_FreeInputSpace(v9, v8);
      break;
    }
    v5 = i;
    v25 = i;
  }
  ExReleaseResourceLite(CInputConfig::slock);
  KeLeaveCriticalRegion();
  if ( !*((_DWORD *)a2 + 363) && !*((_BYTE *)a2 + 1448) )
  {
    goto LABEL_17;
  }
  v10 = gpLeakTrackingAllocator;
  Tag = 1866690121;
  v30 = 260LL;
  v31 = 1488LL;
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v11 != 1 )
    {
      if ( v11 != 2 )
      {
        return (unsigned int)-1073741801;
      }
      v29 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1866690121, &v29) )
      {
        v23 = &v30;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v10,
                                                                                                    (__int64)&v23,
                                                                                                    &v31);
        goto LABEL_14;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v21,
                                                                                                  0x5E0uLL,
                                                                                                  'oCnI');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        return (unsigned int)-1073741801;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v10 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v10,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v29,
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_14;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v10,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v29,
                  BackTrace) )
      {
        goto LABEL_15;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v10 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      return (unsigned int)-1073741801;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6F436E49u) )
    {
      return (unsigned int)-1073741801;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v30 & 0xFFFFFFFFFFFFFFFDuLL), 0x5E0uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v10 + 14),
          *Pool2 = 1866690121LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v10 + 1),
        0x6F436E49uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x5D0uLL,
                                                                                                'oCnI');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v10 + 14);
    }
  }
LABEL_14:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    return (unsigned int)-1073741801;
  }
LABEL_15:
  CInputSpace::Reset(
    (CInputSpace *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16),
    (struct CInputSpace ***)a2);
  CInputConfig::_ProcessInputSpace(
    v13,
    (struct CInputSpace *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16));
  v17 = (CInputConfig **)*((_QWORD *)this + 1);
  if ( *v17 != this )
  {
    __fastfail(3u);
  }
  *(_QWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = this;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 8) = v17;
  *v17 = (CInputConfig *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  *((_QWORD *)this + 1) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !*(_BYTE *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 1464) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15, v14, v16);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32) = CurrentProcessWin32Process;
    *(_DWORD *)(CurrentProcessWin32Process + 824) |= 0x2000000u;
  }
LABEL_17:
  CInputConfig::_EnsureInputSpace(this);
  CInputConfig::_FindDefaultInputSpace(v18);
  InputConfig::TraceCurrentConfig();
  CInputConfig::CMouseConfig::FindInputSpace((CInputConfig *)((char *)this + 16));
  return v4;
}
