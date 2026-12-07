/*
 * XREFs of MiPrepareToHotPatchImage
 * Callers:
 *     MiPrepareToHotPatchVad
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     MiAllocatePool
 *     MiCheckUnsupportedSections
 *     MiCommitHotPatchTable
 *     MiMapHotPatchImageInSystemSpace
 *     MiPrepareImagePagesForHotPatch
 *     MiProcessHotPatchUndoTable
 *     RtlCheckCurrentPatchesApplied
 *     RtlClearAllBits
 *     RtlCountRequiredHotPatchAddressTableEntries
 *     RtlEnumerateHotPatchPatches
 *     RtlFindHotPatchBase
 *     RtlFindNextForwardRunClear
 *     RtlHotPatchSynchronizationRequired
 *     RtlSetAllBits
 */

__int64 __fastcall MiPrepareToHotPatchImage(__int64 a1, unsigned int *a2, _BYTE *a3)
{
  _BYTE *v3; // r14
  unsigned __int8 v6; // r15
  _QWORD *Pool; // rax
  PRTL_BITMAP *v8; // r8
  int v9; // ebx
  unsigned int *v10; // r13
  _QWORD *v11; // rax
  RTL_BITMAP *v12; // rcx
  __int64 v13; // rdx
  unsigned int *v14; // rbx
  unsigned int *v15; // r12
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // r12d
  int v19; // r11d
  unsigned int v20; // r8d
  unsigned int *v21; // rcx
  unsigned int v22; // r9d
  _BYTE *v23; // rax
  const void *v24; // rdx
  _QWORD *v25; // rax
  RTL_BITMAP *v26; // rcx
  __int64 v27; // r9
  ULONG v28; // edx
  PRTL_BITMAP *v29; // r12
  int v30; // r15d
  ULONG NextForwardRunClear; // eax
  ULONG v32; // r14d
  __int64 v33; // rcx
  int v35; // [rsp+20h] [rbp-128h]
  int v36; // [rsp+40h] [rbp-108h]
  int v37; // [rsp+48h] [rbp-100h]
  int v38; // [rsp+50h] [rbp-F8h]
  int v39; // [rsp+58h] [rbp-F0h]
  _DWORD v40[2]; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int *v41; // [rsp+78h] [rbp-D0h]
  unsigned int *v42; // [rsp+80h] [rbp-C8h]
  int *v43; // [rsp+88h] [rbp-C0h]
  __int128 v44; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE *v45; // [rsp+A0h] [rbp-A8h]
  _BYTE *v46; // [rsp+A8h] [rbp-A0h]
  PRTL_BITMAP *v47; // [rsp+B0h] [rbp-98h]
  _BYTE v48[136]; // [rsp+C0h] [rbp-88h] BYREF
  unsigned int *v49; // [rsp+150h] [rbp+8h]
  _BYTE *StartingRunIndex; // [rsp+160h] [rbp+18h] BYREF
  unsigned __int8 v52; // [rsp+168h] [rbp+20h]

  StartingRunIndex = a3;
  v3 = a3;
  v44 = 0LL;
  memset(v48, 0, 0x48uLL);
  if ( v3 )
  {
    v6 = 0;
  }
  else
  {
    v3 = v48;
    StartingRunIndex = v48;
    v6 = 1;
  }
  v52 = v6;
  v46 = v3;
  v42 = (unsigned int *)(a1 + 32);
  Pool = MiAllocatePool(
           256LL,
           8 * ((unsigned int)((*(_DWORD *)(a1 + 32) & 0x3F000) != 0) + 2 + (*(_DWORD *)(a1 + 32) >> 18)),
           0x20206D4Du);
  v8 = (PRTL_BITMAP *)(a1 + 48);
  v47 = (PRTL_BITMAP *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = *(_DWORD *)(a1 + 32) >> 12;
    Pool[1] = Pool + 2;
  }
  if ( !*v8 )
  {
    return (unsigned int)-1073741670;
  }
  RtlSetAllBits(*v8);
  v10 = (unsigned int *)(v3 + 16);
  v45 = v3 + 16;
  v43 = (int *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = 16 * *((_DWORD *)v3 + 4);
  if ( !a2 )
  {
    v11 = MiAllocatePool(64LL, 8 * (((*v10 & 0x3F) != 0) + 2 + (*v10 >> 6)), 0x20206D4Du);
    *(_QWORD *)(a1 + 40) = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = *v10;
      v11[1] = v11 + 2;
    }
    v12 = *(RTL_BITMAP **)(a1 + 40);
    if ( !v12 )
    {
      return (unsigned int)-1073741670;
    }
    RtlClearAllBits(v12);
    MiProcessHotPatchUndoTable(a1, (__int64)v3);
    v14 = 0LL;
    v15 = a2;
    goto LABEL_35;
  }
  v41 = (unsigned int *)((char *)a2 + *((unsigned int *)RtlFindHotPatchBase(a2) + 6));
  v40[0] = 0;
  v9 = RtlCountRequiredHotPatchAddressTableEntries(
         *(_QWORD *)(a1 + 8),
         *v42,
         v16,
         *(_QWORD *)(a1 + 24),
         *v10,
         a2,
         v41,
         v6,
         v36,
         v37,
         v38,
         v39,
         v40);
  v40[1] = v9;
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v17 = *v10;
  if ( v40[0] )
  {
    v18 = v17 + v40[0];
    v19 = 16 * (v17 + v40[0]);
    *v43 = v19;
    v20 = 2 * (((8 * (unsigned __int64)v18) >> 12) + (((8LL * v18) & 0xFFF) != 0));
    LODWORD(StartingRunIndex) = v20;
    v21 = (unsigned int *)(v3 + 20);
    v49 = (unsigned int *)(v3 + 20);
    v22 = *((_DWORD *)v3 + 5);
    if ( v20 > v22 )
    {
      if ( v19 + *v42 > ((*(unsigned int *)(*(_QWORD *)a1 + 28LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)a1 + 33LL) << 32))
                       - (*(unsigned int *)(*(_QWORD *)a1 + 24LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)a1 + 32LL) << 32))
                       + 1) << 12 )
      {
        return (unsigned int)-1073741671;
      }
      v9 = MiCommitHotPatchTable(*(_QWORD *)a1, *(_QWORD *)(a1 + 24) + (v22 << 12), v20 - v22, v22 << 12);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      v21 = (unsigned int *)(v3 + 20);
      *((_DWORD *)v3 + 5) = (_DWORD)StartingRunIndex;
    }
  }
  else
  {
    v18 = *v10;
    v21 = (unsigned int *)(v46 + 20);
    v49 = (unsigned int *)(v46 + 20);
  }
  if ( !v6 )
  {
    if ( v18 > *v10 )
    {
      v23 = MiAllocatePool(256LL, 6 * v18, 0x48555048u);
      StartingRunIndex = v23;
      if ( !v23 )
      {
        return (unsigned int)v9;
      }
      v24 = (const void *)*((_QWORD *)v3 + 3);
      if ( v24 )
      {
        memmove(v23, v24, 6 * *v10);
        ExFreePoolWithTag(*((PVOID *)v3 + 3), 0);
        v23 = StartingRunIndex;
      }
      *((_QWORD *)v3 + 3) = v23;
    }
    v25 = MiAllocatePool(64LL, 8 * ((v18 >> 6) + ((v18 & 0x3F) != 0) + 2), 0x20206D4Du);
    *(_QWORD *)(a1 + 40) = v25;
    if ( v25 )
    {
      *(_DWORD *)v25 = v18;
      v25[1] = v25 + 2;
    }
    v26 = *(RTL_BITMAP **)(a1 + 40);
    if ( !v26 )
    {
      return (unsigned int)-1073741670;
    }
    RtlClearAllBits(v26);
    MiProcessHotPatchUndoTable(a1, (__int64)v3);
    v21 = v49;
  }
  if ( !*v43 || (v9 = MiPrepareImagePagesForHotPatch((__int64 *)a1, *(_QWORD *)(a1 + 24), *v21), v9 >= 0) )
  {
    *(_QWORD *)&v44 = a1;
    *((_QWORD *)&v44 + 1) = v6;
    v15 = a2;
    RtlEnumerateHotPatchPatches(
      a2,
      v41,
      (__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, __int64))MiPrepareToHotPatchImagePatchCallback,
      (__int64)&v44);
    v9 = MiCheckUnsupportedSections((PRTL_BITMAP *)a1);
    if ( v9 >= 0 )
    {
      v14 = v41;
LABEL_35:
      if ( !v6 )
      {
        if ( !(unsigned int)RtlCheckCurrentPatchesApplied(
                              *(_QWORD *)(a1 + 8),
                              v13,
                              *(_QWORD *)(a1 + 24),
                              *((unsigned int **)v3 + 3),
                              *v10) )
        {
          return (unsigned int)-1073740628;
        }
        LOBYTE(StartingRunIndex) = 0;
        RtlHotPatchSynchronizationRequired(
          *(_QWORD *)(a1 + 8),
          v15,
          v14,
          v27,
          v35,
          *(_QWORD *)(a1 + 24),
          *((_QWORD *)v3 + 3),
          *(PRTL_BITMAP *)(a1 + 40),
          v36,
          v37,
          v38,
          v39,
          &StartingRunIndex);
        RtlClearAllBits(*(PRTL_BITMAP *)(a1 + 40));
        if ( (_BYTE)StartingRunIndex )
        {
          *(_DWORD *)(a1 + 140) |= 1u;
        }
      }
      LODWORD(StartingRunIndex) = 0;
      v28 = 0;
      v29 = v47;
      while ( 1 )
      {
        NextForwardRunClear = RtlFindNextForwardRunClear(*v29, v28, (PULONG)&StartingRunIndex);
        v32 = NextForwardRunClear;
        if ( !NextForwardRunClear )
        {
          break;
        }
        v30 = (int)StartingRunIndex;
        v9 = MiPrepareImagePagesForHotPatch(
               (__int64 *)a1,
               *(_QWORD *)(a1 + 8) + (unsigned int)((_DWORD)StartingRunIndex << 12),
               NextForwardRunClear);
        if ( v9 < 0 )
        {
          return (unsigned int)v9;
        }
        LODWORD(StartingRunIndex) = v32 + v30;
        v28 = v32 + v30;
      }
      v9 = MiMapHotPatchImageInSystemSpace((_QWORD *)a1);
      if ( v9 >= 0 )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 24LL);
        *(_QWORD *)(a1 + 72) = v33;
        *(_QWORD *)(a1 + 80) = v33 + *v42;
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
