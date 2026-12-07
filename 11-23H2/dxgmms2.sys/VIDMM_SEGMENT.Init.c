/*
 * XREFs of ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?Init@VIDMM_APERTURE_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 *     ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 *     ?Init@VIDMM_SYSMEM_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX@ZP6AH1@Z@Z
 *     ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 *     ?ReportSegment@VIDMM_SEGMENT@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::Init(PHYSICAL_ADDRESS *this, void (*a2)(void *), union _LARGE_INTEGER *a3)
{
  VIDMM_LINEAR_POOL *v6; // rax
  VIDMM_LINEAR_POOL *v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  unsigned int HighPart; // r9d
  unsigned int LowPart; // r9d
  LONGLONG QuadPart; // rax
  PMDL PagesForMdl; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 result; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  const wchar_t *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  SIZE_T v24; // rax
  unsigned __int64 v25; // kr00_8
  PVOID v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v29; // [rsp+70h] [rbp+8h] BYREF

  if ( (this[10].LowPart & 0x1000) != 0 )
  {
    this[26].QuadPart = -1LL;
  }
  else
  {
    if ( !this[26].QuadPart )
    {
      this[26].QuadPart = this[6].QuadPart - this[9].QuadPart;
    }
    v6 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
    if ( v6 )
    {
      v7 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v6);
    }
    else
    {
      v7 = 0LL;
    }
    this[19].QuadPart = (LONGLONG)v7;
    if ( !v7 )
    {
      _InterlockedIncrement(&dword_1C00767B0);
      v18 = 474LL;
      WdLogSingleEntry1(6LL, 474LL);
      v21 = L"Couldn't allocate memory for the memory segment pool manager.\n";
      goto LABEL_23;
    }
    v8 = VIDMM_LINEAR_POOL::Init(v7, this[6].QuadPart, 1, a2, (int (*)(void *))IsAllocationOffered);
    v9 = v8;
    if ( v8 < 0 )
    {
      _InterlockedIncrement(&dword_1C00767B4);
      WdLogSingleEntry1(6LL, v8);
      DxgkLogInternalTriageEvent(
        v22,
        262145LL,
        v23,
        (__int64)L"Failed to initialize the pool manager for this segment, NtStatus=0x%08X.\n",
        v9,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v9;
    }
  }
  HighPart = this[10].HighPart;
  if ( !HighPart
    || (result = VIDMM_SEGMENT::BlockMemoryRanges(
                   (__int64)this,
                   6u,
                   12,
                   HighPart,
                   (unsigned __int64 *)&this[9].QuadPart),
        (int)result >= 0) )
  {
    LowPart = this[11].LowPart;
    if ( !LowPart
      || (v29 = 0LL, result = VIDMM_SEGMENT::BlockMemoryRanges((__int64)this, 7u, 18, LowPart, &v29), (int)result >= 0) )
    {
      if ( a3 )
      {
        QuadPart = a3->QuadPart;
      }
      else
      {
        QuadPart = *(_QWORD *)(*(_QWORD *)(this[1].QuadPart + 24) + 2216LL);
      }
      this[15].QuadPart = QuadPart;
      LODWORD(v9) = VIDMM_SEGMENT::InitializeForwardProgressMdl((VIDMM_SEGMENT *)this);
      if ( (int)v9 >= 0 )
      {
        PagesForMdl = MmAllocatePagesForMdl(gs_PhysicalAddressZero, this[15], gs_PhysicalAddressZero, 0x1000uLL);
        this[34].QuadPart = (LONGLONG)PagesForMdl;
        if ( PagesForMdl )
        {
          v14 = (unsigned int)dword_1C00762B4;
          this[30].LowPart = dword_1C00762B4;
          this[30].HighPart = 0;
          if ( (_DWORD)v14 )
          {
            v25 = v14;
            v24 = 16 * v14;
            if ( !is_mul_ok(v25, 0x10uLL) )
            {
              v24 = -1LL;
            }
            v26 = operator new[](v24, 0x36336956u, POOL_FLAG_NON_PAGED);
            this[31].QuadPart = (LONGLONG)v26;
            if ( !v26 )
            {
              this[30].LowPart = 0;
              _InterlockedIncrement(dword_1C0076884);
              WdLogSingleEntry1(6LL, 994LL);
              DxgkLogInternalTriageEvent(
                v27,
                262145LL,
                v28,
                (__int64)L"Couldn't allocate memory for segment pages history buffer\n",
                994LL,
                0LL,
                0LL,
                0LL);
            }
          }
          WdLogSingleEntry0(4LL);
          WdLogSingleEntry4(4LL, this[6].QuadPart, this[3].HighPart, this[3].LowPart, this[2].LowPart);
          if ( bTracingEnabled )
          {
            VIDMM_SEGMENT::ReportSegment((VIDMM_SEGMENT *)this, v15, v16);
          }
          return (unsigned int)v9;
        }
        _InterlockedIncrement(&dword_1C0076848);
        v18 = 553LL;
        WdLogSingleEntry1(6LL, 553LL);
        v21 = L"Couldn't allocate memory for aperture dummy rotation target page.";
LABEL_23:
        DxgkLogInternalTriageEvent(v19, 262145LL, v20, (__int64)v21, v18, 0LL, 0LL, 0LL);
        return 3221225495LL;
      }
      return (unsigned int)v9;
    }
  }
  return result;
}
