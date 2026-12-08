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
  char v10; // r11
  __int64 v11; // r9
  char v12; // r10
  unsigned __int8 v13; // bl
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  unsigned __int8 v20; // bl
  _DWORD *v21; // r9
  __int64 v22; // rdx
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r9
  _DWORD *v25; // r8
  int v26; // eax
  unsigned __int8 v27; // [rsp+40h] [rbp-40h] BYREF
  char v28; // [rsp+41h] [rbp-3Fh] BYREF
  char v29[6]; // [rsp+42h] [rbp-3Eh] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-28h] BYREF
  __int128 v33; // [rsp+60h] [rbp-20h]

  v31 = 0LL;
  v28 = 0;
  v29[0] = 0;
  v27 = 0;
  v4 = 0;
  if ( KiPreprocessFlushTb(0, a2, a3, &v28, &v27) )
  {
    if ( ((1 << a2) & 0xA) != 0 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v33 = 1LL;
        *((_QWORD *)&v33 + 1) = a1;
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
      v13 = v27;
      if ( v27 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = v27;
        v18 = ~(unsigned __int16)(-1LL << (v27 + 1));
        v19 = (v18 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v18;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v13 = v27;
    }
    __writecr8(v13);
    v4 = 1;
  }
  result = KiIsSecureProcessFlush(a1, a2);
  if ( result || v28 )
  {
    KiPrepareFlushParameters(a2, (unsigned __int64 *)&v31, v29);
    v9 = KiFlushAffinity(a3);
    v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v11) = v10;
    v32 = a1 & 0xFFFFFFFFFFFFF000uLL;
    result = HvlFlushRangeListTb(v31, (__int64)v9, v29[0], v11, v12, 1u, (__int64 *)&v32);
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
    v30 = v8;
    result = (unsigned __int8)VmFlushTb(1u, &v30, a2);
  }
  if ( ExTbFlushActive )
  {
    v30 = v8;
    v20 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu )
    {
      v21 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v20 == 15 )
      {
        LODWORD(v22) = 0x8000;
      }
      else
      {
        v22 = (-1LL << (v20 + 1)) & 0xFFFC;
      }
      v21[5] |= v22;
    }
    ExFlushTb(1u, (__int64)&v30, a2);
    if ( (_DWORD)KiIrqlFlags )
    {
      v23 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && v20 <= 0xFu && v23 >= 2u )
      {
        v24 = KeGetCurrentPrcb();
        v25 = v24->SchedulerAssist;
        v26 = ~(unsigned __int16)(-1LL << (v20 + 1));
        v19 = (v26 & v25[5]) == 0;
        v25[5] &= v26;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v24);
        }
      }
    }
    result = v20;
    __writecr8(v20);
  }
  return result;
}
