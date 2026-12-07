/*
 * XREFs of ?Free@VIDMM_PROCESS_HEAP@@UEAAXPEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pxqqt_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::Free(VIDMM_PROCESS_HEAP *this, struct _VIDMM_LOCAL_ALLOC *a2, __int64 a3)
{
  _DWORD *v3; // rbx
  int v6; // ecx
  __int64 v7; // r8
  __int64 *v8; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v10; // eax
  _QWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // [rsp+28h] [rbp-20h]
  __int64 v18; // [rsp+30h] [rbp-18h]

  v3 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( PsGetCurrentProcess(this, a2, a3) != **((_QWORD **)this + 1) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  if ( (*v3 & 1) != 0 )
  {
    v6 = v3[6];
    if ( (unsigned int)(v6 - 3) > 3 )
    {
      MmUnsecureVirtualMemory(*((HANDLE *)v3 + 6));
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v8 = (__int64 *)(v3 + 14);
      (*((void (__fastcall **)(__int64, _DWORD *, _DWORD *, __int64))VirtualMemoryInterface + 2))(
        -1LL,
        v3 + 2,
        v3 + 14,
        0x8000LL);
    }
    else
    {
      if ( (unsigned int)(v6 - 5) <= 1 )
      {
        MmUnmapViewInSystemSpace(*((PVOID *)v3 + 1));
      }
      ObCloseHandle(*((HANDLE *)v3 + 5), (*((_QWORD *)v3 + 5) & 0xFFFFFFFF80000000uLL) == 0);
      VidMmDereferenceObjectAsync(*((PVOID *)v3 + 4));
      v8 = (__int64 *)(v3 + 14);
    }
    *(_QWORD *)(*((_QWORD *)this + 1) + 144LL) -= *v8;
    *(_QWORD *)(*((_QWORD *)this + 1) + 136LL) -= *v8;
    --*(_DWORD *)(*((_QWORD *)this + 1) + 156LL);
    v10 = v3[6];
    v11 = (_QWORD *)*((_QWORD *)this + 1);
    if ( v10 == 1 )
    {
      v11[20] -= *v8;
      *(_QWORD *)(*((_QWORD *)this + 1) + 168LL) -= *v8;
    }
    else
    {
      v12 = v10 == 2;
      v13 = *v8;
      if ( v12 )
      {
        v11[22] -= v13;
        *(_QWORD *)(*((_QWORD *)this + 1) + 184LL) -= *v8;
      }
      else
      {
        v11[24] -= v13;
        *(_QWORD *)(*((_QWORD *)this + 1) + 200LL) -= *v8;
      }
    }
    if ( bTracingEnabled )
    {
      if ( (unsigned int)(v3[6] - 3) > 3 )
      {
        v14 = *((_QWORD *)v3 + 1);
      }
      else
      {
        v14 = *((_QWORD *)v3 + 4);
      }
      if ( (byte_1C0076A41 & 8) != 0 )
      {
        McTemplateK0qxxx_EtwWriteTransfer(
          v14,
          &EventDestroyProcessAllocationDetails,
          v7,
          *(_DWORD *)(*((_QWORD *)this + 1) + 8LL),
          (char)v3,
          *v8,
          v14);
      }
      if ( bTracingEnabled )
      {
        v15 = (unsigned int)v3[6];
        if ( (unsigned int)(v15 - 3) > 3 )
        {
          v16 = *((_QWORD *)v3 + 1);
        }
        else
        {
          v16 = *((_QWORD *)v3 + 4);
        }
        if ( (byte_1C0076A42 & 2) != 0 )
        {
          LODWORD(v18) = *(_DWORD *)(*((_QWORD *)this + 1) + 8LL);
          LODWORD(v17) = v3[6];
          McTemplateK0pxqqt_EtwWriteTransfer(v15, &EventDestroyProcessAllocation, *v8, v16, *v8, v17, v18, 0);
        }
      }
    }
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 64), v3);
  }
  else
  {
    VIDMM_PROCESS_HEAP::FreeSmallAllocation(this, a2);
  }
}
