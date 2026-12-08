/*
 * XREFs of ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

void __fastcall VIDMM_RECYCLE_BLOCK::~VIDMM_RECYCLE_BLOCK(VIDMM_RECYCLE_BLOCK *this)
{
  __int64 *v2; // rsi
  void *v3; // rcx
  int *v4; // r8
  int v5; // edx
  void *v6; // rcx
  unsigned __int64 v7; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v9; // eax
  void **v10; // rcx
  unsigned int *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  VIDMM_RECYCLE_BLOCK **v14; // rdx
  VIDMM_RECYCLE_BLOCK **v15; // rcx
  void *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+38h] [rbp-20h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 40);
  v3 = (void *)*((_QWORD *)this + 5);
  v4 = (int *)*((_QWORD *)this + 4);
  v22 = *((_QWORD *)this + 6) - (_QWORD)v3;
  v5 = *v4;
  if ( (unsigned int)(*v4 - 9) <= 1 )
  {
    v16 = (void *)*((_QWORD *)this + 14);
    if ( v16 )
    {
      VIDMM_PROCESS::UnmapHostAddressesFromGuest(
        *(VIDMM_PROCESS **)(*((_QWORD *)v4 + 1) + 8LL),
        v16,
        *((_QWORD *)this + 15));
    }
  }
  else if ( (unsigned int)(v5 - 3) > 3 )
  {
    if ( v3 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v9 = (*((__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64))VirtualMemoryInterface + 2))(
             -1LL,
             v2,
             &v22,
             0x8000LL);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741558 )
      {
        v17 = v9;
        WdLogSingleEntry4(1LL, *v2, (__int64)this, v9, **(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 8LL));
        v21 = **(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 8LL);
        HIDWORD(v20) = HIDWORD(v17);
        HIDWORD(v19) = HIDWORD(this);
        DxgkLogInternalTriageEvent(v21, 0x40000LL, v18);
      }
    }
  }
  else
  {
    if ( (unsigned int)(v5 - 5) <= 1 && v3 )
    {
      MmUnmapViewInSystemSpace(v3);
    }
    v6 = (void *)*((_QWORD *)this + 7);
    if ( !v6 || *((_QWORD *)this + 8) )
    {
      v7 = *((_QWORD *)this + 8);
      if ( !v7 )
      {
        goto LABEL_13;
      }
      ObCloseHandle((HANDLE)v7, (v7 & 0xFFFFFFFF80000000uLL) == 0);
      v6 = (void *)*((_QWORD *)this + 7);
    }
    VidMmDereferenceObjectAsync(v6);
  }
LABEL_13:
  v10 = (void **)*((_QWORD *)this + 17);
  if ( v10 )
  {
    operator delete(*v10);
    operator delete(*((void **)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  if ( bTracingEnabled )
  {
    v11 = (unsigned int *)*((_QWORD *)this + 4);
    v12 = *v11;
    v13 = (unsigned int)(v12 - 3) <= 3 ? *((_QWORD *)this + 7) : *v2;
    if ( (byte_1C0076A42 & 2) != 0 )
    {
      LODWORD(v21) = 1;
      LODWORD(v20) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 1) + 8LL) + 8LL);
      LODWORD(v19) = *v11;
      McTemplateK0pxqqt_EtwWriteTransfer(
        v12,
        &EventDestroyProcessAllocation,
        (unsigned int)v20,
        v13,
        v22,
        v19,
        v20,
        v21);
    }
  }
  WdLogSingleEntry1(4LL, (__int64)this);
  v14 = (VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 2);
  if ( v14[1] != (VIDMM_RECYCLE_BLOCK *)((char *)this + 16)
    || (v15 = (VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 3), *v15 != (VIDMM_RECYCLE_BLOCK *)((char *)this + 16)) )
  {
    __fastfail(3u);
  }
  *v15 = (VIDMM_RECYCLE_BLOCK *)v14;
  v14[1] = (VIDMM_RECYCLE_BLOCK *)v15;
  --*(_QWORD *)(*((_QWORD *)this + 4) + 24LL);
}
