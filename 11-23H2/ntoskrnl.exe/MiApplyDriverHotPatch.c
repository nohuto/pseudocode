/*
 * XREFs of MiApplyDriverHotPatch
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memset
 *     MiActOnPatchInAllSessions
 *     MiAddEntryToImportList
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiAllocatePool
 *     MiApplyHotPatchToDriverDataPages
 *     MiCheckPatchesInSupportedSections
 *     MiFreeLoadedImportList
 *     MiGetAnyMultiplexedVm
 *     MiGetSectionStrongImageReference
 *     MiGetSessionVm
 *     MiIdentifyImageDiscardablePages
 *     MiIdentifyPatchImageDataPages
 *     MiInvokePatchCallback
 *     MiLinkHotPatchToBase
 *     MiLogHotPatchOperationStatus
 *     MiPrepareDriverForHotPatch
 *     MiPrepareDriverPatchState
 *     MiSessionLookupImage
 *     MiUnlockDriverPages
 *     MiUpdatePatchInProgress
 *     RtlFindExportedRoutineByName
 *     RtlFindHotPatchBase
 *     RtlFindHotPatchInformation
 *     RtlPatchContainsCallTarget
 *     RtlValidateHotPatchBase
 *     VslApplyHotPatch
 *     VslDetermineHotPatchUndoTableSize
 *     VslObtainHotPatchUndoTable
 */

__int64 __fastcall MiApplyDriverHotPatch(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  _QWORD *v6; // r15
  __int64 result; // rax
  _DWORD *v8; // r14
  _DWORD *v9; // rcx
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // ebx
  signed int SectionStrongImageReference; // ebx
  char *SessionVm; // rax
  __int64 v18; // r12
  int v19; // eax
  void *v20; // rcx
  __int64 v21; // r12
  __int64 v22; // r12
  char *v23; // r12
  int v24; // eax
  int v25; // eax
  int v26; // eax
  unsigned int BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  BOOL v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh]
  __int64 v30; // [rsp+50h] [rbp-B8h]
  char *HotPatchBase; // [rsp+58h] [rbp-B0h]
  _QWORD v32[8]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v33; // [rsp+A8h] [rbp-60h]
  void *v34; // [rsp+B0h] [rbp-58h]
  _RTL_BITMAP_EX v35[7]; // [rsp+B8h] [rbp-50h] BYREF
  _RTL_BITMAP_EX v36[10]; // [rsp+128h] [rbp+20h] BYREF
  int v37; // [rsp+1E0h] [rbp+D8h]

  v28 = 0;
  LODWORD(v30) = 0;
  v29 = 0;
  v37 = 0;
  v6 = 0LL;
  memset(v32, 0, sizeof(v32));
  if ( (*(_DWORD *)(a2 + 196) & 0x20) != 0 )
  {
    return 3221225496LL;
  }
  v32[3] = RtlFindHotPatchInformation(*(char **)(a1 + 48));
  v8 = (_DWORD *)v32[3];
  HotPatchBase = RtlFindHotPatchBase((unsigned int *)v32[3]);
  if ( !HotPatchBase )
  {
    return 3221225595LL;
  }
  v10 = *(_DWORD *)(a1 + 64);
  v11 = *(_DWORD *)(a2 + 64);
  if ( !RtlValidateHotPatchBase(v9, (__int64)HotPatchBase, v11, v10, BugCheckParameter4, 34404) )
  {
    return 3221225595LL;
  }
  memset(v35, 0, 0x68uLL);
  v35[0].SizeOfBitMap = a2;
  v35[0].Buffer = (unsigned __int64 *)HotPatchBase;
  LODWORD(v35[1].Buffer) = (v11 >> 12) + ((v11 & 0xFFF) != 0);
  memset(v36, 0, 0x68uLL);
  v36[0].SizeOfBitMap = a1;
  LODWORD(v36[1].Buffer) = (v10 >> 12) + ((v10 & 0xFFF) != 0);
  if ( !*(_QWORD *)(a2 + 280) )
  {
    goto LABEL_11;
  }
  result = VslDetermineHotPatchUndoTableSize(*(_QWORD *)(a2 + 48), &v28);
  if ( (int)result < 0 )
  {
    return result;
  }
  v15 = v28;
  if ( !v28 )
  {
    goto LABEL_11;
  }
  v32[5] = MiAllocatePool(256LL, v28, 0x54555048u);
  if ( !v32[5] )
  {
    return 3221225626LL;
  }
  SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), v32[5], v15);
  if ( SectionStrongImageReference >= 0 )
  {
LABEL_11:
    if ( (a4 & 1) != 0 )
    {
      SessionVm = (char *)MiGetSessionVm(v13, v12, v14);
    }
    else
    {
      SessionVm = MiGetAnyMultiplexedVm(1);
    }
    v33 = 0LL;
    v18 = (__int64)SessionVm;
    v19 = *(_DWORD *)(a1 + 196);
    v20 = *(void **)(a2 + 136);
    v34 = v20;
    if ( (v19 & 0x20) == 0 && v20 != (void *)1 )
    {
      if ( (a4 & 1) != 0 )
      {
        v33 = MiSessionLookupImage(*(_QWORD *)(a2 + 48));
        v20 = (void *)v33[11];
        v34 = v20;
      }
      v6 = MiAddEntryToImportList((__int64 *)v20, a1);
      if ( !v6 )
      {
        SectionStrongImageReference = -1073741670;
        goto LABEL_64;
      }
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64)v35, v18);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64)v36, v18);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    v21 = *((unsigned int *)HotPatchBase + 6);
    v32[0] = v35;
    v22 = (__int64)v8 + v21;
    v32[4] = v22;
    v32[1] = v36;
    v32[2] = a3;
    v28 = !(a4 & 1);
    SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v32, v28);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)v35);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    if ( (*(_BYTE *)(a1 + 196) & 0x20) == 0 && (a4 & 1) != 0 )
    {
      SectionStrongImageReference = MiCheckPatchesInSupportedSections((__int64)v32);
      if ( SectionStrongImageReference < 0 )
      {
        goto LABEL_64;
      }
    }
    SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v32);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    HotPatchBase = *(char **)(a3 + 96);
    SectionStrongImageReference = MiGetSectionStrongImageReference((__int64)HotPatchBase);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    if ( (*(_DWORD *)(a1 + 196) & 0x20) != 0 )
    {
      v23 = HotPatchBase;
      goto LABEL_45;
    }
    if ( (MiFlags & 0x40000) == 0
      || !(unsigned int)RtlPatchContainsCallTarget(v8, v22)
      || (SectionStrongImageReference = MiAllocateKernelCfgBitmapPageTables(
                                          *(_QWORD *)(a1 + 48),
                                          *(_DWORD *)(a1 + 64),
                                          0LL),
          SectionStrongImageReference >= 0) )
    {
      v23 = HotPatchBase;
      v24 = VslApplyHotPatch(
              *((_QWORD *)HotPatchBase + 7),
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a2 + 48),
              a2,
              *(_QWORD *)(a1 + 48),
              a1,
              v28 | 2u,
              0LL);
      SectionStrongImageReference = v24;
      if ( v24 < 0 )
      {
        if ( v24 == -1073740628 )
        {
          KeBugCheckEx(0x1Au, 0x485019uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
        }
        goto LABEL_64;
      }
      SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v32);
      if ( SectionStrongImageReference >= 0 )
      {
        if ( (*(_DWORD *)(a2 + 196) & 0x100) != 0 )
        {
          v32[6] = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "__PatchMainCallout__");
        }
        if ( v32[6] )
        {
          LODWORD(v32[7]) = 0;
          SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&v32[6]);
          if ( SectionStrongImageReference < 0 )
          {
            goto LABEL_64;
          }
          v8 = (_DWORD *)v32[3];
          v29 = 1;
        }
        if ( (a4 & 1) != 0 )
        {
          MiLogHotPatchOperationStatus(
            *(_DWORD *)(a2 + 120),
            *(_DWORD *)(a2 + 156),
            (UNICODE_STRING *)(a1 + 72),
            SectionStrongImageReference,
            3);
          v25 = MiActOnPatchInAllSessions(a2, a1, 0, (__int64)v32);
          LODWORD(v30) = 1;
          SectionStrongImageReference = v25;
          if ( v25 < 0 )
          {
            goto LABEL_64;
          }
          v8 = (_DWORD *)v32[3];
        }
LABEL_45:
        if ( (*(_DWORD *)(a1 + 196) & 0x20) == 0 )
        {
          MiUpdatePatchInProgress(a2, a1, 0);
          v37 = 1;
        }
        v26 = VslApplyHotPatch(
                *((_QWORD *)v23 + 7),
                *(_QWORD *)(a1 + 112),
                *(_QWORD *)(a2 + 48),
                a2,
                *(_QWORD *)(a1 + 48),
                a1,
                v28,
                0LL);
        SectionStrongImageReference = v26;
        if ( v26 >= 0 )
        {
          if ( v32[6] )
          {
            LODWORD(v32[7]) = 1;
            MiInvokePatchCallback(a1, (__int64)&v32[6]);
            v29 = 0;
            if ( (a4 & 1) != 0 )
            {
              MiActOnPatchInAllSessions(a2, a1, 3, (__int64)&v32[6]);
            }
            v8 = (_DWORD *)v32[3];
          }
          if ( v6 )
          {
            if ( (a4 & 1) != 0 )
            {
              v33[11] = v6;
            }
            else
            {
              *(_QWORD *)(a2 + 136) = v6;
            }
            MiFreeLoadedImportList(v34);
            v6 = 0LL;
          }
          *(_QWORD *)(a2 + 280) = a1;
          if ( (*(_DWORD *)(a1 + 196) & 0x20) == 0 )
          {
            MiLinkHotPatchToBase(a2, a1, v8[2]);
            v37 = 0;
          }
          LODWORD(v30) = 0;
        }
        else if ( v26 == -1073740628 )
        {
          KeBugCheckEx(0x1Au, 0x48501AuLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
        }
        if ( v37 )
        {
          MiUpdatePatchInProgress(a2, a1, 1);
        }
      }
    }
  }
LABEL_64:
  MiUnlockDriverPages(v35);
  MiUnlockDriverPages(v36);
  if ( v32[5] )
  {
    ExFreePoolWithTag((PVOID)v32[5], 0);
  }
  if ( v6 )
  {
    MiFreeLoadedImportList(v6);
  }
  if ( v29 )
  {
    LODWORD(v32[7]) = 2;
    MiInvokePatchCallback(a1, (__int64)&v32[6]);
  }
  if ( (_DWORD)v30 )
  {
    MiActOnPatchInAllSessions(a2, a1, 2, (__int64)v32);
  }
  return (unsigned int)SectionStrongImageReference;
}
