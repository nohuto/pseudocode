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
  __int64 v25; // rdi
  int v26; // ecx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  const wchar_t *v30; // r9
  __int64 v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // rcx
  VIDMM_SEGMENT *v34; // rax
  VIDMM_SEGMENT *v35; // rsi
  __int64 *v36; // r12
  __int64 v37; // rdi
  __int64 v38; // r15
  __int64 v39; // rcx
  char v40; // al
  char v41; // cl
  VIDMM_SEGMENT *v42; // rax
  VIDMM_SEGMENT *v43; // rsi
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r10
  unsigned __int64 *v51; // r8
  unsigned __int64 v52; // rax
  const void *v53; // rax
  unsigned int v54; // r13d
  __int64 v55; // rsi
  __int64 v56; // r14
  __int64 v57; // rcx
  __int64 v58; // r15
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  int v62; // eax
  int v63; // eax
  char v64; // al
  char v65; // cl
  PPCW_INSTANCE *v66; // rsi
  int v67; // eax
  wchar_t *v68; // rax
  __int64 v69; // rcx
  WCHAR *v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 result; // rax
  int v78; // eax
  __int64 v79; // rax
  unsigned __int64 v80; // rdx
  bool v81; // al
  PPCW_DATA Data; // [rsp+20h] [rbp-E0h]
  struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *v83; // [rsp+28h] [rbp-D8h]
  char v85; // [rsp+54h] [rbp-ACh]
  unsigned int v87; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  int v89; // [rsp+78h] [rbp-88h]
  unsigned __int64 v90; // [rsp+80h] [rbp-80h]
  _PCW_DATA v91; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v92[14]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v93; // [rsp+110h] [rbp+10h] BYREF
  __int64 v94; // [rsp+120h] [rbp+20h]

  v4 = *((_DWORD *)a3 + 7);
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = this;
  v87 = v4;
  v85 = 0;
  v90 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  if ( !*((_DWORD *)a3 + 8) )
  {
    goto LABEL_71;
  }
  v10 = v4;
  v11 = -v4;
  v89 = -v4;
  while ( 1 )
  {
    v12 = a4;
    v13 = v5;
    v14 = (*((_BYTE *)a3 + 444) & 0xA) == 0;
    v91.Data = (char *)a4 + 104;
    if ( !v14 && v10 == *((unsigned __int16 *)a3 + 18) )
    {
      memset(v92, 0, 0x68uLL);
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
      v92[2] = qword_1C0076288;
      v20 = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(v6 << 10)) & 0x400;
      if ( *((_QWORD *)&v93 + 1) )
      {
        v21 = v20 | 0x100004;
      }
      else
      {
        v21 = v20 | 0x80004;
      }
      LODWORD(v92[0]) = v21;
      v22 = (VIDMM_SEGMENT *)operator new(0x1F8uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      if ( v22 )
      {
        VIDMM_SEGMENT::VIDMM_SEGMENT(v22, v8, v17, v10, v11 + v10, (const struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v92);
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
        DxgkLogInternalTriageEvent(
          v23,
          262145LL,
          v24,
          (__int64)L"Couldn't allocate memory for segment #%d.\n",
          v10,
          0LL,
          0LL,
          0LL);
        goto LABEL_23;
      }
      goto LABEL_64;
    }
    v26 = *(_DWORD *)a4;
    if ( *(_DWORD *)a4 >= 0x400000u || (v26 & 2) != 0 )
    {
LABEL_28:
      v27 = v10;
      WdLogSingleEntry1(1LL, v10);
      v30 = L"Invalid flags specified for segment #%d.\n";
LABEL_29:
      DxgkLogInternalTriageEvent(v28, 0x40000LL, v29, (__int64)v30, v27, 0LL, 0LL, 0LL);
      LODWORD(v25) = -1073741811;
      return (unsigned int)v25;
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
      v27 = v10;
      WdLogSingleEntry1(1LL, v10);
      v30 = L"The Aperture and CpuVisible flags cannot be set when SupportsCpuHostAperture is set. Segment #%d.\n";
      goto LABEL_29;
    }
    v31 = *((_QWORD *)a4 + 2);
    if ( (v31 & 0xFFF) != 0 )
    {
      WdLogSingleEntry1(3LL, 4096LL);
      *((_QWORD *)v12 + 2) &= 0xFFFFFFFFFFFFF000uLL;
      v31 = *((_QWORD *)v12 + 2);
    }
    v32 = *(_DWORD *)v12;
    v33 = v13 + v31;
    if ( (*(_DWORD *)v12 & 0x400) == 0 )
    {
      v33 = v13;
    }
    v90 = v33;
    if ( (v32 & 1) != 0 )
    {
      v34 = (VIDMM_SEGMENT *)operator new(0x218uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v35 = v34;
      if ( v34 )
      {
        VIDMM_SEGMENT::VIDMM_SEGMENT(v34, v8, a2, v10, v11 + v10, v12);
        *((_QWORD *)v35 + 63) = 0LL;
        *((_QWORD *)v35 + 64) = 0LL;
        *((_QWORD *)v35 + 66) = 0LL;
        *((_QWORD *)v35 + 65) = 0LL;
        *(_QWORD *)v35 = &VIDMM_APERTURE_SEGMENT::`vftable';
      }
      else
      {
        v35 = 0LL;
      }
      v36 = (__int64 *)((char *)v8 + 3712);
      v37 = v10;
      v38 = 8LL * v10;
      *(_QWORD *)(v38 + *v36) = v35;
      v39 = *(_QWORD *)(v38 + *v36);
      if ( !v39 )
      {
        _InterlockedAdd(&dword_1C007684C, 1u);
        goto LABEL_68;
      }
      if ( (*(_DWORD *)(v39 + 80) & 0x10) != 0 )
      {
        *((_BYTE *)this + 7089) = 1;
      }
      else
      {
        *((_BYTE *)this + 7090) = 1;
      }
      v40 = v85;
      if ( (*(_DWORD *)v12 & 0x400) != 0 )
      {
        v40 = 1;
      }
      v85 = v40;
    }
    else
    {
      *((_BYTE *)a3 + 444) |= 0x20u;
      if ( (*(_DWORD *)v12 & 0x10000) == 0 || *((_DWORD *)v12 + 21) )
      {
        v41 = 0;
      }
      else
      {
        v41 = 16;
      }
      *((_BYTE *)a3 + 445) = v41 | *((_BYTE *)a3 + 445) & 0xEF;
      v42 = (VIDMM_SEGMENT *)operator new(0x208uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v43 = v42;
      if ( v42 )
      {
        VIDMM_SEGMENT::VIDMM_SEGMENT(v42, v8, a2, v10, v11 + v10, v12);
        *((_QWORD *)v43 + 63) = 0LL;
        *((_DWORD *)v43 + 128) = 0;
        *(_QWORD *)v43 = &VIDMM_MEMORY_SEGMENT::`vftable';
      }
      else
      {
        v43 = 0LL;
      }
      v36 = (__int64 *)((char *)v8 + 3712);
      v37 = v10;
      v38 = 8LL * v10;
      *(_QWORD *)(v38 + *v36) = v43;
      if ( !*(_QWORD *)(v38 + *v36) )
      {
        _InterlockedAdd(&dword_1C0076828, 1u);
LABEL_68:
        WdLogSingleEntry1(6LL, v37);
        DxgkLogInternalTriageEvent(
          v47,
          262145LL,
          v48,
          (__int64)L"Couldn't allocate memory for segment #%d.\n",
          v37,
          0LL,
          0LL,
          0LL);
LABEL_23:
        LODWORD(v25) = -1073741801;
        return (unsigned int)v25;
      }
      if ( (*(_DWORD *)v12 & 0x800) != 0 )
      {
        *((_BYTE *)a3 + 445) |= 8u;
      }
    }
    if ( (*(_DWORD *)v12 & 0x10000) != 0 )
    {
      v44 = *(int *)(*(_QWORD *)(v38 + *v36) + 476LL);
      if ( (_DWORD)v44 == 2 || !*((_QWORD *)a3 + v44) )
      {
        LODWORD(v25) = VIDMM_SEGMENT::SetVprRange(
                         *(VIDMM_SEGMENT **)(v38 + *v36),
                         *((_QWORD *)v12 + 8),
                         *((_QWORD *)v12 + 9),
                         *((_DWORD *)v12 + 20),
                         *((_DWORD *)v12 + 21),
                         *((unsigned int *)v12 + 22));
        if ( (int)v25 < 0 )
        {
          return (unsigned int)v25;
        }
      }
      else
      {
        *(_DWORD *)v12 &= ~0x10000u;
      }
    }
    v45 = *v36;
    v8 = this;
    v46 = *(_QWORD *)(v38 + v45);
    v11 = v89;
    *((_QWORD *)&v93 + *(int *)(v46 + 476)) += *(_QWORD *)(v46 + 56);
LABEL_64:
    ++v10;
    if ( v11 + v10 >= *((_DWORD *)a3 + 8) )
    {
      break;
    }
    v5 = v90;
    v6 = v85;
    a4 = (struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v91.Data;
  }
  v7 = *(_QWORD *)&DestinationString.Length;
  v4 = v87;
LABEL_71:
  v49 = 0LL;
  v50 = 2LL;
  do
  {
    v51 = (unsigned __int64 *)((char *)&v93 + v49);
    v52 = *(_QWORD *)((char *)&v93 + v49 + a3 - (struct VIDMM_PHYSICAL_ADAPTER *)&v93);
    if ( v52 && *v51 <= v52 )
    {
      v53 = (const void *)(v52 - *v51);
    }
    else
    {
      v53 = 0LL;
    }
    *(const void **)((char *)&v91.Data + v49) = v53;
    v49 += 8LL;
    --v50;
  }
  while ( v50 );
  v54 = 0;
  if ( *((_DWORD *)a3 + 8) )
  {
    while ( 2 )
    {
      v55 = *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * (v4 + v54));
      v56 = *(int *)(v55 + 476);
      if ( (_DWORD)v56 == 2 || (v57 = *((_QWORD *)a3 + v56)) == 0 )
      {
        v57 = *(_QWORD *)(v55 + 64);
        v58 = *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * (v4 + v54));
      }
      else
      {
        v58 = *(_QWORD *)(*((_QWORD *)v8 + 464) + 8LL * (v4 + v54));
        if ( (*(_DWORD *)(v55 + 80) & 0x1000) == 0 )
        {
          v59 = *((_QWORD *)&v91.Data + v56);
          v60 = *(_QWORD *)(v55 + 56);
          v61 = *(_QWORD *)(v55 + 64) - v60;
          if ( v61 >= v59 )
          {
            v61 = *((_QWORD *)&v91.Data + v56);
          }
          *((_QWORD *)&v91.Data + v56) = v59 - v61;
          v57 = v60 + v61;
        }
      }
      *(_QWORD *)(v55 + 48) = v57;
      v62 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(struct _VIDMM_GLOBAL_ALLOC *), _QWORD))(*(_QWORD *)v55 + 8LL))(
              v55,
              NotifyAllocationReclaimed,
              0LL);
      v25 = v62;
      if ( v62 < 0 )
      {
        _InterlockedAdd(dword_1C0076850, 1u);
        WdLogSingleEntry1(6LL, v62);
        DxgkLogInternalTriageEvent(
          v73,
          262145LL,
          v74,
          (__int64)L"Couldn't initialize sysmem segment, NtStatus=0x%08X.\n",
          v25,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v25;
      }
      if ( (_DWORD)v56 )
      {
        if ( (_DWORD)v56 == 1 )
        {
          *((_BYTE *)a3 + 445) |= 0x20u;
          goto LABEL_94;
        }
        if ( (_DWORD)v56 != 2 )
        {
          goto LABEL_94;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v58 + 80) & 4) == 0 )
        {
          *((_BYTE *)a3 + 446) |= 1u;
        }
        if ( (*(_DWORD *)(v58 + 80) & 0x1001) == 0 )
        {
          *((_BYTE *)a3 + 445) |= 0x40u;
LABEL_94:
          if ( (*(_DWORD *)(v58 + 80) & 0x1001) == 0 )
          {
            *((_QWORD *)a3 + 3 * v56 + 64) += *(_QWORD *)(v55 + 48) - *(_QWORD *)(v55 + 72);
          }
        }
      }
      v63 = *(_DWORD *)(v58 + 80);
      v7 = *(_QWORD *)&DestinationString.Length;
      if ( (v63 & 0x1001) != 0 )
      {
        *((_BYTE *)a3 + 445) |= 0x80u;
        *((_BYTE *)a3 + 24 * v56 + 520) |= 1u;
      }
      else if ( (v63 & 0x40) == 0 )
      {
        v7 = *(_QWORD *)(v55 + 48) + *(_QWORD *)&DestinationString.Length;
        *(_QWORD *)&DestinationString.Length = v7;
      }
      v8 = this;
      ++v54;
      v4 = v87;
      if ( v54 >= *((_DWORD *)a3 + 8) )
      {
        break;
      }
      continue;
    }
  }
  v64 = *((_BYTE *)a3 + 445);
  if ( (v64 & 0x40) != 0 && v64 < 0 )
  {
    *((_BYTE *)a3 + 446) |= 2u;
  }
  v65 = *((_BYTE *)a3 + 520) | 2;
  *((_BYTE *)a3 + 520) = v65;
  if ( (v64 & 0x20) != 0 )
  {
    v66 = (PPCW_INSTANCE *)((char *)a3 + 552);
    *((_DWORD *)a3 + 126) = dword_1C00764CC;
    VIDMM_GLOBAL::InitializeSegmentGroupState(this, a2, (struct VIDMM_PHYSICAL_ADAPTER *)((char *)a3 + 552), 0LL);
    v67 = dword_1C00764D0;
    *((_BYTE *)a3 + 544) |= 3u;
    *((_DWORD *)a3 + 132) = v67;
    DestinationString = 0LL;
    v68 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v69 = *((_QWORD *)this + 3);
    LODWORD(v83) = a2;
    v70 = v68;
    LODWORD(Data) = *(_DWORD *)(v69 + 404);
    LODWORD(v25) = RtlStringCbPrintfW(
                     v68,
                     0x208uLL,
                     L"luid_0x%08X_0x%08X_phys_%u",
                     *(unsigned int *)(v69 + 408),
                     Data,
                     v83);
    if ( (int)v25 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, v70);
      v91.Data = v66;
      v91.Size = 344;
      LODWORD(v25) = PcwCreateInstance(
                       v66 + 42,
                       GpuPerformanceCounterSetLocalAdapterMemory,
                       &DestinationString,
                       1u,
                       &v91);
      if ( (int)v25 < 0 )
      {
        WdLogSingleEntry0(1LL);
        DxgkLogInternalTriageEvent(
          v75,
          0x40000LL,
          v76,
          (__int64)L"Failed to create CreateGpuPerformanceCounterSetLocalAdapterMemory",
          1429LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      DxgkLogInternalTriageEvent(
        v71,
        0x40000LL,
        v72,
        (__int64)L"Failed to create naming string for local Adapter Memory",
        1420LL,
        0LL,
        0LL,
        0LL);
    }
    operator delete(v70);
    if ( (int)v25 < 0 )
    {
      return (unsigned int)v25;
    }
  }
  else
  {
    v78 = dword_1C00764D0;
    *((_BYTE *)a3 + 544) &= ~2u;
    *((_BYTE *)a3 + 520) = v65 | 1;
    *((_DWORD *)a3 + 126) = v78;
  }
  v79 = *((_QWORD *)this + 3);
  v80 = v90;
  *((_QWORD *)this + 893) = v90;
  if ( (*(_DWORD *)(v79 + 436) & 8) != 0 )
  {
    v81 = v80 != 0;
  }
  else
  {
    v81 = v80 >= qword_1C0076280;
  }
  *((_BYTE *)this + 7153) = v81;
  result = 0LL;
  *((_QWORD *)this + 5594) = v7;
  return result;
}
