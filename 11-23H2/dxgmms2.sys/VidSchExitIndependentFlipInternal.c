/*
 * XREFs of VidSchExitIndependentFlipInternal
 * Callers:
 *     VidSchExitIndependentFlip
 *     VidSchiCompletePendingFlipOnPlane
 * Callees:
 *     ??0VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAA@PEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@@Z
 *     ?VidSchiCancelIndependentFlipsHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEA_NPEAIII@Z
 *     McTemplateK0txqqqtxtx_EtwWriteTransfer
 *     VidSchiCancelIndependentFlips
 *     VidSchiFlushPendingTokenList
 */

void __fastcall VidSchExitIndependentFlipInternal(
        struct HwQueueStagingList *a1,
        __int64 a2,
        _LUID *a3,
        __int64 a4,
        char a5,
        unsigned __int8 a6,
        bool *a7,
        _QWORD *a8,
        __int64 a9)
{
  int v9; // r13d
  __int64 v10; // r14
  int v11; // edx
  _DWORD *v13; // rcx
  ULONG LowPart; // r8d
  struct _VIDSCH_INDEPENDENT_FLIP_STATE *v15; // rsi
  __int64 *v16; // r10
  __int64 v17; // r11
  unsigned int v18; // eax
  int v19; // r15d
  unsigned int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  bool v26; // zf
  __int64 v27; // rax
  int v28; // ecx
  BOOL v29; // r10d
  unsigned int v30; // r15d
  unsigned int v31; // edi
  unsigned int v32; // ebx
  struct VIDSCH_FLIP_QUEUE *v33; // r9
  struct _VIDSCH_INDEPENDENT_FLIP_STATE *v34; // rsi
  unsigned int v35; // r15d
  unsigned int v36; // edi
  unsigned int v37; // ebx
  __int64 v38; // r13
  struct VIDSCH_FLIP_QUEUE *v39; // r9
  int v40; // r13d
  __int64 v41; // rcx
  unsigned int v42; // edi
  char v43; // r15
  unsigned int v44; // ebx
  __int64 v45; // rsi
  unsigned int v46; // r8d
  __int64 v47; // r11
  unsigned int v48; // r9d
  unsigned int v49; // r10d
  int v50; // r8d
  __int64 v51; // r9
  _QWORD *v52; // rdx
  int v53; // [rsp+68h] [rbp-71h]
  unsigned int v54; // [rsp+6Ch] [rbp-6Dh] BYREF
  struct _VIDSCH_INDEPENDENT_FLIP_STATE *v55; // [rsp+70h] [rbp-69h]
  unsigned int v56; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v57; // [rsp+7Ch] [rbp-5Dh]
  unsigned int v58; // [rsp+80h] [rbp-59h]
  __int64 v59; // [rsp+88h] [rbp-51h]
  unsigned int v60; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v61; // [rsp+94h] [rbp-45h]
  unsigned int v62; // [rsp+98h] [rbp-41h]
  __int64 v63; // [rsp+A0h] [rbp-39h]
  unsigned int v64; // [rsp+A8h] [rbp-31h] BYREF
  int v65; // [rsp+ACh] [rbp-2Dh]
  unsigned int v66; // [rsp+B0h] [rbp-29h]
  __int64 v67; // [rsp+B8h] [rbp-21h]
  _DWORD v68[4]; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-9h]

  v9 = 0;
  v10 = a2;
  v53 = 0;
  v11 = *(_DWORD *)(a2 + 3512);
  *a7 = 0;
  if ( v11 >= 0 )
  {
    v13 = *(_DWORD **)(v10 + 3328);
    LowPart = a3->LowPart;
    do
    {
      if ( *v13 == LowPart && v13[1] == a3->HighPart )
      {
        break;
      }
      ++v9;
      v13 += 40;
    }
    while ( v9 <= v11 );
    v53 = v9;
  }
  v55 = (struct _VIDSCH_INDEPENDENT_FLIP_STATE *)(*(_QWORD *)(v10 + 3328) + 160LL * v9);
  v15 = v55;
  VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
    (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v56,
    v55);
  v18 = v56;
  v19 = 3;
  v20 = v58;
  while ( v18 )
  {
    v21 = v59;
    v22 = v20;
    WdLogSingleEntry4(8LL, *v16, v17, *(unsigned int *)(v59 + 4LL * v20), a6);
    v16 = (__int64 *)a3;
    v17 = a4;
    v23 = *((_QWORD *)v15 + 11);
    v24 = *(_QWORD *)(v10 + 8LL * v57 + 3200) + 152LL + 288LL * *(unsigned int *)(v21 + 4 * v22);
    v25 = 5LL * *(unsigned int *)(v24 + 216);
    *(_QWORD *)(v24 + 8 * v25 + 88) = SharedUserData.TickCountQuad;
    *(_BYTE *)(v24 + 8 * v25 + 56) = 0;
    *(_BYTE *)(v24 + 8 * v25 + 57) = a6;
    *(_LUID *)(v24 + 8 * v25 + 60) = *a3;
    *(_QWORD *)(v24 + 8 * v25 + 72) = a4;
    *(_QWORD *)(v24 + 8 * v25 + 80) = v23;
    *(_DWORD *)(v24 + 216) = (*(_DWORD *)(v24 + 216) + 1) & 3;
    v26 = v56 >> 1 == 0;
    v18 = v56 >> 1;
    v56 >>= 1;
    if ( !v26 )
    {
      do
      {
        if ( (v18 & 1) != 0 )
        {
          break;
        }
        ++v57;
        v18 >>= 1;
      }
      while ( v18 );
      v56 = v18;
    }
    v20 = ++v58;
  }
  v27 = *((_QWORD *)v15 + 11);
  *((_QWORD *)v15 + 19) = 0LL;
  ++*(_QWORD *)(v10 + 3504);
  v28 = *((_DWORD *)v15 + 28);
  *a8 = v27;
  if ( (unsigned int)(v28 - 1) <= 1 )
  {
    if ( a6 || v28 != 1 )
    {
      v19 = 0;
    }
    *((_DWORD *)v15 + 28) = v19;
    *((_WORD *)v15 + 48) = 0;
    *((_BYTE *)v15 + 98) = 0;
    *(_QWORD *)((char *)v15 + 100) = 0LL;
    VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
      (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v60,
      v15);
    v35 = v62;
    v36 = v61;
    v37 = v60;
    v38 = v63;
    while ( v37 )
    {
      v39 = *(struct VIDSCH_FLIP_QUEUE **)(*(_QWORD *)(v10 + 8LL * v36 + 3200)
                                         + 8LL * *(unsigned int *)(v38 + 4LL * v35)
                                         + 40);
      if ( v39 )
      {
        if ( *(_BYTE *)(v10 + 59) == v29 )
        {
          VidSchiCancelIndependentFlips((__int64)a1, v10, v36, (__int64)v39);
        }
        else
        {
          v54 = *((_DWORD *)v39 + 17);
          VidSchiCancelIndependentFlipsHwQueue(
            a1,
            (struct _VIDSCH_GLOBAL *)v10,
            v36,
            v39,
            a7,
            &v54,
            (*((_DWORD *)v39 + 14) - 1) & 0x3F,
            2u);
        }
      }
      VidSchiFlushPendingTokenList(a1, (struct _VIDSCH_GLOBAL *)v10, v36, *(_DWORD *)(v38 + 4LL * v35));
      while ( 1 )
      {
        v37 >>= 1;
        if ( !v37 || (v37 & 1) != 0 )
        {
          break;
        }
        ++v36;
      }
      ++v35;
      LOBYTE(v29) = 0;
    }
    v34 = v55;
  }
  else
  {
    VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
      (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v60,
      v15);
    v30 = v62;
    v31 = v61;
    v32 = v60;
    while ( v32 )
    {
      v33 = *(struct VIDSCH_FLIP_QUEUE **)(*(_QWORD *)(v10 + 8LL * v31 + 3200)
                                         + 8LL * *(unsigned int *)(v63 + 4LL * v30)
                                         + 40);
      if ( v33 )
      {
        if ( *(_BYTE *)(v10 + 59) == v29 )
        {
          VidSchiCancelIndependentFlips((__int64)a1, v10, v31, (__int64)v33);
        }
        else
        {
          v54 = *((_DWORD *)v33 + 17);
          VidSchiCancelIndependentFlipsHwQueue(
            a1,
            (struct _VIDSCH_GLOBAL *)v10,
            v31,
            v33,
            a7,
            &v54,
            (*((_DWORD *)v33 + 14) - 1) & 0x3F,
            2u);
        }
        v29 = 0;
      }
      while ( 1 )
      {
        v32 >>= 1;
        if ( !v32 || (v32 & 1) != 0 )
        {
          break;
        }
        ++v31;
      }
      ++v30;
    }
    v34 = v55;
    *((_DWORD *)v55 + 28) = v29;
  }
  v26 = bTracingEnabled == v29;
  v40 = v53;
  *a7 = v29;
  if ( !v26 )
  {
    VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
      (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v64,
      v34);
    v42 = v66;
    v43 = v65;
    v44 = v64;
    v45 = v67;
    while ( v44 )
    {
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0txqqqtxtx_EtwWriteTransfer(
          v41,
          *a7,
          v42,
          0,
          (char)*a3,
          v43,
          *(_DWORD *)(v45 + 4LL * v42),
          a5,
          *a7,
          a4,
          a6,
          *a8);
        LOBYTE(v29) = 0;
      }
      while ( 1 )
      {
        v44 >>= 1;
        if ( !v44 || (v44 & 1) != 0 )
        {
          break;
        }
        ++v43;
      }
      ++v42;
    }
    v34 = v55;
    v10 = a2;
    v40 = v53;
  }
  if ( a6 != v29 )
  {
    VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
      (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)v68,
      v34);
    v46 = v68[0];
    v47 = v69;
    v48 = v68[2];
    v49 = v68[1];
    while ( v46 )
    {
      *(_DWORD *)(288LL * *(unsigned int *)(v47 + 4LL * v48) + *(_QWORD *)(v10 + 8LL * v49 + 3200) + 188) = -1;
      while ( 1 )
      {
        v46 >>= 1;
        if ( !v46 || (v46 & 1) != 0 )
        {
          break;
        }
        ++v49;
      }
      ++v48;
    }
    *(_QWORD *)v34 = 0LL;
    *((_DWORD *)v34 + 4) = 0;
    if ( v40 == *(_DWORD *)(v10 + 3512) )
    {
      v50 = v40 - 1;
      if ( v40 - 1 >= 0 )
      {
        v51 = v50;
        v52 = (_QWORD *)(*(_QWORD *)(v10 + 3328) + 160LL * v50);
        do
        {
          if ( *v52 )
          {
            break;
          }
          --v50;
          v52 -= 20;
          --v51;
        }
        while ( v51 >= 0 );
      }
      *(_DWORD *)(v10 + 3512) = v50;
    }
  }
}
