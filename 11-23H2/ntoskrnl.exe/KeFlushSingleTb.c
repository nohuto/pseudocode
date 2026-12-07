/*
 * XREFs of KeFlushSingleTb
 * Callers:
 *     MiAbortCombineScan
 *     MiClearPageFileHash
 *     MiDbgCopyMemoryTarget
 *     MiDbgReleaseAddress
 *     MiDbgTranslatePhysicalAddress
 *     MiDbgUnTranslatePhysicalAddress
 *     MiFillPhysicalPages
 *     MiGetPageChain
 *     MiInitializeBootShadowStackPage
 *     MiLargePageFault
 *     MiLockPagedAddress
 *     MiMapSinglePage
 *     MiMarkBootGuardPage
 *     MiNoFaultFound
 *     MiPrepareToStealNonPagedPool
 *     MiReleaseFaultPte
 *     MiRelocateImagePfn
 *     MiStealPage
 *     MiSwapStackPage
 *     MiSwapStackPageNoDpc
 *     MiTradeActivePage
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateInPage
 *     MiValidFault
 *     MmStealTopLevelPage
 *     MxCopyPage
 *     MxSwapPages
 * Callees:
 *     __security_check_cookie
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KeFlushProcessWriteBuffers
 *     KiFlushAffinity
 *     KiIsSecureProcessFlush
 *     KiPrepareFlushParameters
 *     KiPreprocessFlushTb
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetUserTbFlushPending
 *     KxFlushSingleTb
 *     VmFlushTb
 */

unsigned __int8 __fastcall KeFlushSingleTb(unsigned __int64 a1, unsigned int a2, int a3)
{
  char v4; // r15
  unsigned __int8 result; // al
  unsigned __int64 v8; // rbx
  volatile _KAFFINITY_EX *v9; // rax
  __int64 v10; // r8
  char v11; // r11
  __int64 v12; // r9
  char v13; // r10
  unsigned __int8 v14; // bl
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  unsigned __int8 v21; // bl
  _DWORD *v22; // r9
  __int64 v23; // rdx
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  unsigned __int8 v28; // [rsp+40h] [rbp-40h] BYREF
  char v29; // [rsp+41h] [rbp-3Fh] BYREF
  char v30[6]; // [rsp+42h] [rbp-3Eh] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  __int64 v32; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  __int128 v34; // [rsp+60h] [rbp-20h]

  v32 = 0LL;
  v29 = 0;
  v30[0] = 0;
  v28 = 0;
  v4 = 0;
  if ( KiPreprocessFlushTb(0, a2, a3, &v29, &v28) )
  {
    if ( ((1 << a2) & 0xA) != 0 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v34 = 1LL;
        *((_QWORD *)&v34 + 1) = a1;
        _EAX = 0;
        __asm { invpcid eax, [rbp+var_20] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    __invlpg((void *)a1);
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v14 = v28;
      if ( v28 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = v28;
        v19 = ~(unsigned __int16)(-1LL << (v28 + 1));
        v20 = (v19 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    else
    {
      v14 = v28;
    }
    __writecr8(v14);
    v4 = 1;
  }
  result = KiIsSecureProcessFlush(a1, a2);
  if ( result || v29 )
  {
    KiPrepareFlushParameters(a2, (unsigned __int64 *)&v32, v30);
    v9 = KiFlushAffinity(a3);
    LOBYTE(v10) = v30[0];
    v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v12) = v11;
    v33 = a1 & 0xFFFFFFFFFFFFF000uLL;
    result = HvlFlushRangeListTb(v32, (__int64)v9, v10, v12, v13, 1u, (__int64 *)&v33);
    v4 |= result;
  }
  else
  {
    v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( v4 )
  {
    if ( a2 == 4 )
    {
      result = KeFlushProcessWriteBuffers(1);
    }
  }
  else
  {
    result = KxFlushSingleTb(a1, a2, a3);
  }
  if ( VmTbFlushEnabled )
  {
    v31 = v8;
    result = (unsigned __int8)VmFlushTb(1u, &v31, a2);
  }
  if ( ExTbFlushActive )
  {
    v31 = v8;
    v21 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu )
    {
      v22 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v21 == 15 )
      {
        LODWORD(v23) = 0x8000;
      }
      else
      {
        v23 = (-1LL << (v21 + 1)) & 0xFFFC;
      }
      v22[5] |= v23;
    }
    ExFlushTb(1u, (__int64)&v31, a2);
    if ( (_DWORD)KiIrqlFlags )
    {
      v24 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v21 <= 0xFu && v24 >= 2u )
      {
        v25 = KeGetCurrentPrcb();
        v26 = v25->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (v21 + 1));
        v20 = (v27 & v26[5]) == 0;
        v26[5] &= v27;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick(v25);
        }
      }
    }
    result = v21;
    __writecr8(v21);
  }
  return result;
}
