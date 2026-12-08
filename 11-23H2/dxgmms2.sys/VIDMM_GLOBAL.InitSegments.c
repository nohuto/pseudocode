/*
 * XREFs of ?InitSegments@VIDMM_GLOBAL@@QEAAJIPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUDXGK_SEGMENTDESCRIPTOR_INTERNAL@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAU_DXGK_QUERYSEGMENTOUT4@@KI@Z
 * Callees:
 *     ??0VIDMM_SEGMENT@@QEAA@PEAVVIDMM_GLOBAL@@IKKPEBUDXGK_SEGMENTDESCRIPTOR_INTERNAL@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     ?SetVprRange@VIDMM_SEGMENT@@QEAAJ_K0II0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     memset
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VIDMM_GLOBAL::InitSegments(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct VIDMM_PHYSICAL_ADAPTER *a3,
        struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *a4)
{
  unsigned int v4; // r11d
  unsigned __int64 v5; // rax
  unsigned __int8 v6; // si
  __int64 v7; // r15
  VIDMM_GLOBAL *v8; // r12
  unsigned int v10; // r13d
  int v11; // r15d
  struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *v12; // r14
  unsigned __int64 v13; // rdi
  bool v14; // zf
  BOOL v15; // ecx
  char v16; // al
  unsigned int v17; // edi
  int v18; // ecx
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  VIDMM_SEGMENT *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  NTSTATUS v25; // edi
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // eax
  unsigned __int64 v31; // rcx
  VIDMM_SEGMENT *v32; // rax
  VIDMM_SEGMENT *v33; // rsi
  __int64 *v34; // r12
  __int64 v35; // rdi
  __int64 v36; // r15
  __int64 v37; // rcx
  char v38; // al
  char v39; // cl
  VIDMM_SEGMENT *v40; // rax
  VIDMM_SEGMENT *v41; // rsi
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r10
  unsigned __int64 *v47; // r8
  unsigned __int64 v48; // rax
  const void *v49; // rax
  unsigned int v50; // r13d
  __int64 v51; // rsi
  __int64 v52; // r14
  __int64 v53; // rcx
  __int64 v54; // r15
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // rcx
  int v58; // eax
  int v59; // eax
  char v60; // al
  char v61; // cl
  PPCW_INSTANCE *v62; // rsi
  int v63; // eax
  wchar_t *v64; // rax
  __int64 v65; // rcx
  WCHAR *v66; // rbx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 result; // rax
  int v72; // eax
  __int64 v73; // rax
  unsigned __int64 v74; // rdx
  bool v75; // al
  PPCW_DATA Data; // [rsp+20h] [rbp-E0h]
  struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *v77; // [rsp+28h] [rbp-D8h]
  char v79; // [rsp+54h] [rbp-ACh]
  unsigned int v81; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  int v83; // [rsp+78h] [rbp-88h]
  unsigned __int64 v84; // [rsp+80h] [rbp-80h]
  _PCW_DATA v85; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v86[14]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v87; // [rsp+110h] [rbp+10h] BYREF
  __int64 v88; // [rsp+120h] [rbp+20h]

  v4 = *((_DWORD *)a3 + 7);
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = this;
  v81 = v4;
  v79 = 0;
  v84 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  if ( !*((_DWORD *)a3 + 8) )
  {
    goto LABEL_70;
  }
  v10 = v4;
  v11 = -v4;
  v83 = -v4;
  while ( 1 )
  {
    v12 = a4;
    v13 = v5;
    v14 = (*((_BYTE *)a3 + 444) & 0xA) == 0;
    v85.Data = (char *)a4 + 104;
    if ( !v14 && v10 == *((unsigned __int16 *)a3 + 18) )
    {
      memset(v86, 0, 0x68uLL);
      v15 = Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() != 0;
      v16 = *((_BYTE *)a3 + 444) & 1;
      if ( v15 )
      {
        if ( !v16 )
        {
          v17 = a2;
          if ( (*((_BYTE *)a3 + 444) & 4) != 0 )
          {
            v18 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 2808LL) + 344LL * a2 + 16) & 0x100 | 0x11800u) >> 4;
          }
          else
          {
            v18 = 4496;
          }
          goto LABEL_15;
        }
        v17 = a2;
      }
      else
      {
        v17 = a2;
        if ( !v16 )
        {
          v19 = 16;
          goto LABEL_14;
        }
      }
      v19 = *(_DWORD *)ADAPTER_RENDER::GetGpuMmuCaps(*((ADAPTER_RENDER **)v8 + 2), v17) & 0x10;
LABEL_14:
      v18 = v19 | 0x1180;
LABEL_15:
      v86[2] = qword_1C0076288;
      v20 = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(v6 << 10)) & 0x400;
      if ( *((_QWORD *)&v87 + 1) )
      {
        v21 = v20 | 0x100004;
      }
      else
      {
        v21 = v20 | 0x80004;
      }
      LODWORD(v86[0]) = v21;
      v22 = (VIDMM_SEGMENT *)operator new(0x1F8uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      if ( v22 )
      {
        VIDMM_SEGMENT::VIDMM_SEGMENT(v22, v8, v17, v10, v11 + v10, (const struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v86);
        *(_QWORD *)v22 = &VIDMM_SYSMEM_SEGMENT::`vftable';
      }
      else
      {
        v22 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * v10) = v22;
      if ( !*(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * v10) )
      {
        _InterlockedAdd(&dword_1C007684C, 1u);
        WdLogSingleEntry1(6LL, v10);
        goto LABEL_23;
      }
      goto LABEL_63;
    }
    v26 = *(_DWORD *)a4;
    if ( *(_DWORD *)a4 >= 0x400000u || (v26 & 2) != 0 )
    {
      goto LABEL_28;
    }
    if ( (v26 & 0x80u) != 0 )
    {
      if ( (*(_DWORD *)a4 & 0x300) == 0x300 )
      {
        goto LABEL_28;
      }
    }
    else if ( (v26 & 0x300) != 0 )
    {
      goto LABEL_28;
    }
    if ( (v26 & 0x2000) != 0 && (v26 & 5) != 0 )
    {
LABEL_28:
      WdLogSingleEntry1(1LL, v10);
      DxgkLogInternalTriageEvent(v27, 0x40000LL, v28);
      return (unsigned int)-1073741811;
    }
    v29 = *((_QWORD *)a4 + 2);
    if ( (v29 & 0xFFF) != 0 )
    {
      WdLogSingleEntry1(3LL, 4096LL);
      *((_QWORD *)v12 + 2) &= 0xFFFFFFFFFFFFF000uLL;
      v29 = *((_QWORD *)v12 + 2);
    }
    v30 = *(_DWORD *)v12;
    v31 = v13 + v29;
    if ( (*(_DWORD *)v12 & 0x400) == 0 )
    {
      v31 = v13;
    }
    v84 = v31;
    if ( (v30 & 1) != 0 )
    {
      v32 = (VIDMM_SEGMENT *)operator new(0x218uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v33 = v32;
      if ( v32 )
      {
        VIDMM_SEGMENT::VIDMM_SEGMENT(v32, v8, a2, v10, v11 + v10, v12);
        *((_QWORD *)v33 + 63) = 0LL;
        *((_QWORD *)v33 + 64) = 0LL;
        *((_QWORD *)v33 + 66) = 0LL;
        *((_QWORD *)v33 + 65) = 0LL;
        *(_QWORD *)v33 = &VIDMM_APERTURE_SEGMENT::`vftable';
      }
      else
      {
        v33 = 0LL;
      }
      v34 = (__int64 *)((char *)v8 + 3712);
      v35 = v10;
      v36 = 8LL * v10;
      *(_QWORD *)(v36 + *v34) = v33;
      v37 = *(_QWORD *)(v36 + *v34);
      if ( !v37 )
      {
        _InterlockedAdd(&dword_1C007684C, 1u);
        goto LABEL_67;
      }
      if ( (*(_DWORD *)(v37 + 80) & 0x10) != 0 )
      {
        *((_BYTE *)this + 7089) = 1;
      }
      else
      {
        *((_BYTE *)this + 7090) = 1;
      }
      v38 = v79;
      if ( (*(_DWORD *)v12 & 0x400) != 0 )
      {
        v38 = 1;
      }
      v79 = v38;
    }
    else
    {
      *((_BYTE *)a3 + 444) |= 0x20u;
      if ( (*(_DWORD *)v12 & 0x10000) == 0 || *((_DWORD *)v12 + 21) )
      {
        v39 = 0;
      }
      else
      {
        v39 = 16;
      }
      *((_BYTE *)a3 + 445) = v39 | *((_BYTE *)a3 + 445) & 0xEF;
      v40 = (VIDMM_SEGMENT *)operator new(0x208uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v41 = v40;
      if ( v40 )
      {
        VIDMM_SEGMENT::VIDMM_SEGMENT(v40, v8, a2, v10, v11 + v10, v12);
        *((_QWORD *)v41 + 63) = 0LL;
        *((_DWORD *)v41 + 128) = 0;
        *(_QWORD *)v41 = &VIDMM_MEMORY_SEGMENT::`vftable';
      }
      else
      {
        v41 = 0LL;
      }
      v34 = (__int64 *)((char *)v8 + 3712);
      v35 = v10;
      v36 = 8LL * v10;
      *(_QWORD *)(v36 + *v34) = v41;
      if ( !*(_QWORD *)(v36 + *v34) )
      {
        _InterlockedAdd(&dword_1C0076828, 1u);
LABEL_67:
        WdLogSingleEntry1(6LL, v35);
LABEL_23:
        DxgkLogInternalTriageEvent(v23, 262145LL, v24);
        return (unsigned int)-1073741801;
      }
      if ( (*(_DWORD *)v12 & 0x800) != 0 )
      {
        *((_BYTE *)a3 + 445) |= 8u;
      }
    }
    if ( (*(_DWORD *)v12 & 0x10000) != 0 )
    {
      v42 = *(int *)(*(_QWORD *)(v36 + *v34) + 476LL);
      if ( (_DWORD)v42 == 2 || !*((_QWORD *)a3 + v42) )
      {
        v25 = VIDMM_SEGMENT::SetVprRange(
                *(VIDMM_SEGMENT **)(v36 + *v34),
                *((_QWORD *)v12 + 8),
                *((_QWORD *)v12 + 9),
                *((_DWORD *)v12 + 20),
                *((_DWORD *)v12 + 21),
                *((unsigned int *)v12 + 22));
        if ( v25 < 0 )
        {
          return (unsigned int)v25;
        }
      }
      else
      {
        *(_DWORD *)v12 &= ~0x10000u;
      }
    }
    v43 = *v34;
    v8 = this;
    v44 = *(_QWORD *)(v36 + v43);
    v11 = v83;
    *((_QWORD *)&v87 + *(int *)(v44 + 476)) += *(_QWORD *)(v44 + 56);
LABEL_63:
    ++v10;
    if ( v11 + v10 >= *((_DWORD *)a3 + 8) )
    {
      break;
    }
    v5 = v84;
    v6 = v79;
    a4 = (struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v85.Data;
  }
  v7 = *(_QWORD *)&DestinationString.Length;
  v4 = v81;
LABEL_70:
  v45 = 0LL;
  v46 = 2LL;
  do
  {
    v47 = (unsigned __int64 *)((char *)&v87 + v45);
    v48 = *(_QWORD *)((char *)&v87 + v45 + a3 - (struct VIDMM_PHYSICAL_ADAPTER *)&v87);
    if ( v48 && *v47 <= v48 )
    {
      v49 = (const void *)(v48 - *v47);
    }
    else
    {
      v49 = 0LL;
    }
    *(const void **)((char *)&v85.Data + v45) = v49;
    v45 += 8LL;
    --v46;
  }
  while ( v46 );
  v50 = 0;
  if ( *((_DWORD *)a3 + 8) )
  {
    while ( 2 )
    {
      v51 = *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * (v4 + v50));
      v52 = *(int *)(v51 + 476);
      if ( (_DWORD)v52 == 2 || (v53 = *((_QWORD *)a3 + v52)) == 0 )
      {
        v53 = *(_QWORD *)(v51 + 64);
        v54 = *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * (v4 + v50));
      }
      else
      {
        v54 = *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * (v4 + v50));
        if ( (*(_DWORD *)(v51 + 80) & 0x1000) == 0 )
        {
          v55 = *((_QWORD *)&v85.Data + v52);
          v56 = *(_QWORD *)(v51 + 56);
          v57 = *(_QWORD *)(v51 + 64) - v56;
          if ( v57 >= v55 )
          {
            v57 = *((_QWORD *)&v85.Data + v52);
          }
          *((_QWORD *)&v85.Data + v52) = v55 - v57;
          v53 = v56 + v57;
        }
      }
      *(_QWORD *)(v51 + 48) = v53;
      v58 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(struct _VIDMM_GLOBAL_ALLOC *), _QWORD))(*(_QWORD *)v51 + 8LL))(
              v51,
              NotifyAllocationReclaimed,
              0LL);
      v25 = v58;
      if ( v58 < 0 )
      {
        _InterlockedAdd(dword_1C0076850, 1u);
        WdLogSingleEntry1(6LL, v58);
        DxgkLogInternalTriageEvent(v69, 262145LL, v70);
        return (unsigned int)v25;
      }
      if ( (_DWORD)v52 )
      {
        if ( (_DWORD)v52 == 1 )
        {
          *((_BYTE *)a3 + 445) |= 0x20u;
          goto LABEL_93;
        }
        if ( (_DWORD)v52 != 2 )
        {
          goto LABEL_93;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v54 + 80) & 4) == 0 )
        {
          *((_BYTE *)a3 + 446) |= 1u;
        }
        if ( (*(_DWORD *)(v54 + 80) & 0x1001) == 0 )
        {
          *((_BYTE *)a3 + 445) |= 0x40u;
LABEL_93:
          if ( (*(_DWORD *)(v54 + 80) & 0x1001) == 0 )
          {
            *((_QWORD *)a3 + 3 * v52 + 64) += *(_QWORD *)(v51 + 48) - *(_QWORD *)(v51 + 72);
          }
        }
      }
      v59 = *(_DWORD *)(v54 + 80);
      v7 = *(_QWORD *)&DestinationString.Length;
      if ( (v59 & 0x1001) != 0 )
      {
        *((_BYTE *)a3 + 445) |= 0x80u;
        *((_BYTE *)a3 + 24 * v52 + 520) |= 1u;
      }
      else if ( (v59 & 0x40) == 0 )
      {
        v7 = *(_QWORD *)(v51 + 48) + *(_QWORD *)&DestinationString.Length;
        *(_QWORD *)&DestinationString.Length = v7;
      }
      v8 = this;
      ++v50;
      v4 = v81;
      if ( v50 >= *((_DWORD *)a3 + 8) )
      {
        break;
      }
      continue;
    }
  }
  v60 = *((_BYTE *)a3 + 445);
  if ( (v60 & 0x40) != 0 && v60 < 0 )
  {
    *((_BYTE *)a3 + 446) |= 2u;
  }
  v61 = *((_BYTE *)a3 + 520) | 2;
  *((_BYTE *)a3 + 520) = v61;
  if ( (v60 & 0x20) != 0 )
  {
    v62 = (PPCW_INSTANCE *)((char *)a3 + 552);
    *((_DWORD *)a3 + 126) = dword_1C00764CC;
    VIDMM_GLOBAL::InitializeSegmentGroupState(this, a2, (struct VIDMM_PHYSICAL_ADAPTER *)((char *)a3 + 552), 0LL);
    v63 = dword_1C00764D0;
    *((_BYTE *)a3 + 544) |= 3u;
    *((_DWORD *)a3 + 132) = v63;
    DestinationString = 0LL;
    v64 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v65 = *((_QWORD *)this + 3);
    LODWORD(v77) = a2;
    v66 = v64;
    LODWORD(Data) = *(_DWORD *)(v65 + 404);
    v25 = RtlStringCbPrintfW(v64, 0x208uLL, L"luid_0x%08X_0x%08X_phys_%u", *(unsigned int *)(v65 + 408), Data, v77);
    if ( v25 < 0 )
    {
      WdLogSingleEntry0(1LL);
      goto LABEL_109;
    }
    RtlInitUnicodeString(&DestinationString, v66);
    v85.Data = v62;
    v85.Size = 344;
    v25 = PcwCreateInstance(v62 + 42, GpuPerformanceCounterSetLocalAdapterMemory, &DestinationString, 1u, &v85);
    if ( v25 < 0 )
    {
      WdLogSingleEntry0(1LL);
LABEL_109:
      DxgkLogInternalTriageEvent(v67, 0x40000LL, v68);
    }
    operator delete(v66);
    if ( v25 < 0 )
    {
      return (unsigned int)v25;
    }
  }
  else
  {
    v72 = dword_1C00764D0;
    *((_BYTE *)a3 + 544) &= ~2u;
    *((_BYTE *)a3 + 520) = v61 | 1;
    *((_DWORD *)a3 + 126) = v72;
  }
  v73 = *((_QWORD *)this + 3);
  v74 = v84;
  *((_QWORD *)this + 893) = v84;
  if ( (*(_DWORD *)(v73 + 436) & 8) != 0 )
  {
    v75 = v74 != 0;
  }
  else
  {
    v75 = v74 >= qword_1C0076280;
  }
  *((_BYTE *)this + 7153) = v75;
  result = 0LL;
  *((_QWORD *)this + 5594) = v7;
  return result;
}
