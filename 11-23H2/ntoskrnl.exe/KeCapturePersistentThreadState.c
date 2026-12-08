/*
 * XREFs of KeCapturePersistentThreadState
 * Callers:
 *     DbgkpWerCaptureLiveTriageDump
 *     LkmdTelCreateReport
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IoGetLoadedDriverInfo
 *     IopAddCodeRegion
 *     IopValidateSectionSize
 *     IopWriteDriverList
 *     KdCopyDataBlock
 *     KeLeaveCriticalRegion
 *     KeQueryActiveProcessorCountEx
 *     memmove
 *     memset
 *     MmIsAddressValidEx
 *     RtlGetNtProductType
 *     SecureDump_GetSecureDumpSettings
 */

__int64 __fastcall KeCapturePersistentThreadState(
        _CONTEXT *a1,
        struct _KTHREAD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        size_t Size)
{
  size_t v8; // rbx
  struct _KTHREAD *CurrentThread; // r14
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  _DWORD *v15; // r10
  __int64 v16; // r9
  __int64 v17; // r8
  ULONG ActiveProcessorCount; // eax
  __int64 v19; // rdx
  unsigned int v20; // esi
  _CONTEXT *v21; // rcx
  int v22; // eax
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 v26; // rcx
  size_t v27; // r8
  int v28; // esi
  __int64 v29; // rcx
  size_t v30; // r8
  int v31; // esi
  const void *StackLimit; // rax
  void *StackBase; // rdi
  const void *Rsp; // r14
  unsigned int v35; // edi
  unsigned int i; // r15d
  int v37; // edi
  size_t v38; // r8
  struct _KTHREAD *v39; // rax
  unsigned int v40; // edi
  __int64 v41; // rcx
  int v42; // r14d
  unsigned int v43; // r15d
  __int64 v44; // rdx
  int v45; // eax
  __int64 result; // rax
  int v47; // [rsp+20h] [rbp-20h] BYREF
  __int64 v48; // [rsp+28h] [rbp-18h] BYREF
  int v49; // [rsp+30h] [rbp-10h]

  v8 = Size;
  v48 = 0LL;
  v49 = 0;
  CurrentThread = a2;
  if ( !Size )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  if ( ForceDumpDisabled || !AllowCrashDump || (int)SecureDump_GetSecureDumpSettings((__int64)&v48) < 0 || (_BYTE)v48 )
  {
    return 0LL;
  }
  memset((void *)(v8 + 4), 0, 0x3FFFCuLL);
  v13 = (char *)v8;
  if ( (v8 & 4) != 0 )
  {
    v13 = (char *)(v8 + 4);
    v14 = 1023LL;
    v15 = (_DWORD *)(v8 + 4);
    v16 = 1LL;
    v17 = 8184LL;
  }
  else
  {
    v15 = (_DWORD *)(v8 + 4);
    v14 = 1024LL;
    v16 = 0LL;
    v17 = 8188LL;
  }
  memset64(v13, 0x4547415045474150uLL, v14);
  if ( v16 )
  {
    *(_DWORD *)&v13[v17] = 1162297680;
  }
  *(_DWORD *)v8 = 1162297680;
  *v15 = 875976004;
  *(_DWORD *)(v8 + 12) = (unsigned __int16)NtBuildNumber;
  *(_DWORD *)(v8 + 8) = (unsigned int)NtBuildNumber >> 28;
  *(_QWORD *)(v8 + 16) = CurrentThread->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)(v8 + 24) = MmPfnDatabase;
  *(_QWORD *)(v8 + 32) = &PsLoadedModuleList;
  *(_QWORD *)(v8 + 40) = &PsActiveProcessHead;
  *(_DWORD *)(v8 + 48) = 34404;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  *(_QWORD *)(v8 + 3848) = 0LL;
  *(_DWORD *)(v8 + 3864) = 0;
  *(_DWORD *)(v8 + 52) = ActiveProcessorCount;
  *(_QWORD *)(v8 + 72) = a5;
  *(_QWORD *)(v8 + 80) = a6;
  *(_QWORD *)(v8 + 88) = a7;
  *(_DWORD *)(v8 + 56) = a3;
  *(_QWORD *)(v8 + 64) = a4;
  *(_DWORD *)(v8 + 3840) = -2147483645;
  *(_DWORD *)(v8 + 3844) = 1;
  *(_QWORD *)(v8 + 3856) = a1->Rip;
  *(_QWORD *)(v8 + 4000) = 0x40000LL;
  *(_DWORD *)(v8 + 4008) = SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(v8 + 4012) = SharedUserData.SystemTime.High1Time;
  *(_DWORD *)(v8 + 4144) = SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(v8 + 4148) = SharedUserData.InterruptTime.High1Time;
  *(_DWORD *)(v8 + 3992) = 4;
  *(_DWORD *)(v8 + 4152) = 130;
  *(_DWORD *)(v8 + 4176) = 24;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)(v8 + 4160));
  v19 = 9LL;
  *(_DWORD *)(v8 + 4164) = SharedUserData.SuiteMask;
  v20 = 8320;
  v21 = a1;
  *(_DWORD *)(v8 + 4180) = SharedUserData.BootId;
  *(_DWORD *)(v8 + 8260) = 0;
  v22 = CmNtCSDVersion;
  *(_DWORD *)(v8 + 8256) = 0;
  *(_DWORD *)(v8 + 0x2000) = v22;
  v23 = (_OWORD *)(v8 + 840);
  *(_DWORD *)(v8 + 8196) = 0x40000;
  *(_DWORD *)(v8 + 8208) = 3840;
  *(_DWORD *)(v8 + 4152) |= 1u;
  *(_DWORD *)(v8 + 8204) = 840;
  do
  {
    *v23 = *(_OWORD *)&v21->P1Home;
    v23[1] = *(_OWORD *)&v21->P3Home;
    v23[2] = *(_OWORD *)&v21->P5Home;
    v23[3] = *(_OWORD *)&v21->ContextFlags;
    v23[4] = *(_OWORD *)&v21->SegGs;
    v23[5] = *(_OWORD *)&v21->Dr1;
    v23[6] = *(_OWORD *)&v21->Dr3;
    v23 += 8;
    v24 = *(_OWORD *)&v21->Dr7;
    v21 = (_CONTEXT *)((char *)v21 + 128);
    *(v23 - 1) = v24;
    --v19;
  }
  while ( v19 );
  v25 = *(_OWORD *)&v21->P1Home;
  LODWORD(Size) = 928;
  *v23 = v25;
  v23[1] = *(_OWORD *)&v21->P3Home;
  v23[2] = *(_OWORD *)&v21->P5Home;
  v23[3] = *(_OWORD *)&v21->ContextFlags;
  v23[4] = *(_OWORD *)&v21->SegGs;
  if ( IopValidateSectionSize(0x2080u, (unsigned int *)&Size) )
  {
    *(_DWORD *)(v8 + 4152) |= 0x400u;
    *(_QWORD *)(v8 + 128) = &KdDebuggerDataBlock;
    *(_DWORD *)(v8 + 8304) = 8320;
    *(_DWORD *)(v8 + 8308) = 928;
    KdCopyDataBlock((_OWORD *)(v8 + 8320));
    v20 = 9248;
  }
  LODWORD(Size) = 48896;
  if ( IopValidateSectionSize(v20, (unsigned int *)&Size) )
  {
    *(_DWORD *)(v8 + 4152) |= 4u;
    *(_DWORD *)(v8 + 8220) = v20;
    memmove((void *)(v8 + v20), KeGetCurrentPrcb(), (unsigned int)Size);
    v20 += Size;
  }
  LODWORD(Size) = 2944;
  if ( IopValidateSectionSize((v20 + 7) & 0xFFFFFFF8, (unsigned int *)&Size) )
  {
    *(_DWORD *)(v8 + 4152) |= 8u;
    v27 = (unsigned int)Size;
    v28 = v26;
    *(_DWORD *)(v8 + 8224) = v26;
    memmove((void *)(v8 + v26), CurrentThread->ApcState.Process, v27);
    v20 = Size + v28;
  }
  LODWORD(Size) = 2320;
  if ( IopValidateSectionSize((v20 + 7) & 0xFFFFFFF8, (unsigned int *)&Size) )
  {
    *(_DWORD *)(v8 + 4152) |= 0x10u;
    v30 = (unsigned int)Size;
    v31 = v29;
    *(_DWORD *)(v8 + 8228) = v29;
    memmove((void *)(v8 + v29), CurrentThread, v30);
    v20 = Size + v31;
  }
  if ( CurrentThread == KeGetCurrentThread() && (*((_DWORD *)&CurrentThread->0 + 1) & 0x20000) != 0 )
  {
    StackLimit = CurrentThread->StackLimit;
    StackBase = CurrentThread->StackBase;
    Rsp = (const void *)a1->Rsp;
    if ( (StackLimit > Rsp || StackBase <= Rsp) && (Rsp = StackLimit, StackBase <= StackLimit) )
    {
      v35 = 0;
    }
    else
    {
      v35 = (_DWORD)StackBase - (_DWORD)Rsp;
    }
    if ( v35 >= 0x7FFF )
    {
      v35 = 0x7FFF;
    }
    for ( i = 0; i < v35; ++i )
    {
      if ( !MmIsAddressValidEx((__int64)Rsp + i) )
      {
        break;
      }
    }
    LODWORD(Size) = i;
    if ( i )
    {
      if ( !IopValidateSectionSize(v20, (unsigned int *)&Size) )
      {
        *(_DWORD *)(v8 + 8260) |= 0x100u;
      }
      *(_DWORD *)(v8 + 4152) |= 0x20u;
      v37 = Size;
      v38 = (unsigned int)Size;
      *(_DWORD *)(v8 + 8232) = v20;
      *(_DWORD *)(v8 + 8236) = v37;
      *(_QWORD *)(v8 + 8264) = Rsp;
      memmove((void *)(v8 + v20), Rsp, v38);
      v20 += v37;
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v39 = KeGetCurrentThread();
    LODWORD(Size) = 0;
    v47 = 0;
    v40 = (v20 + 7) & 0xFFFFFFF8;
    --v39->KernelApcDisable;
    ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
    if ( (int)IoGetLoadedDriverInfo(v41, &Size, &v47) >= 0 )
    {
      v42 = Size;
      LODWORD(Size) = 144 * Size;
      if ( (_DWORD)Size
        && IopValidateSectionSize(v40, (unsigned int *)&Size)
        && (v43 = v40 + Size, LODWORD(Size) = (v47 + 7 + 6 * v42) & 0xFFFFFFF8, (_DWORD)Size)
        && IopValidateSectionSize(v43, (unsigned int *)&Size) )
      {
        if ( (int)IopWriteDriverList(v8, v44, v40, v43) >= 0 )
        {
          *(_DWORD *)(v8 + 4152) |= 0x40u;
          v45 = Size;
          *(_DWORD *)(v8 + 8240) = v40;
          *(_DWORD *)(v8 + 8244) = v42;
          *(_DWORD *)(v8 + 8248) = v43;
          v20 = v43 + v45;
          *(_DWORD *)(v8 + 8252) = v45;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 8260) |= 0x100u;
      }
      IopAddCodeRegion((__int64)a1, v20, (_DWORD *)v8);
    }
    ExReleaseResourceLite(&PsLoadedModuleResource);
    KeLeaveCriticalRegion();
  }
  *(_DWORD *)(v8 + 8200) = 262140;
  result = 0x40000LL;
  *(_DWORD *)(v8 + 262140) = 1145524820;
  return result;
}
