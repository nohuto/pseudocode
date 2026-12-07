/*
 * XREFs of ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGING_PROCESS::InitPagingProcess(VIDMM_PAGING_PROCESS *this, struct VIDMM_GLOBAL *a2)
{
  VIDMM_PROCESS *v2; // rax
  VIDMM_DEVICE *v5; // rax
  void *KmdProcessHandle; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // r9
  __int64 v14; // rdx

  v2 = g_pVidMmSystemProcess;
  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = v2;
  v5 = (VIDMM_DEVICE *)operator new(0x140uLL, 0x38306956u, POOL_FLAG_PAGED);
  if ( v5 )
  {
    v5 = VIDMM_DEVICE::VIDMM_DEVICE(v5, a2, 0LL);
  }
  *((_QWORD *)this + 1) = v5;
  if ( v5 )
  {
    if ( (int)VIDMM_DEVICE::Init(v5, 1, 0LL) < 0 )
    {
      v10 = 8413LL;
      WdLogSingleEntry1(1LL, 8413LL);
      v13 = L"pVidMmDevice->Init failed";
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)this + 2) + 40936LL) & 4) != 0 )
      {
        KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(
                             *(DXGPROCESS **)(*(_QWORD *)this + 32LL),
                             *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL));
        v7 = 0LL;
        for ( *((_QWORD *)this + 3) = KmdProcessHandle;
              (unsigned int)v7 < *((_DWORD *)a2 + 1754);
              v7 = (unsigned int)(v7 + 1) )
        {
          v8 = *((_QWORD *)this + v7 + 4);
          if ( v8 )
          {
            *(_QWORD *)(v8 + 104) = *((_QWORD *)this + 1);
          }
        }
      }
      if ( *((char *)a2 + 40936) < 0 )
      {
        return 0LL;
      }
      if ( (int)VIDMM_PROCESS::OpenAdapter((struct _KTHREAD **)g_pVidMmSystemProcess, a2) >= 0 )
      {
        *((_BYTE *)a2 + 40936) |= 0x80u;
        return 0LL;
      }
      v10 = 8434LL;
      WdLogSingleEntry1(1LL, 8434LL);
      v13 = L"Failed to open adapter on Paging Process.\n";
    }
    v14 = 0x40000LL;
  }
  else
  {
    _InterlockedIncrement(&dword_1C0076810);
    v10 = 8406LL;
    WdLogSingleEntry1(6LL, 8406LL);
    v13 = L"Couldn't allocate memory for VidMmDevice.";
    v14 = 262145LL;
  }
  DxgkLogInternalTriageEvent(v11, v14, v12, (__int64)v13, v10, 0LL, 0LL, 0LL);
  VIDMM_PAGING_PROCESS::DestroyPagingProcess(this);
  return 3221225473LL;
}
