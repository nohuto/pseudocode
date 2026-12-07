/*
 * XREFs of ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0VIDMM_CPU_HOST_APERTURE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?BlockRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?Init@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAVVIDMM_MEMORY_SEGMENT@@_KI@Z
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::Init(VIDMM_MEMORY_SEGMENT *this, void (*a2)(void *), union _LARGE_INTEGER *a3)
{
  __int64 v3; // rdi
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // r8
  char v9; // al
  int v10; // edx
  bool v11; // zf
  int v12; // ebp
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  VIDMM_CPU_HOST_APERTURE *v17; // rax
  VIDMM_CPU_HOST_APERTURE *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ecx
  int v26; // edx
  __int64 v27; // r8
  char v28; // cl
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rdi
  int v34; // edi
  unsigned int v35; // esi
  VIDMM_CPU_HOST_APERTURE *v36; // rcx
  __int128 SystemInformation; // [rsp+50h] [rbp-48h] BYREF
  __int128 v38; // [rsp+60h] [rbp-38h]

  v3 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v14 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v14 + 24) = *((unsigned int *)this + 4);
    *(_QWORD *)(v14 + 32) = this;
  }
  v6 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)(v6 + 32) < 0x9006u )
  {
    *((_DWORD *)this + 20) &= ~0x10u;
  }
  v7 = *((_DWORD *)this + 20);
  v8 = v6 + 24;
  if ( (v7 & 0x10) != 0 || (v9 = 0, (*(_DWORD *)(*(_QWORD *)v8 + 436LL) & 8) != 0) )
  {
    v9 = 1;
  }
  v10 = v7 | 0x10;
  *((_BYTE *)this + 474) = v9;
  *((_DWORD *)this + 20) = v10;
  if ( (v10 & 0x40) == 0 )
  {
    goto LABEL_8;
  }
  if ( *((_QWORD *)this + 8) > (unsigned __int64)(unsigned int)(qword_1C00765A8 - 0x800000) )
  {
    WdLogSingleEntry1(1LL, 278LL);
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"Driver dedicated too much system memory for video, system policy violated.\n",
      278LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  result = SysMmAllocateLogicalMemory(
             *(struct SYSMM_ADAPTER **)(*(_QWORD *)v8 + 224LL),
             *((_QWORD *)this + 6),
             this,
             (void **)this + 60);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)this + 1) + 7048LL) += *((_QWORD *)this + 6);
LABEL_8:
    v11 = (*((_DWORD *)this + 20) & 0x2000) == 0;
    *((_QWORD *)this + 26) = *((_QWORD *)this + 6);
    if ( !v11 )
    {
      v17 = (VIDMM_CPU_HOST_APERTURE *)operator new(0x48uLL, 0x35346956u, POOL_FLAG_PAGED);
      if ( v17 )
      {
        v18 = VIDMM_CPU_HOST_APERTURE::VIDMM_CPU_HOST_APERTURE(v17);
      }
      else
      {
        v18 = 0LL;
      }
      *((_QWORD *)this + 63) = v18;
      if ( !v18 )
      {
        _InterlockedIncrement(&dword_1C00768B4);
        WdLogSingleEntry1(6LL, 317LL);
        DxgkLogInternalTriageEvent(
          v19,
          262145LL,
          v20,
          (__int64)L"Failed to allocate space for CpuHostAperture, NtStatus=0x%08X\n",
          317LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v21 = VIDMM_CPU_HOST_APERTURE::Init(v18, this, *((_QWORD *)this + 4), *((_DWORD *)this + 10));
      v22 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(1LL, v21);
        DxgkLogInternalTriageEvent(
          v23,
          0x40000LL,
          v24,
          (__int64)L"Failed to initialize CPUHostAperture for segment. Status=0x%08X\n",
          v22,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v22;
      }
    }
    v12 = VIDMM_SEGMENT::Init((PHYSICAL_ADDRESS *)this, a2, 0LL);
    if ( v12 < 0 )
    {
      goto LABEL_11;
    }
    if ( (*((_DWORD *)this + 20) & 0x2000) == 0 )
    {
      goto LABEL_11;
    }
    if ( !*((_DWORD *)this + 22) )
    {
      goto LABEL_11;
    }
    v25 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 436LL);
    if ( (v25 & 0x8000) == 0 )
    {
      goto LABEL_11;
    }
    if ( (v25 & 0x10000) == 0 )
    {
      goto LABEL_11;
    }
    SystemInformation = 0LL;
    v38 = 0LL;
    if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20u, 0LL) < 0 )
    {
      goto LABEL_11;
    }
    if ( DWORD2(v38) != 1 )
    {
      if ( DWORD2(v38) == 2 )
      {
LABEL_33:
        v26 = 4;
LABEL_35:
        v27 = *((unsigned int *)this + 94);
        v28 = 12;
        if ( v27 != 4096 )
        {
          v28 = 16;
        }
        v29 = (__int64)SystemInformation >> v28;
        v30 = (unsigned int)(v38 * HIDWORD(SystemInformation) * v26);
        LOBYTE(v3) = ((v27 - 1) & v30) != 0;
        v31 = (v30 >> v28) - 1 + ((__int64)SystemInformation >> v28) + v3;
        v32 = *((__int64 *)this + 4) >> v28;
        v33 = v32 + (unsigned int)(*((_DWORD *)this + 10) - 1);
        if ( v32 > (__int64)SystemInformation >> v28 )
        {
          v29 = *((__int64 *)this + 4) >> v28;
        }
        if ( v33 >= v31 )
        {
          v33 = v31;
        }
        if ( v29 <= v33 )
        {
          v34 = v33 - v29;
          v35 = v29 - v32;
          WdLogSingleEntry2(4LL, v35, (unsigned int)(v34 + 1));
          v36 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 63);
          *((_DWORD *)this + 23) = v35;
          *((_DWORD *)this + 24) = v35 + v34;
          v12 = VIDMM_CPU_HOST_APERTURE::BlockRange(v36, (VIDMM_MEMORY_SEGMENT *)((char *)this + 92));
        }
        goto LABEL_11;
      }
      if ( DWORD2(v38) != 3 )
      {
        if ( DWORD2(v38) != 4 )
        {
LABEL_11:
          *((_BYTE *)this + 473) = 1;
          WdLogSingleEntry0(4LL);
          WdLogSingleEntry4(
            4LL,
            *((_QWORD *)this + 6),
            *((int *)this + 7),
            *((unsigned int *)this + 6),
            *((unsigned int *)this + 4));
          return (unsigned int)v12;
        }
        goto LABEL_33;
      }
    }
    v26 = 3;
    goto LABEL_35;
  }
  return result;
}
