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
  unsigned int v18; // ebx
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v20; // rdx
  unsigned __int64 v21; // r12
  int v22; // ecx
  char *v23; // r15
  int v24; // eax
  unsigned int v25; // r8d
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
  VIDMM_MDL_RANGE *v42; // r8
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rcx
  _QWORD *v46; // rdx
  char v47; // bp
  struct VIDMM_MDL_RANGE *v48; // rbx
  struct VIDMM_MDL_RANGE *v49; // r8
  __int64 v50; // rcx
  _QWORD *v51; // rax
  _QWORD *v52; // rdx
  int v53; // eax
  unsigned int v54; // r15d
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v69; // [rsp+50h] [rbp-58h]
  PVOID MappedBase; // [rsp+58h] [rbp-50h] BYREF
  void *v71; // [rsp+60h] [rbp-48h] BYREF
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v72; // [rsp+B0h] [rbp+8h]
  _MDL *v73; // [rsp+C0h] [rbp+18h]
  unsigned __int8 v74; // [rsp+C8h] [rbp+20h] BYREF

  v73 = a3;
  v72 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)this;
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
        this = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v72;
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
        return 0;
      }
      v20 = *this;
      v21 = (char *)v12 - (char *)v10;
      v71 = 0LL;
      MappedBase = 0LL;
      v74 = 0;
      v22 = **((_DWORD **)v20 + 4);
      if ( (unsigned int)(v22 - 3) > 3 || v22 - 5 <= v8 )
      {
        v23 = (char *)v10;
        v71 = v10;
      }
      else
      {
        v53 = VidMmRecycleHeapMapSection(
                *((PVOID *)v20 + 7),
                (__int64)v10,
                (char *)v12 - (char *)v10,
                v22 == 4,
                &v71,
                &MappedBase,
                0,
                &v74);
        v54 = v53;
        if ( v53 < 0 )
        {
          _InterlockedIncrement(&dword_1C00768A4);
          WdLogSingleEntry4(6LL, (char *)v12 - (char *)v10, *((_QWORD *)v6 + 1), *(_QWORD *)v72, v53);
          DxgkLogInternalTriageEvent(v55, 262145LL, v56);
          return v54;
        }
        v23 = (char *)v71;
        a3 = v73;
      }
      if ( v10 >= a2 )
      {
        if ( v12 > a3 )
        {
          v24 = VIDMM_MDL_RANGE::LockUnlock(NextRange, &v23[(_QWORD)a3 - *((_QWORD *)v6 + 1)], a3, NextRange[2]);
          v25 = v24;
          v69 = v24;
          if ( v24 >= 0 )
          {
            if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
            {
              goto LABEL_27;
            }
            while ( 1 )
            {
              MmUnlockPages(*(PMDL *)v6);
              IoFreeMdl(*(PMDL *)v6);
              *(_QWORD *)v6 = 0LL;
              v6 = VIDMM_MDL_RANGE::GetNextRange(v6);
              v44 = (_QWORD *)(v43 + 24);
              v45 = *(_QWORD *)(v43 + 24);
              if ( *(_QWORD **)(v45 + 8) != v44 )
              {
                goto LABEL_62;
              }
              v46 = (_QWORD *)v44[1];
              if ( (_QWORD *)*v46 != v44 )
              {
                goto LABEL_62;
              }
              *v46 = v45;
              *(_QWORD *)(v45 + 8) = v46;
              *v44 = 0LL;
              *((_QWORD *)v42 + 4) = 0LL;
              VIDMM_MDL_RANGE::`scalar deleting destructor'(v42);
              if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
              {
                goto LABEL_45;
              }
            }
          }
LABEL_67:
          _InterlockedIncrement(&dword_1C0076874);
          v18 = v24;
          WdLogSingleEntry1(6LL, v24);
          DxgkLogInternalTriageEvent(v57, 262145LL, v58);
          goto LABEL_28;
        }
      }
      else if ( v12 <= a3 )
      {
        v24 = VIDMM_MDL_RANGE::LockUnlock((PMDL *)v6, v23, *((_MDL **)v6 + 1), a2);
        v25 = v24;
        v69 = v24;
        if ( v24 >= 0 )
        {
          if ( v6 == (struct VIDMM_MDL_RANGE *)NextRange )
          {
LABEL_27:
            v18 = v25;
            goto LABEL_28;
          }
          v47 = 0;
          v48 = VIDMM_MDL_RANGE::GetNextRange(v6);
          while ( 1 )
          {
            MmUnlockPages(*(PMDL *)v48);
            IoFreeMdl(*(PMDL *)v48);
            *(_QWORD *)v48 = 0LL;
            v49 = v48;
            if ( v48 == (struct VIDMM_MDL_RANGE *)NextRange )
            {
              v47 = 1;
            }
            else
            {
              v48 = VIDMM_MDL_RANGE::GetNextRange(v48);
            }
            v50 = *((_QWORD *)v49 + 3);
            v51 = (_QWORD *)((char *)v49 + 24);
            if ( *(struct VIDMM_MDL_RANGE **)(v50 + 8) != (struct VIDMM_MDL_RANGE *)((char *)v49 + 24) )
            {
              break;
            }
            v52 = (_QWORD *)*((_QWORD *)v49 + 4);
            if ( (_QWORD *)*v52 != v51 )
            {
              break;
            }
            *v52 = v50;
            *(_QWORD *)(v50 + 8) = v52;
            *v51 = 0LL;
            *((_QWORD *)v49 + 4) = 0LL;
            VIDMM_MDL_RANGE::`scalar deleting destructor'(v49);
            if ( v47 )
            {
              goto LABEL_45;
            }
          }
LABEL_62:
          __fastfail(3u);
        }
        goto LABEL_67;
      }
      v28 = (VIDMM_MDL_RANGE *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      v29 = v28;
      if ( v28 )
      {
        *((_QWORD *)v28 + 1) = *((_QWORD *)v6 + 1);
        *(_QWORD *)v28 = 0LL;
        *((_QWORD *)v28 + 2) = a2;
        *((_QWORD *)v28 + 5) = v72;
        *((_QWORD *)v28 + 3) = 0LL;
        *((_QWORD *)v28 + 4) = 0LL;
        v30 = (VIDMM_MDL_RANGE *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v32 = v30;
        if ( !v30 )
        {
          _InterlockedIncrement(&dword_1C0076874);
          WdLogSingleEntry1(6LL, 6502LL);
          DxgkLogInternalTriageEvent(v65, 262145LL, v66);
          VIDMM_MDL_RANGE::`scalar deleting destructor'(v29);
          v18 = -1073741801;
          goto LABEL_28;
        }
        *((_QWORD *)v30 + 2) = NextRange[2];
        *((_QWORD *)v30 + 1) = v73;
        *(_QWORD *)v30 = 0LL;
        *((_QWORD *)v30 + 5) = v72;
        *((_QWORD *)v30 + 3) = 0LL;
        *((_QWORD *)v30 + 4) = 0LL;
        if ( (int)VIDMM_MDL_RANGE::Lock(v29, v23, v31, 0LL, 0LL) < 0 )
        {
          _InterlockedIncrement(&dword_1C0076874);
          WdLogSingleEntry1(6LL, 6520LL);
          DxgkLogInternalTriageEvent(v59, 262145LL, v60);
        }
        else
        {
          v69 = VIDMM_MDL_RANGE::Lock(v32, &v23[(_QWORD)v73 - *((_QWORD *)v6 + 1)], v33, 0LL, 0LL);
          if ( v69 >= 0 )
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
            v18 = v69;
            goto LABEL_28;
          }
          _InterlockedIncrement(&dword_1C0076874);
          WdLogSingleEntry1(6LL, 6540LL);
          DxgkLogInternalTriageEvent(v61, 262145LL, v62);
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
        DxgkLogInternalTriageEvent(v63, 262145LL, v64);
      }
      v18 = -1073741801;
LABEL_28:
      v26 = *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)v72 + 32LL);
      v27 = *(unsigned int *)v26;
      if ( (unsigned int)(v27 - 3) <= 3 && (unsigned int)(v27 - 5) > 1 )
      {
        if ( !v74 )
        {
          CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v26, v27, v72);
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
          VidMmUnmapViewAsync(CurrentProcess, *(void **)(*(_QWORD *)v67 + 56LL), MappedBase);
        }
      }
      return v18;
    }
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 52LL, 9LL, 0LL, 0LL);
  return 3221225473LL;
}
