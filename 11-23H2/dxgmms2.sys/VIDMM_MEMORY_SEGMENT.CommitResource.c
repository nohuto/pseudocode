/*
 * XREFs of ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?BuildMdlFromRange@VIDMM_CPU_HOST_APERTURE@@QEBAPEAU_MDL@@PEAXPEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     ?VidMmiBuildMdlFromMdl@@YAPEAU_MDL@@PEAX_KPEAU1@1@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::CommitResource(VIDMM_MEMORY_SEGMENT *this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  struct _MDL *v4; // rbp
  VIDMM_CPU_HOST_APERTURE **v5; // rsi
  __int64 v6; // r15
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  PMDL v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  VIDMM_MEMORY_SEGMENT *v16; // rax
  VIDMM_MEMORY_SEGMENT **v17; // rdx
  int v18; // eax
  unsigned int v19; // edx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rdx
  struct _VIDMM_GLOBAL_ALLOC *i; // r9
  __int64 v24; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+20h] [rbp-58h]
  __int64 v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+30h] [rbp-48h]
  __int64 v30; // [rsp+38h] [rbp-40h]

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  }
  v4 = 0LL;
  DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
  v5 = (VIDMM_CPU_HOST_APERTURE **)((char *)this + 504);
  v6 = *((_QWORD *)a2 + 11);
  if ( *((_BYTE *)a2 + 80) )
  {
    if ( *v5 )
    {
      v7 = VIDMM_CPU_HOST_APERTURE::MapRange(*v5, a2);
      if ( v7 < 0 )
      {
        WdLogSingleEntry1(1LL, 1192LL);
        v30 = 0LL;
        v29 = 0LL;
        v28 = 0LL;
        v27 = 1192LL;
        DxgkLogInternalTriageEvent(v8, 0x40000LL, v9);
LABEL_28:
        if ( *((_QWORD *)a2 + 61) )
        {
          VIDMM_CPU_HOST_APERTURE::UnmapRange(*v5, a2);
        }
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        goto LABEL_32;
      }
      v10 = VIDMM_CPU_HOST_APERTURE::BuildMdlFromRange(
              *v5,
              *(void **)(v6 + 16),
              (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 512),
              *((_QWORD *)a2 + 24),
              *((_QWORD *)a2 + 2));
    }
    else
    {
      v11 = *(_QWORD *)(v6 + 16);
      v12 = *((_QWORD *)a2 + 24);
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 436LL) & 8) != 0 )
      {
        v10 = VidMmiBuildMdlFromMdl(
                v11,
                *((_QWORD *)a2 + 2),
                *(struct _MDL **)(*((_QWORD *)a2 + 25) + 32LL),
                v12 / 4096);
      }
      else
      {
        v10 = VidMmiBuildMdlForContiguousMmIo(
                v11,
                *((_QWORD *)a2 + 2),
                (union _LARGE_INTEGER)(*(_QWORD *)(*((_QWORD *)a2 + 25) + 32LL) + v12));
      }
    }
    v4 = v10;
    if ( !v10 )
    {
      WdLogSingleEntry1(1LL, 1249LL);
      v30 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      v27 = 1249LL;
      DxgkLogInternalTriageEvent(v13, 0x40000LL, v14);
      v7 = -1073741801;
      goto LABEL_28;
    }
  }
  v7 = VIDMM_MEMORY_SEGMENT::TransferToSegment(this, a2, v4, 0);
  if ( v7 < 0 )
  {
    goto LABEL_28;
  }
  v15 = *((_QWORD *)a2 + 23);
  v16 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 424);
  *((_QWORD *)a2 + 23) = 0LL;
  *((_QWORD *)a2 + 17) = v15;
  *((_DWORD *)a2 + 28) = 2;
  *((_BYTE *)a2 + 82) = 1;
  v17 = (VIDMM_MEMORY_SEGMENT **)*((_QWORD *)this + 21);
  if ( *v17 != (VIDMM_MEMORY_SEGMENT *)((char *)this + 160) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v16 = (char *)this + 160;
  *((_QWORD *)a2 + 54) = v17;
  *v17 = v16;
  *((_QWORD *)this + 21) = v16;
  if ( !*((_DWORD *)a2 + 16) || (v18 = VIDMM_SEGMENT::DriverId(this), (v19 & 0x1F) == v18) || ((v19 >> 6) & 0x1F) == v18 )
  {
    v20 = 0x1000000;
  }
  else
  {
    v20 = 0;
  }
  *((_DWORD *)a2 + 17) = v20 | *((_DWORD *)a2 + 17) & 0xFEFFFFFF;
  if ( v6 && *(_QWORD *)(v6 + 8) )
  {
    VidMmRecordAlloc(*((_QWORD *)this + 1), (__int64)a2, v6, this, *((_QWORD *)a2 + 2), 0);
  }
  *(_QWORD *)(*((_QWORD *)this + 1) + 40216LL) += *((_QWORD *)a2 + 2) >> 12;
  v21 = *((_QWORD *)this + 1);
  _InterlockedOr(v26, 0);
  ++*(_QWORD *)(v21 + 40);
  v22 = 1616LL * (*((_DWORD *)a2 + 17) & 0x3F);
  *(_QWORD *)(v22 + *(_QWORD *)(*((_QWORD *)this + 1) + 40224LL) + 1592) += *((_QWORD *)a2 + 2);
  for ( i = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 34);
        i != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272);
        i = *(struct _VIDMM_GLOBAL_ALLOC **)i )
  {
    v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)i - 6) + 16LL)
                                + 8LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 240LL))
                    + 48LL)
        + 296LL * (*((_DWORD *)a2 + 17) & 0x3F);
    *(_QWORD *)(v24 + 232) += *((_QWORD *)a2 + 2);
  }
  *(_QWORD *)(*((_QWORD *)this + 1) + 44760LL) += *((_QWORD *)a2 + 2);
LABEL_32:
  DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
  return (unsigned int)v7;
}
