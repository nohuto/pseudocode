/*
 * XREFs of ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAU_VIDMM_MULTI_ALLOC@@IE@Z
 * Callees:
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::WaitForQueuedPresentLimit(
        DXGCONTEXT *this,
        unsigned int a2,
        char a3,
        struct COREDEVICEACCESS *a4)
{
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // ebp
  char *v12; // rdx

  if ( *((_BYTE *)this + 442) )
  {
    return 0LL;
  }
  LODWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                          + 736LL)
                                                                              + 8LL)
                                                                  + 184LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
                  a2,
                  0LL);
  if ( (_DWORD)v9 == -1071775486 )
  {
    if ( !a3 )
    {
LABEL_8:
      WdLogSingleEntry2(4LL, (int)v9, (__int64)this);
      if ( (_DWORD)v9 != -1071775486 && (_DWORD)v9 != -1073741130 && (_DWORD)v9 != -1071775232 )
      {
        WdLogSingleEntry1(1LL, 3638LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(STATUS_GRAPHICS_ALLOCATION_BUSY == ntStatus) || (STATUS_DEVICE_REMOVED == ntStatus) || (STATUS_GRAPHICS_GPU_E"
           "XCEPTION_ON_DEVICE == ntStatus)",
          3638LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      return (unsigned int)v9;
    }
    COREDEVICEACCESS::Release(a4);
    LOBYTE(v10) = 1;
    v9 = (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                            + 16LL)
                                                                                + 736LL)
                                                                    + 8LL)
                                                        + 184LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
           a2,
           v10);
    v11 = COREDEVICEACCESS::AcquireShared(a4, 0LL);
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(4LL, v9);
      COREDEVICEACCESS::AcquireSharedUncheck(a4, v12);
      return (unsigned int)v11;
    }
  }
  if ( (int)v9 < 0 )
  {
    goto LABEL_8;
  }
  return (unsigned int)v9;
}
