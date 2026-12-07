/*
 * XREFs of ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_K@Z
 * Callers:
 *     VidSchiCreateNodeSchedulingLog
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEAAKXZ
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RegisterSchLog@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_SCH_LOG@@@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     _guard_dispatch_icall_nop
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     memset
 */

__int64 __fastcall VIDMM_SCH_LOG::CreateSchLog(
        struct VIDMM_GLOBAL *this,
        unsigned int a2,
        __int64 a3,
        struct VIDMM_SCH_LOG **a4,
        void **a5,
        unsigned __int64 *a6)
{
  struct VIDMM_SCH_LOG **v6; // r13
  __int64 v7; // r12
  ULONG_PTR v9; // r15
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r13
  char *v13; // rax
  int Section; // eax
  _MDL *Mdl; // rax
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // r8
  struct _KTHREAD **VirtualAddressAllocator; // r12
  unsigned __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  ULONG_PTR Flags; // [rsp+20h] [rbp-118h]
  __int64 v26; // [rsp+28h] [rbp-110h]
  LARGE_INTEGER SectionOffset; // [rsp+80h] [rbp-B8h] BYREF
  ULONG_PTR ViewSize; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 *v29[2]; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v30[19]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v31; // [rsp+140h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+148h] [rbp+10h]
  ULONG_PTR v33; // [rsp+150h] [rbp+18h] BYREF
  struct VIDMM_SCH_LOG **v34; // [rsp+158h] [rbp+20h]

  v34 = a4;
  v32 = a2;
  v6 = a4;
  v7 = a2;
  v9 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  SectionOffset.QuadPart = 0LL;
  memset(v30, 0, 0x58uLL);
  v10 = 0LL;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v29,
    (struct DXGPUSHLOCKFAST *)(*(_QWORD *)this + 32LL));
  if ( *(_DWORD *)(*(_QWORD *)this + 24LL) == 1 )
  {
    v12 = *((_QWORD *)this + 5028) + 1616 * v7;
    if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() && *(char *)(v12 + 444) < 0 )
    {
      LODWORD(v11) = -1073741637;
LABEL_6:
      v6 = v34;
      goto LABEL_31;
    }
    v13 = (char *)operator new(0x60uLL, 0x65356956u, POOL_FLAG_PAGED);
    v10 = (unsigned __int64)v13;
    if ( v13 )
    {
      *(_QWORD *)v13 = 0LL;
      *(_OWORD *)(v13 + 8) = 0LL;
      *((_DWORD *)v13 + 6) = 0;
      *((_QWORD *)v13 + 4) = 0LL;
      *((_QWORD *)v13 + 5) = 0LL;
      *((_QWORD *)v13 + 6) = 0LL;
      *((_QWORD *)v13 + 7) = 0LL;
      *((_QWORD *)v13 + 8) = 0LL;
      *((_QWORD *)v13 + 9) = 0LL;
      *((_QWORD *)v13 + 10) = 0LL;
      v13[88] = 0;
    }
    else
    {
      v10 = 0LL;
    }
    v31 = v10;
    if ( !v10 )
    {
LABEL_11:
      LODWORD(v11) = -1073741801;
      goto LABEL_6;
    }
    *(_QWORD *)v10 = this;
    *(_DWORD *)(v10 + 24) = v7;
    *(_QWORD *)(v10 + 32) = v9;
    v33 = v9;
    LODWORD(v26) = 0x8000000;
    LODWORD(Flags) = 4;
    Section = MmCreateSection(v10 + 40, 0LL, 0LL, (__int64)&v33, Flags, v26, 0LL, 0LL);
    v11 = Section;
    if ( Section < 0 )
    {
      _InterlockedIncrement(&dword_1C0076908);
      WdLogSingleEntry1(6LL, Section);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to create section for VidMm scheduler log, Status=0x%.8x",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_6;
    }
    ViewSize = v9;
    LODWORD(v11) = MmMapViewInSystemSpaceEx(*(PVOID *)(v10 + 40), (PVOID *)(v10 + 48), &ViewSize, &SectionOffset, 0LL);
    if ( (int)v11 < 0 )
    {
      _InterlockedIncrement(&dword_1C00768A4);
      WdLogSingleEntry1(6LL, 140LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to map view of section for VidMm scheduler log",
        140LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_6;
    }
    Mdl = VidMmiAllocateMdl(*(_QWORD *)(v10 + 48), v9);
    *(_QWORD *)(v10 + 72) = Mdl;
    if ( !Mdl )
    {
      _InterlockedIncrement(&dword_1C007690C);
      WdLogSingleEntry1(6LL, 149LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate Mdl for VidMm scheduler log",
        149LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_11;
    }
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    *(_BYTE *)(v10 + 88) = 1;
    if ( (*(_BYTE *)(v12 + 444) & 4) == 0 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))DxgCoreInterface[88])(
              *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
              *(_QWORD *)(v10 + 32),
              v10,
              v10 + 80);
      LODWORD(v11) = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry1(3LL, v16);
        goto LABEL_6;
      }
    }
    v17 = VIDMM_GLOBAL::AdapterId(this);
    VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                    g_pVidMmSystemProcess,
                                                    v17,
                                                    v7);
    if ( VirtualAddressAllocator )
    {
      v31 = 0LL;
      LODWORD(v11) = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                       VirtualAddressAllocator,
                       v9,
                       v18,
                       *((_QWORD *)this + 5118),
                       *((_QWORD *)this + 5119),
                       0x1000u,
                       &v31);
      if ( (int)v11 < 0 )
      {
        goto LABEL_29;
      }
      v20 = v31;
      *(_QWORD *)(v10 + 56) = v31;
      v21 = v32;
      v22 = CVirtualAddressAllocator::MapVirtualAddressRange(
              VirtualAddressAllocator,
              v10,
              0LL,
              7,
              v9,
              v20,
              0LL,
              0LL,
              0x1000u,
              (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
              0LL,
              v32,
              0LL,
              0,
              0);
      if ( !v22 )
      {
        WdLogSingleEntry0(3LL);
        LODWORD(v11) = -1073741823;
        goto LABEL_6;
      }
      *(_QWORD *)(v10 + 64) = v22;
      LODWORD(v30[0]) = 113;
      v30[6] = v22;
      v30[5] = VirtualAddressAllocator;
      HIDWORD(v30[0]) = v21;
      v23 = ((__int64 (__fastcall *)(_QWORD))DxgCoreInterface[90])(*(_QWORD *)(v10 + 80));
      VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v30[7], *(struct _MDL **)(v10 + 72), v23);
      LODWORD(v11) = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v30, 1);
      if ( (int)v11 < 0 )
      {
LABEL_29:
        WdLogSingleEntry0(3LL);
        goto LABEL_6;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 193LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get VA allocator for the system process",
        193LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v29);
    LODWORD(v11) = VIDMM_GLOBAL::RegisterSchLog(this, (struct VIDMM_SCH_LOG *)v10);
    if ( (int)v11 >= 0 )
    {
      VIDMM_PROCESS::OpenAdapter((struct _KTHREAD **)g_pVidMmSystemProcess, this);
      *v34 = (struct VIDMM_SCH_LOG *)v10;
      *a5 = *(void **)(v10 + 48);
      *a6 = *(_QWORD *)(v10 + 56);
      goto LABEL_34;
    }
    goto LABEL_29;
  }
  LODWORD(v11) = -1073741801;
LABEL_31:
  if ( v10 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'((VIDMM_SCH_LOG *)v10);
  }
  *v6 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
LABEL_34:
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v29);
  return (unsigned int)v11;
}
