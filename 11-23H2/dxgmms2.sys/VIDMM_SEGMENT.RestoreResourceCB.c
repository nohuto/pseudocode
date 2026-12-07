/*
 * XREFs of ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_SEGMENT::RestoreResourceCB(
        VIDMM_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        bool *a3,
        void *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct _VIDMM_GLOBAL_ALLOC *i; // rbx
  _QWORD *j; // rsi

  if ( VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB((_VIDMM_GLOBAL_ALLOC_NONPAGED **)a2) )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    if ( (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v6, &EventVidMmRestoreResource, v7, a2);
    }
    v8 = VIDMM_MEMORY_SEGMENT::TransferToSegment(this, a2, 0LL, 1);
    if ( v8 < 0 )
    {
      v9 = v8;
      WdLogSingleEntry1(1LL, v8);
      DxgkLogInternalTriageEvent(
        v10,
        0x40000LL,
        v11,
        (__int64)L"Failed to restore contents of resource. Status=0x%.8x",
        v9,
        0LL,
        0LL,
        0LL);
      for ( i = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 34);
            i != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272);
            i = *(struct _VIDMM_GLOBAL_ALLOC **)i )
      {
        for ( j = (_QWORD *)*((_QWORD *)i - 2); j != (_QWORD *)((char *)i - 16); j = (_QWORD *)*j )
        {
          VidSchMarkDeviceAsError(*(_QWORD *)(*(j - 4) + 32LL), 0x18u, 0LL);
        }
      }
    }
    *((_BYTE *)a2 + 83) = 1;
    ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 65, 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
  }
  return 0LL;
}
