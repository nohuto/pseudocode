/*
 * XREFs of ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?AllocateSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@XZ
 *     ?FreeStorage@VIDMM_FENCE_STORAGE_PAGE@@AEAAXXZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::Init(VIDMM_FENCE_STORAGE_PAGE *this, struct VIDMM_PROCESS *a2)
{
  __int64 v4; // rbx
  int v5; // r14d
  __int64 CurrentPartitionHandle; // rcx
  PVOID *v7; // rsi
  int Section; // r14d
  _MDL *Mdl; // rax
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  VIDMM_PROCESS *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rdi
  __int64 *v33; // rbx
  __int64 v34; // rax
  ULONG_PTR Flags; // [rsp+20h] [rbp-88h]
  __int64 v36; // [rsp+28h] [rbp-80h]
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v38[80]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v39; // [rsp+C0h] [rbp+18h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0LL;
  SectionOffset.QuadPart = 0LL;
  v39 = 4096LL;
  v5 = 0x8000000;
  CurrentPartitionHandle = 0LL;
  if ( *((PVOID *)this + 21) != VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage )
  {
    v5 = 134479872;
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  }
  v7 = (PVOID *)((char *)this + 104);
  LODWORD(v36) = v5;
  LODWORD(Flags) = 4;
  Section = MmCreateSection((__int64)this + 104, 0LL, 0LL, (__int64)&v39, Flags, v36, CurrentPartitionHandle, 0LL);
  if ( Section < 0 )
  {
    *v7 = 0LL;
    goto LABEL_14;
  }
  ViewSize = 4096LL;
  Section = MmMapViewInSystemSpaceEx(*v7, (PVOID *)this + 14, &ViewSize, &SectionOffset, 0LL);
  if ( Section >= 0 )
  {
    Mdl = VidMmiAllocateMdl(*((_QWORD *)this + 14), 0x1000uLL);
    *((_QWORD *)this + 15) = Mdl;
    if ( !Mdl )
    {
      _InterlockedAdd((volatile signed __int32 *)&gVidMmLowResourceAccumulated, 1u);
      WdLogSingleEntry1(6LL, 302LL);
      DxgkLogInternalTriageEvent(
        v12,
        262145LL,
        v13,
        (__int64)L"Failed to allocate memory for Mdl.\n",
        302LL,
        0LL,
        0LL,
        0LL);
      Section = -1073741801;
      goto LABEL_14;
    }
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    *((_BYTE *)this + 136) = 1;
    v10 = *((_QWORD *)this + 21);
    if ( *(_BYTE *)(v10 + 64) )
    {
      if ( !a2 )
      {
        v18 = *(VIDMM_PROCESS **)v10;
LABEL_24:
        *((_QWORD *)this + 4) = v18;
        Section = VIDMM_PROCESS::MapHostAddressesToGuest(
                    v18,
                    *((struct _MDL **)this + 15),
                    0x1000uLL,
                    (void **)this + 19,
                    (unsigned __int64 *)this + 18);
        if ( Section >= 0 )
        {
          v25 = *((_QWORD *)this + 21);
          if ( !*(_BYTE *)(v25 + 64) )
          {
            if ( *(_QWORD *)v25 )
            {
              WdLogSingleEntry1(1LL, 379LL);
              DxgkLogInternalTriageEvent(
                v26,
                262146LL,
                v27,
                (__int64)L"NULL == _ProcessFenceStorage.GetVidMmProcess()",
                379LL,
                0LL,
                0LL,
                0LL);
            }
            *(_BYTE *)(*((_QWORD *)this + 21) + 65LL) = 1;
            *((_BYTE *)this + 160) = 1;
            v28 = *(_QWORD *)(*((_QWORD *)this + 4) + 32LL);
            v29 = *(_DWORD *)(v28 + 424);
            if ( (v29 & 0x100) != 0 )
            {
              v30 = *(_QWORD *)(v28 + 608);
            }
            else
            {
              v30 = v28 & -(__int64)((v29 & 0x80u) != 0);
            }
            v31 = *(_QWORD *)(v30 + 64);
            if ( v31 )
            {
              v4 = *(_QWORD *)(v31 + 8);
            }
            DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
              (DXGAUTOPUSHLOCKEXCLUSIVE *)v38,
              (struct _KTHREAD **)(v4 + 64));
            v32 = (_QWORD *)((char *)this + 16);
            v33 = (__int64 *)(v4 + 48);
            v34 = *v33;
            if ( *(__int64 **)(*v33 + 8) != v33 )
            {
              __fastfail(3u);
            }
            *v32 = v34;
            v32[1] = v33;
            *(_QWORD *)(v34 + 8) = v32;
            *v33 = (__int64)v32;
            DXGAUTOPUSHLOCKEXCLUSIVE::~DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v38);
          }
          return 0LL;
        }
        WdLogSingleEntry1(1LL, 367LL);
        DxgkLogInternalTriageEvent(
          v23,
          0x40000LL,
          v24,
          (__int64)L"Failed to allocate fence storage page for paravirtualization",
          367LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_14;
      }
    }
    else if ( !a2 )
    {
      if ( *((_QWORD *)this + 19) )
      {
        WdLogSingleEntry1(1LL, 392LL);
        DxgkLogInternalTriageEvent(
          v14,
          262146LL,
          v15,
          (__int64)L"NULL == _GuestPhysicalAddressContext",
          392LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_QWORD *)this + 18) )
      {
        WdLogSingleEntry1(1LL, 393LL);
        DxgkLogInternalTriageEvent(v16, 262146LL, v17, (__int64)L"NULL == _GuestPhysicalAddress", 393LL, 0LL, 0LL, 0LL);
      }
      return 0LL;
    }
    v19 = *((_QWORD *)a2 + 4);
    v20 = *(_DWORD *)(v19 + 424);
    if ( (v20 & 0x100) != 0 )
    {
      v21 = *(_QWORD *)(v19 + 608);
    }
    else
    {
      v21 = v19 & -(__int64)((v20 & 0x80u) != 0);
    }
    v22 = *(_QWORD *)(v21 + 64);
    if ( v22 )
    {
      v18 = *(VIDMM_PROCESS **)(v22 + 8);
    }
    else
    {
      v18 = 0LL;
    }
    goto LABEL_24;
  }
LABEL_14:
  VIDMM_FENCE_STORAGE_PAGE::FreeStorage(this);
  return (unsigned int)Section;
}
