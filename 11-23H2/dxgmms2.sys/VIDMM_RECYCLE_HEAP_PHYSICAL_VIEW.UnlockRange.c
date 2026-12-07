/*
 * XREFs of ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 * Callers:
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_MDL_RANGE@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetNextRange@VIDMM_MDL_RANGE@@QEAAPEAV1@XZ
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?InsertBetween@VIDMM_MDL_RANGE@@QEAAXPEAV1@0@Z
 *     ?Lock@VIDMM_MDL_RANGE@@QEAAJPEAXW4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?LockUnlock@VIDMM_MDL_RANGE@@QEAAJPEAX_K1@Z
 *     ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EPEAPEAX2EPEAE@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::UnlockRange(
        VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **this,
        _MDL *a2,
        _MDL *a3)
{
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v3; // rax
  struct _EPROCESS *CurrentProcess; // r13
  struct VIDMM_MDL_RANGE *v6; // rdi
  int v7; // r9d
  unsigned int v8; // r10d
  bool v9; // zf
  _MDL *v10; // rbp
  _MDL **NextRange; // rsi
  _MDL *v12; // r14
  char v13; // bl
  struct VIDMM_MDL_RANGE *v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rbx
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v20; // rdx
  unsigned __int64 v21; // r12
  int v22; // ecx
  char *v23; // r15
  int v24; // eax
  int v25; // r8d
  VIDMM_RECYCLE_HEAP_MGR *v26; // rcx
  __int64 v27; // rdx
  VIDMM_MDL_RANGE *v28; // rax
  VIDMM_MDL_RANGE *v29; // r14
  VIDMM_MDL_RANGE *v30; // rax
  enum _LOCK_OPERATION v31; // r8d
  VIDMM_MDL_RANGE *v32; // rbx
  enum _LOCK_OPERATION v33; // r8d
  __int64 v34; // rcx
  struct VIDMM_MDL_RANGE *v35; // rbp
  struct VIDMM_MDL_RANGE *v36; // r13
  char v37; // r15
  struct VIDMM_MDL_RANGE *v38; // r9
  __int64 v39; // rcx
  _QWORD *v40; // rax
  _QWORD *v41; // r8
  int v42; // eax
  VIDMM_MDL_RANGE *v43; // r8
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // rdx
  char v48; // bp
  struct VIDMM_MDL_RANGE *v49; // rbx
  struct VIDMM_MDL_RANGE *v50; // r8
  __int64 v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rdx
  int v54; // eax
  __int64 v55; // r15
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v72; // [rsp+50h] [rbp-58h]
  PVOID MappedBase; // [rsp+58h] [rbp-50h] BYREF
  void *v74; // [rsp+60h] [rbp-48h] BYREF
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v75; // [rsp+B0h] [rbp+8h]
  _MDL *v76; // [rsp+C0h] [rbp+18h]
  unsigned __int8 v77; // [rsp+C8h] [rbp+20h] BYREF

  v76 = a3;
  v75 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)this;
  v3 = this[1];
  CurrentProcess = 0LL;
  v6 = 0LL;
  v7 = -1;
  v8 = 1;
  if ( v3 != (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(this + 1) )
  {
    while ( 1 )
    {
      v9 = v7 == 0;
      if ( v7 >= 0 )
      {
        break;
      }
      v6 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)((char *)v3 - 24);
      if ( *((_QWORD *)v3 - 1) > (unsigned __int64)a2 )
      {
        v7 = *((_QWORD *)v6 + 1) >= (unsigned __int64)a3;
      }
      else
      {
        v7 = -1;
      }
      v3 = *(VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v3;
      if ( v3 == (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(this + 1) )
      {
        v9 = v7 == 0;
        break;
      }
    }
    if ( v9 )
    {
      v10 = (_MDL *)*((_QWORD *)v6 + 1);
      NextRange = (_MDL **)v6;
      if ( *((_QWORD *)v6 + 2) < (unsigned __int64)a3 )
      {
        do
        {
          NextRange = (_MDL **)VIDMM_MDL_RANGE::GetNextRange((VIDMM_MDL_RANGE *)NextRange);
        }
        while ( NextRange[2] < a3 );
        this = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v75;
      }
      v12 = NextRange[2];
      if ( v10 >= a2 && v12 <= a3 )
      {
        v13 = 0;
        do
        {
          MmUnlockPages(*(PMDL *)v6);
          IoFreeMdl(*(PMDL *)v6);
          *(_QWORD *)v6 = 0LL;
          v14 = v6;
          if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
          {
            v13 = 1;
          }
          else
          {
            v6 = VIDMM_MDL_RANGE::GetNextRange(v6);
          }
          v15 = *((_QWORD *)v14 + 3);
          v16 = (_QWORD *)((char *)v14 + 24);
          if ( *(struct VIDMM_MDL_RANGE **)(v15 + 8) != (struct VIDMM_MDL_RANGE *)((char *)v14 + 24) )
          {
            goto LABEL_62;
          }
          v17 = (_QWORD *)*((_QWORD *)v14 + 4);
          if ( (_QWORD *)*v17 != v16 )
          {
            goto LABEL_62;
          }
          *v17 = v15;
          *(_QWORD *)(v15 + 8) = v17;
          *v16 = 0LL;
          *((_QWORD *)v14 + 4) = 0LL;
          operator delete(v14);
        }
        while ( !v13 );
        LODWORD(v18) = 0;
        return (unsigned int)v18;
      }
      v20 = *this;
      v21 = (char *)v12 - (char *)v10;
      v74 = 0LL;
      MappedBase = 0LL;
      v77 = 0;
      v22 = **((_DWORD **)v20 + 4);
      if ( (unsigned int)(v22 - 3) > 3 || v22 - 5 <= v8 )
      {
        v23 = (char *)v10;
        v74 = v10;
      }
      else
      {
        v54 = VidMmRecycleHeapMapSection(
                *((PVOID *)v20 + 7),
                (__int64)v10,
                (char *)v12 - (char *)v10,
                v22 == 4,
                &v74,
                &MappedBase,
                0,
                &v77);
        v55 = v54;
        if ( v54 < 0 )
        {
          _InterlockedIncrement(&dword_1C00768A4);
          WdLogSingleEntry4(6LL, (char *)v12 - (char *)v10, *((_QWORD *)v6 + 1), *(_QWORD *)v75, v54);
          DxgkLogInternalTriageEvent(
            v56,
            262145LL,
            v57,
            (__int64)L"Unable to map %llu bytes from offset %llu in block 0x%I64p - Status:0x%I64p",
            (char *)v12 - (char *)v10,
            *((_QWORD *)v6 + 1),
            *(_QWORD *)v75,
            v55);
          return (unsigned int)v55;
        }
        v23 = (char *)v74;
        a3 = v76;
      }
      if ( v10 >= a2 )
      {
        if ( v12 > a3 )
        {
          v42 = VIDMM_MDL_RANGE::LockUnlock(NextRange, &v23[(_QWORD)a3 - *((_QWORD *)v6 + 1)], a3, NextRange[2]);
          v25 = v42;
          v72 = v42;
          if ( v42 < 0 )
          {
            _InterlockedIncrement(&dword_1C0076874);
            v18 = v42;
            WdLogSingleEntry1(6LL, v42);
            DxgkLogInternalTriageEvent(
              v60,
              262145LL,
              v61,
              (__int64)L"Failed to LockUnlock MDL range in back path. Status = 0x%I64x",
              v18,
              0LL,
              0LL,
              0LL);
            goto LABEL_28;
          }
          if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
          {
LABEL_27:
            LODWORD(v18) = v25;
            goto LABEL_28;
          }
          while ( 1 )
          {
            MmUnlockPages(*(PMDL *)v6);
            IoFreeMdl(*(PMDL *)v6);
            *(_QWORD *)v6 = 0LL;
            v6 = VIDMM_MDL_RANGE::GetNextRange(v6);
            v45 = (_QWORD *)(v44 + 24);
            v46 = *(_QWORD *)(v44 + 24);
            if ( *(_QWORD **)(v46 + 8) != v45 )
            {
              break;
            }
            v47 = (_QWORD *)v45[1];
            if ( (_QWORD *)*v47 != v45 )
            {
              break;
            }
            *v47 = v46;
            *(_QWORD *)(v46 + 8) = v47;
            *v45 = 0LL;
            *((_QWORD *)v43 + 4) = 0LL;
            VIDMM_MDL_RANGE::`scalar deleting destructor'(v43);
            if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
            {
              goto LABEL_45;
            }
          }
LABEL_62:
          __fastfail(3u);
        }
      }
      else if ( v12 <= a3 )
      {
        v24 = VIDMM_MDL_RANGE::LockUnlock((PMDL *)v6, v23, *((_MDL **)v6 + 1), a2);
        v25 = v24;
        v72 = v24;
        if ( v24 < 0 )
        {
          _InterlockedIncrement(&dword_1C0076874);
          v18 = v24;
          WdLogSingleEntry1(6LL, v24);
          DxgkLogInternalTriageEvent(
            v58,
            262145LL,
            v59,
            (__int64)L"Failed to LockUnlock MDL range in front path. Status = 0x%I64x",
            v18,
            0LL,
            0LL,
            0LL);
          goto LABEL_28;
        }
        if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
        {
          goto LABEL_27;
        }
        v48 = 0;
        v49 = VIDMM_MDL_RANGE::GetNextRange(v6);
        while ( 1 )
        {
          MmUnlockPages(*(PMDL *)v49);
          IoFreeMdl(*(PMDL *)v49);
          *(_QWORD *)v49 = 0LL;
          v50 = v49;
          if ( v49 == (struct VIDMM_MDL_RANGE *)NextRange )
          {
            v48 = 1;
          }
          else
          {
            v49 = VIDMM_MDL_RANGE::GetNextRange(v49);
          }
          v51 = *((_QWORD *)v50 + 3);
          v52 = (_QWORD *)((char *)v50 + 24);
          if ( *(struct VIDMM_MDL_RANGE **)(v51 + 8) != (struct VIDMM_MDL_RANGE *)((char *)v50 + 24) )
          {
            goto LABEL_62;
          }
          v53 = (_QWORD *)*((_QWORD *)v50 + 4);
          if ( (_QWORD *)*v53 != v52 )
          {
            goto LABEL_62;
          }
          *v53 = v51;
          *(_QWORD *)(v51 + 8) = v53;
          *v52 = 0LL;
          *((_QWORD *)v50 + 4) = 0LL;
          VIDMM_MDL_RANGE::`scalar deleting destructor'(v50);
          if ( v48 )
          {
            goto LABEL_45;
          }
        }
      }
      v28 = (VIDMM_MDL_RANGE *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      v29 = v28;
      if ( v28 )
      {
        *((_QWORD *)v28 + 1) = *((_QWORD *)v6 + 1);
        *(_QWORD *)v28 = 0LL;
        *((_QWORD *)v28 + 2) = a2;
        *((_QWORD *)v28 + 5) = v75;
        *((_QWORD *)v28 + 3) = 0LL;
        *((_QWORD *)v28 + 4) = 0LL;
        v30 = (VIDMM_MDL_RANGE *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v32 = v30;
        if ( !v30 )
        {
          _InterlockedIncrement(&dword_1C0076874);
          WdLogSingleEntry1(6LL, 6502LL);
          DxgkLogInternalTriageEvent(
            v68,
            262145LL,
            v69,
            (__int64)L"Failed to allocate memory for second MDL range",
            6502LL,
            0LL,
            0LL,
            0LL);
          VIDMM_MDL_RANGE::`scalar deleting destructor'(v29);
          LODWORD(v18) = -1073741801;
          goto LABEL_28;
        }
        *((_QWORD *)v30 + 2) = NextRange[2];
        *((_QWORD *)v30 + 1) = v76;
        *(_QWORD *)v30 = 0LL;
        *((_QWORD *)v30 + 5) = v75;
        *((_QWORD *)v30 + 3) = 0LL;
        *((_QWORD *)v30 + 4) = 0LL;
        if ( (int)VIDMM_MDL_RANGE::Lock(v29, v23, v31, 0LL, 0LL) < 0 )
        {
          _InterlockedIncrement(&dword_1C0076874);
          WdLogSingleEntry1(6LL, 6520LL);
          DxgkLogInternalTriageEvent(
            v62,
            262145LL,
            v63,
            (__int64)L"Failed to Lock first MDL range in split front / back path.",
            6520LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v72 = VIDMM_MDL_RANGE::Lock(v32, &v23[(_QWORD)v76 - *((_QWORD *)v6 + 1)], v33, 0LL, 0LL);
          if ( v72 >= 0 )
          {
            v34 = *((_QWORD *)v6 + 4);
            v35 = (struct VIDMM_MDL_RANGE *)(v34 - 24);
            if ( v34 == *((_QWORD *)v6 + 5) + 8LL )
            {
              v35 = 0LL;
            }
            v36 = VIDMM_MDL_RANGE::GetNextRange((VIDMM_MDL_RANGE *)NextRange);
            v37 = 0;
            do
            {
              MmUnlockPages(*(PMDL *)v6);
              IoFreeMdl(*(PMDL *)v6);
              v38 = v6;
              *(_QWORD *)v6 = 0LL;
              if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
              {
                v37 = 1;
              }
              else
              {
                v6 = VIDMM_MDL_RANGE::GetNextRange(v6);
              }
              v39 = *((_QWORD *)v38 + 3);
              v40 = (_QWORD *)((char *)v38 + 24);
              if ( *(struct VIDMM_MDL_RANGE **)(v39 + 8) != (struct VIDMM_MDL_RANGE *)((char *)v38 + 24) )
              {
                goto LABEL_62;
              }
              v41 = (_QWORD *)*((_QWORD *)v38 + 4);
              if ( (_QWORD *)*v41 != v40 )
              {
                goto LABEL_62;
              }
              *v41 = v39;
              *(_QWORD *)(v39 + 8) = v41;
              *v40 = 0LL;
              *((_QWORD *)v38 + 4) = 0LL;
              VIDMM_MDL_RANGE::`scalar deleting destructor'(v38);
            }
            while ( !v37 );
            VIDMM_MDL_RANGE::InsertBetween(v29, v35, v32);
            VIDMM_MDL_RANGE::InsertBetween(v32, v29, v36);
            CurrentProcess = 0LL;
LABEL_45:
            LODWORD(v18) = v72;
            goto LABEL_28;
          }
          _InterlockedIncrement(&dword_1C0076874);
          WdLogSingleEntry1(6LL, 6540LL);
          DxgkLogInternalTriageEvent(
            v64,
            262145LL,
            v65,
            (__int64)L"Failed to Lock second MDL range in split front / back path.",
            6540LL,
            0LL,
            0LL,
            0LL);
          MmUnlockPages(*(PMDL *)v29);
          IoFreeMdl(*(PMDL *)v29);
          *(_QWORD *)v29 = 0LL;
        }
        VIDMM_MDL_RANGE::`scalar deleting destructor'(v29);
        VIDMM_MDL_RANGE::`scalar deleting destructor'(v32);
      }
      else
      {
        _InterlockedIncrement(&dword_1C0076874);
        WdLogSingleEntry1(6LL, 6491LL);
        DxgkLogInternalTriageEvent(
          v66,
          262145LL,
          v67,
          (__int64)L"Failed to allocate memory for first MDL range.",
          6491LL,
          0LL,
          0LL,
          0LL);
      }
      LODWORD(v18) = -1073741801;
LABEL_28:
      v26 = *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)v75 + 32LL);
      v27 = *(unsigned int *)v26;
      if ( (unsigned int)(v27 - 3) <= 3 && (unsigned int)(v27 - 5) > 1 )
      {
        if ( !v77 )
        {
          CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v26, v27, v75);
        }
        if ( v21 <= VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(v26, 0) )
        {
          if ( CurrentProcess )
          {
            VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
            (*((void (__fastcall **)(struct _EPROCESS *, PVOID))VirtualMemoryInterface + 4))(CurrentProcess, MappedBase);
          }
          else
          {
            MmUnmapViewInSystemSpace(MappedBase);
          }
        }
        else
        {
          VidMmUnmapViewAsync(CurrentProcess, *(void **)(*(_QWORD *)v70 + 56LL), MappedBase);
        }
      }
      return (unsigned int)v18;
    }
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 52LL, 9LL, 0LL, 0LL);
  return 3221225473LL;
}
