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
  unsigned int v12; // ebx
  signed int SectionStrongImageReference; // ebx
  unsigned __int64 SessionVm; // rax
  __int64 v15; // r12
  int v16; // eax
  void *v17; // rcx
  __int64 v18; // r12
  char *v19; // r12
  int v20; // eax
  int v21; // eax
  int v22; // eax
  unsigned int BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  BOOL v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  char *HotPatchBase; // [rsp+58h] [rbp-B0h]
  _QWORD v28[8]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v29; // [rsp+A8h] [rbp-60h]
  void *v30; // [rsp+B0h] [rbp-58h]
  _RTL_BITMAP_EX v31[7]; // [rsp+B8h] [rbp-50h] BYREF
  _RTL_BITMAP_EX v32[10]; // [rsp+128h] [rbp+20h] BYREF
  int v33; // [rsp+1E0h] [rbp+D8h]

  v24 = 0;
  LODWORD(v26) = 0;
  v25 = 0;
  v33 = 0;
  v6 = 0LL;
  memset(v28, 0, sizeof(v28));
  if ( (*(_DWORD *)(a2 + 196) & 0x20) != 0 )
  {
    return 3221225496LL;
  }
  v28[3] = RtlFindHotPatchInformation(*(char **)(a1 + 48));
  v8 = (_DWORD *)v28[3];
  HotPatchBase = RtlFindHotPatchBase((unsigned int *)v28[3]);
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
  memset(v31, 0, 0x68uLL);
  v31[0].SizeOfBitMap = a2;
  v31[0].Buffer = (unsigned __int64 *)HotPatchBase;
  LODWORD(v31[1].Buffer) = (v11 >> 12) + ((v11 & 0xFFF) != 0);
  memset(v32, 0, 0x68uLL);
  v32[0].SizeOfBitMap = a1;
  LODWORD(v32[1].Buffer) = (v10 >> 12) + ((v10 & 0xFFF) != 0);
  if ( !*(_QWORD *)(a2 + 280) )
  {
    goto LABEL_11;
  }
  result = VslDetermineHotPatchUndoTableSize(*(_QWORD *)(a2 + 48), &v24);
  if ( (int)result < 0 )
  {
    return result;
  }
  v12 = v24;
  if ( !v24 )
  {
    goto LABEL_11;
  }
  v28[5] = MiAllocatePool(256LL, v24, 0x54555048u);
  if ( !v28[5] )
  {
    return 3221225626LL;
  }
  SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), v28[5], v12);
  if ( SectionStrongImageReference >= 0 )
  {
LABEL_11:
    if ( (a4 & 1) != 0 )
    {
      SessionVm = MiGetSessionVm();
    }
    else
    {
      SessionVm = (unsigned __int64)MiGetAnyMultiplexedVm(1);
    }
    v29 = 0LL;
    v15 = SessionVm;
    v16 = *(_DWORD *)(a1 + 196);
    v17 = *(void **)(a2 + 136);
    v30 = v17;
    if ( (v16 & 0x20) == 0 && v17 != (void *)1 )
    {
      if ( (a4 & 1) != 0 )
      {
        v29 = MiSessionLookupImage(*(_QWORD *)(a2 + 48));
        v17 = (void *)v29[11];
        v30 = v17;
      }
      v6 = MiAddEntryToImportList((__int64 *)v17, a1);
      if ( !v6 )
      {
        SectionStrongImageReference = -1073741670;
        goto LABEL_64;
      }
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64)v31, v15);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64)v32, v15);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    v18 = *((unsigned int *)HotPatchBase + 6);
    v28[0] = v31;
    v28[4] = (char *)v8 + v18;
    v28[1] = v32;
    v28[2] = a3;
    v24 = !(a4 & 1);
    SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v28, v24);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)v31);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_64;
    }
    if ( (*(_BYTE *)(a1 + 196) & 0x20) == 0 && (a4 & 1) != 0 )
    {
      SectionStrongImageReference = MiCheckPatchesInSupportedSections((__int64)v28);
      if ( SectionStrongImageReference < 0 )
      {
        goto LABEL_64;
      }
    }
    SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v28);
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
      v19 = HotPatchBase;
      goto LABEL_45;
    }
    if ( (MiFlags & 0x40000) == 0
      || !(unsigned int)RtlPatchContainsCallTarget(v8)
      || (SectionStrongImageReference = MiAllocateKernelCfgBitmapPageTables(
                                          *(_QWORD *)(a1 + 48),
                                          *(_DWORD *)(a1 + 64),
                                          0),
          SectionStrongImageReference >= 0) )
    {
      v19 = HotPatchBase;
      v20 = VslApplyHotPatch(
              *((_QWORD *)HotPatchBase + 7),
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a2 + 48),
              a2,
              *(_QWORD *)(a1 + 48),
              a1,
              v24 | 2u,
              0LL);
      SectionStrongImageReference = v20;
      if ( v20 < 0 )
      {
        if ( v20 == -1073740628 )
        {
          KeBugCheckEx(0x1Au, 0x485019uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
        }
        goto LABEL_64;
      }
      SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v28);
      if ( SectionStrongImageReference >= 0 )
      {
        if ( (*(_DWORD *)(a2 + 196) & 0x100) != 0 )
        {
          v28[6] = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "__PatchMainCallout__");
        }
        if ( v28[6] )
        {
          LODWORD(v28[7]) = 0;
          SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&v28[6]);
          if ( SectionStrongImageReference < 0 )
          {
            goto LABEL_64;
          }
          v8 = (_DWORD *)v28[3];
          v25 = 1;
        }
        if ( (a4 & 1) != 0 )
        {
          MiLogHotPatchOperationStatus(
            *(_DWORD *)(a2 + 120),
            *(_DWORD *)(a2 + 156),
            (UNICODE_STRING *)(a1 + 72),
            SectionStrongImageReference,
            3);
          v21 = MiActOnPatchInAllSessions(a2, a1, 0, (__int64)v28);
          LODWORD(v26) = 1;
          SectionStrongImageReference = v21;
          if ( v21 < 0 )
          {
            goto LABEL_64;
          }
          v8 = (_DWORD *)v28[3];
        }
LABEL_45:
        if ( (*(_DWORD *)(a1 + 196) & 0x20) == 0 )
        {
          MiUpdatePatchInProgress(a2, a1, 0);
          v33 = 1;
        }
        v22 = VslApplyHotPatch(
                *((_QWORD *)v19 + 7),
                *(_QWORD *)(a1 + 112),
                *(_QWORD *)(a2 + 48),
                a2,
                *(_QWORD *)(a1 + 48),
                a1,
                v24,
                0LL);
        SectionStrongImageReference = v22;
        if ( v22 >= 0 )
        {
          if ( v28[6] )
          {
            LODWORD(v28[7]) = 1;
            MiInvokePatchCallback(a1, (__int64)&v28[6]);
            v25 = 0;
            if ( (a4 & 1) != 0 )
            {
              MiActOnPatchInAllSessions(a2, a1, 3, (__int64)&v28[6]);
            }
            v8 = (_DWORD *)v28[3];
          }
          if ( v6 )
          {
            if ( (a4 & 1) != 0 )
            {
              v29[11] = v6;
            }
            else
            {
              *(_QWORD *)(a2 + 136) = v6;
            }
            MiFreeLoadedImportList(v30);
            v6 = 0LL;
          }
          *(_QWORD *)(a2 + 280) = a1;
          if ( (*(_DWORD *)(a1 + 196) & 0x20) == 0 )
          {
            MiLinkHotPatchToBase(a2, a1, v8[2]);
            v33 = 0;
          }
          LODWORD(v26) = 0;
        }
        else if ( v22 == -1073740628 )
        {
          KeBugCheckEx(0x1Au, 0x48501AuLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
        }
        if ( v33 )
        {
          MiUpdatePatchInProgress(a2, a1, 1);
        }
      }
    }
  }
LABEL_64:
  MiUnlockDriverPages(v31);
  MiUnlockDriverPages(v32);
  if ( v28[5] )
  {
    ExFreePoolWithTag((PVOID)v28[5], 0);
  }
  if ( v6 )
  {
    MiFreeLoadedImportList(v6);
  }
  if ( v25 )
  {
    LODWORD(v28[7]) = 2;
    MiInvokePatchCallback(a1, (__int64)&v28[6]);
  }
  if ( (_DWORD)v26 )
  {
    MiActOnPatchInAllSessions(a2, a1, 2, (__int64)v28);
  }
  return (unsigned int)SectionStrongImageReference;
}
