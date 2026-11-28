/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x1C01D403C
 * Callers:
 *     IppSegmentRscForwardNbl @ 0x1C0190A4C (IppSegmentRscForwardNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00D3D50 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     BLFlushBatchOpContextEx @ 0x1C01D3C50 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1C01D4E2C (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01D5A98 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01D5F74 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibPvtLsoInitialize @ 0x1C01D75FC (SegLibPvtLsoInitialize.c)
 *     SegLibPvtParseHeaders @ 0x1C01D7700 (SegLibPvtParseHeaders.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ULONG a9,
        struct _NET_BUFFER_LIST **a10,
        _DWORD *a11)
{
  PVOID v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rdi
  unsigned int v15; // esi
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  void *v18; // rsp
  int v19; // r8d
  int v20; // r9d
  bool v21; // cf
  struct _NET_BUFFER_LIST *v22; // r15
  char v23; // di
  int v24; // r14d
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  struct _NET_BUFFER *FirstNetBuffer; // r13
  unsigned __int16 v27; // si
  ULONG v28; // eax
  size_t v29; // rdi
  size_t v30; // r14
  char *DataBuffer; // r12
  ULONG v32; // esi
  struct _NET_BUFFER *v33; // rcx
  char *v34; // rax
  ULONG v35; // edx
  char *v36; // rsi
  char v37; // si
  ULONG v38; // edi
  ULONG v39; // edx
  PNET_BUFFER_LIST v40; // rdi
  int v41; // esi
  int v42; // eax
  int v43; // r9d
  int v44; // r12d
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  unsigned int v48; // eax
  int *v49; // rdx
  unsigned int v50; // esi
  _DWORD *v51; // rax
  int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // r8
  volatile signed __int32 *v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rax
  void *v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // eax
  int *v68; // rdx
  unsigned int v69; // edi
  _DWORD *v70; // rax
  int v71; // ecx
  __int64 v72; // rax
  __int64 v73; // r8
  volatile signed __int32 *v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // rax
  void *v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  unsigned int v86; // eax
  int *v87; // r8
  unsigned int v88; // edi
  _DWORD *v89; // rax
  int v90; // ecx
  __int64 v91; // rax
  __int64 v92; // rdx
  volatile signed __int32 *v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  ULONG v101; // eax
  ULONG v102; // edi
  int v103; // esi
  PNET_BUFFER_LIST v104; // rdi
  SLIST_HEADER *Alignment; // rsi
  unsigned int v106; // edi
  struct _NET_BUFFER_LIST **v107; // rax
  _DWORD *v108; // rcx
  char v110; // [rsp+40h] [rbp+0h] BYREF
  char v111; // [rsp+41h] [rbp+1h]
  char v112; // [rsp+42h] [rbp+2h]
  char v113; // [rsp+43h] [rbp+3h]
  ULONG BytesNeeded; // [rsp+44h] [rbp+4h]
  void *v115; // [rsp+48h] [rbp+8h]
  void *v116; // [rsp+50h] [rbp+10h]
  void *v117; // [rsp+58h] [rbp+18h]
  ULONG MaximumLength[4]; // [rsp+60h] [rbp+20h] BYREF
  __int64 v119; // [rsp+70h] [rbp+30h]
  int v120; // [rsp+78h] [rbp+38h]
  unsigned __int16 v121; // [rsp+80h] [rbp+40h]
  unsigned int v122; // [rsp+84h] [rbp+44h]
  void *v123; // [rsp+88h] [rbp+48h]
  int v124; // [rsp+90h] [rbp+50h]
  ULONG v125; // [rsp+94h] [rbp+54h]
  int v126; // [rsp+98h] [rbp+58h]
  PNET_BUFFER_LIST SrcNetBufferList; // [rsp+A0h] [rbp+60h]
  void *Src; // [rsp+A8h] [rbp+68h]
  struct _NET_BUFFER_LIST **v129; // [rsp+B0h] [rbp+70h]
  _DWORD *v130; // [rsp+B8h] [rbp+78h]
  int v131[24]; // [rsp+C0h] [rbp+80h] BYREF

  v129 = a10;
  v130 = a11;
  SrcNetBufferList = a2;
  *(_OWORD *)MaximumLength = 0LL;
  v119 = 0LL;
  v120 = 0;
  memset(v131, 0, sizeof(v131));
  v111 = 0;
  LOBYTE(v122) = 0;
  LOWORD(v126) = 0;
  if ( a2->NetBufferListInfo[2] )
  {
    v112 = 1;
  }
  else
  {
    v12 = a2->NetBufferListInfo[0];
    if ( ((unsigned __int8)v12 & 0x1C) != 0 )
    {
      v112 = 1;
      v13 = (unsigned int)v12 >> 1;
      LOBYTE(v13) = ((unsigned __int8)v12 & 2) != 0;
      v122 = v13;
      if ( ((unsigned __int8)v12 & 4) != 0 )
      {
        v122 = v13;
        v126 = WORD1(v12) & 0x3FF;
      }
    }
    else
    {
      v112 = 0;
    }
  }
  v14 = qword_1C021DA08;
  v15 = 4;
  if ( qword_1C021DA08 && *(_BYTE *)(qword_1C021DA08 + 48) )
    v15 = *(_DWORD *)(qword_1C021DA08 + 16);
  v16 = 24LL * v15;
  v17 = v16 + 15;
  if ( v16 + 15 < v16 )
    v17 = 0xFFFFFFFFFFFFFF0LL;
  v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
  v131[0] = -267522035;
  v131[3] = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v131[1]) = 0;
  *(_QWORD *)&v131[6] = 0LL;
  v21 = *(_QWORD *)(v14 + 32) != 0LL;
  *(_QWORD *)&v131[4] = 1LL;
  memset(&v131[11], 0, 24);
  LOBYTE(v131[10]) = 0;
  v131[2] = v21 ? 4 : 0;
  *(_QWORD *)&v131[8] = &v131[14];
  if ( &v110 )
  {
    v131[17] = v15;
    *(_QWORD *)&v131[18] = &v110;
  }
  else
  {
    v131[17] = 0;
    *(_QWORD *)&v131[18] = 0LL;
  }
  *(_QWORD *)&v131[20] = v14;
  v22 = 0LL;
  v23 = 0;
  v24 = SegLibPvtLsoInitialize((unsigned int)MaximumLength, (_DWORD)a2, v19, v20, 0LL, 0, 0);
  if ( v24 < 0 )
    goto LABEL_154;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            a2,
                            0LL,
                            0LL,
                            (unsigned __int16)v120,
                            MaximumLength[0],
                            (unsigned __int16)v120 + a9,
                            0,
                            0);
  v22 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v24 = -1073741670;
    goto LABEL_154;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  FirstNetBuffer = v22->FirstNetBuffer;
  v27 = HIWORD(v119) - BYTE2(v120);
  LOWORD(v28) = v120 - HIWORD(v119);
  v110 = 1;
  Src = 0LL;
  v117 = 0LL;
  v123 = 0LL;
  v113 = 0;
  v124 = 0;
  v125 = 0;
  v121 = v27;
  if ( !FirstNetBuffer )
  {
LABEL_144:
    v104 = SrcNetBufferList;
    NdisCopySendNetBufferListInfo(v22, SrcNetBufferList);
    v22->NetBufferListInfo[2] = 0LL;
    if ( v112 )
    {
      Alignment = (SLIST_HEADER *)v22->FirstNetBuffer;
      if ( Alignment )
      {
        v106 = ((v120 & 0x1000000) == 0) | (2 * (HIBYTE(v120) & 1 | ((HIWORD(v119) & 0x3FF) << 15))) | 4;
        while ( 1 )
        {
          v117 = (void *)v106;
          v24 = SegLibDeferredChecksumPacket(v131, Alignment, v106);
          if ( v24 < 0 )
            goto LABEL_153;
          Alignment = (SLIST_HEADER *)Alignment->Alignment;
          if ( !Alignment )
          {
            v104 = SrcNetBufferList;
            break;
          }
        }
      }
      v22->NetBufferListInfo[0] = 0LL;
    }
    else
    {
      v117 = (void *)(((v120 & 0x1000000) == 0) | (2
                                                 * (HIBYTE(v120) & 1 | ((unsigned __int16)(HIWORD(v119) & 0x3FF) << 15))) | 4LL);
      v22->NetBufferListInfo[0] = v117;
    }
    v107 = v129;
    v24 = 0;
    v108 = v130;
    v22->ParentNetBufferList = v104;
    *v107 = v22;
    *v108 = (unsigned __int16)v120;
    goto LABEL_153;
  }
  v28 = (unsigned __int16)v28;
  while ( 1 )
  {
    v29 = (unsigned __int16)v120;
    BytesNeeded = v28;
    v30 = v27;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v120, 0LL, 1u, 0);
    if ( DataBuffer )
    {
      v36 = &DataBuffer[HIWORD(v119)];
      v115 = &DataBuffer[BYTE2(v120)];
      v116 = v36;
      goto LABEL_25;
    }
    v32 = BYTE2(v120);
    v111 = 1;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v120), 0, 0LL);
    v115 = NdisGetDataBuffer(FirstNetBuffer, v30, 0LL, 1u, 0);
    v33 = FirstNetBuffer;
    if ( !v115 )
      break;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, v30, 0, 0LL);
    v34 = (char *)NdisGetDataBuffer(FirstNetBuffer, BytesNeeded, 0LL, 1u, 0);
    v35 = HIWORD(v119);
    v116 = v34;
    v36 = v34;
    v33 = FirstNetBuffer;
    if ( !v34 )
      goto LABEL_143;
    NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v119), 0, 0LL);
LABEL_25:
    if ( v123 )
    {
      if ( v113 || v111 )
      {
        v64 = *(_QWORD *)&v131[20];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 && !LOBYTE(v131[1]) )
        {
          v65 = 0LL;
          LOBYTE(v131[1]) = 1;
          if ( v131[3] != -1 )
          {
            v66 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v66 )
              v65 = v66 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v65 + 16), 1u);
          v64 = *(_QWORD *)&v131[20];
        }
        v67 = *(_DWORD *)(v64 + 4);
        if ( v67 )
        {
          v68 = *(int **)&v131[8];
          v69 = *(_DWORD *)(*(_QWORD *)&v131[8] + 8LL);
          if ( v69 >= *(_DWORD *)(*(_QWORD *)&v131[8] + 12LL) )
          {
            v69 = 0;
            if ( v131[4] < v67
              && (v70 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v64 + 64)), (v68 = v70) != 0LL) )
            {
              *(_QWORD *)v70 = 0LL;
              v70[2] = 0;
              v71 = *(_DWORD *)(*(_QWORD *)&v131[20] + 8LL);
              *((_QWORD *)v70 + 2) = v70 + 6;
              v70[3] = v71;
              **(_QWORD **)&v131[8] = v70;
              ++v131[4];
              *(_QWORD *)&v131[8] = v70;
              if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
              {
                v72 = 0LL;
                if ( v131[3] != -1 )
                {
                  v73 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v73 )
                    v72 = v73 + 20LL * (unsigned int)v131[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v72 + 12), 1u);
                v74 = 0LL;
                if ( v131[3] != -1 )
                {
                  v75 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v75 )
                    v74 = (volatile signed __int32 *)(v75 + 20LL * (unsigned int)v131[3]);
                }
                _InterlockedAdd(v74, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
              v68 = &v131[14];
            }
          }
          ++v131[5];
          ++v68[2];
          if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
          {
            v76 = 0LL;
            if ( v131[3] != -1 )
            {
              v77 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v77 )
                v76 = v77 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v76 + 14), 1u);
            v78 = 0LL;
            if ( v131[3] != -1 )
            {
              v79 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v79 )
                v78 = v79 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v78 + 4), 1u);
          }
          v80 = 3LL * v69;
          v81 = *((_QWORD *)v68 + 2);
          v44 = (int)v115;
          v82 = v117;
          *(_QWORD *)(v81 + 8 * v80) = v115;
          *(_DWORD *)(v81 + 8 * v80 + 16) = (16 * v30) | 1;
          *(_QWORD *)(v81 + 8 * v80 + 8) = v82;
        }
        else
        {
          if ( v131[5] )
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v64 = *(_QWORD *)&v131[20];
          }
          if ( (v131[2] & 5) == 5 || (v131[2] & 6) == 6 )
          {
            (*(void (**)(void))(v64 + 32))();
            memmove(v115, v117, v30);
            (*(void (**)(void))(*(_QWORD *)&v131[20] + 40LL))();
          }
          else
          {
            memmove(v115, v117, v30);
          }
          v44 = (int)v115;
        }
        v83 = *(_QWORD *)&v131[20];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 && !LOBYTE(v131[1]) )
        {
          v84 = 0LL;
          LOBYTE(v131[1]) = 1;
          if ( v131[3] != -1 )
          {
            v85 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v85 )
              v84 = v85 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v84 + 16), 1u);
          v83 = *(_QWORD *)&v131[20];
        }
        v86 = *(_DWORD *)(v83 + 4);
        if ( v86 )
        {
          v87 = *(int **)&v131[8];
          v88 = *(_DWORD *)(*(_QWORD *)&v131[8] + 8LL);
          if ( v88 >= *(_DWORD *)(*(_QWORD *)&v131[8] + 12LL) )
          {
            v88 = 0;
            if ( v131[4] < v86
              && (v89 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v83 + 64)), (v87 = v89) != 0LL) )
            {
              *(_QWORD *)v89 = 0LL;
              v89[2] = 0;
              v90 = *(_DWORD *)(*(_QWORD *)&v131[20] + 8LL);
              *((_QWORD *)v89 + 2) = v89 + 6;
              v89[3] = v90;
              **(_QWORD **)&v131[8] = v89;
              ++v131[4];
              *(_QWORD *)&v131[8] = v89;
              if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
              {
                v91 = 0LL;
                if ( v131[3] != -1 )
                {
                  v92 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v92 )
                    v91 = v92 + 20LL * (unsigned int)v131[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v91 + 12), 1u);
                v93 = 0LL;
                if ( v131[3] != -1 )
                {
                  v94 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v94 )
                    v93 = (volatile signed __int32 *)(v94 + 20LL * (unsigned int)v131[3]);
                }
                _InterlockedAdd(v93, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
              v87 = &v131[14];
            }
          }
          ++v131[5];
          ++v87[2];
          if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
          {
            v95 = 0LL;
            if ( v131[3] != -1 )
            {
              v96 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v96 )
                v95 = v96 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v95 + 14), 1u);
            v97 = 0LL;
            if ( v131[3] != -1 )
            {
              v98 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v98 )
                v97 = v98 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v97 + 4), 1u);
          }
          v99 = *((_QWORD *)v87 + 2);
          v100 = 3LL * v88;
          *(_QWORD *)(v99 + 8 * v100 + 8) = v123;
          v101 = (16 * BytesNeeded) | 1;
          *(_QWORD *)(v99 + 8 * v100) = v36;
          *(_DWORD *)(v99 + 8 * v100 + 16) = v101;
        }
        else
        {
          if ( v131[5] )
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v83 = *(_QWORD *)&v131[20];
          }
          if ( (v131[2] & 5) == 5 || (v131[2] & 6) == 6 )
          {
            (*(void (**)(void))(v83 + 32))();
            memmove(v36, v123, BytesNeeded);
            (*(void (**)(void))(*(_QWORD *)&v131[20] + 40LL))();
          }
          else
          {
            memmove(v36, v123, BytesNeeded);
          }
        }
      }
      else
      {
        v45 = *(_QWORD *)&v131[20];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 && !LOBYTE(v131[1]) )
        {
          v46 = 0LL;
          LOBYTE(v131[1]) = 1;
          if ( v131[3] != -1 )
          {
            v47 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v47 )
              v46 = v47 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v46 + 16), 1u);
          v45 = *(_QWORD *)&v131[20];
        }
        v48 = *(_DWORD *)(v45 + 4);
        if ( v48 )
        {
          v49 = *(int **)&v131[8];
          v50 = *(_DWORD *)(*(_QWORD *)&v131[8] + 8LL);
          if ( v50 >= *(_DWORD *)(*(_QWORD *)&v131[8] + 12LL) )
          {
            v50 = 0;
            if ( v131[4] < v48
              && (v51 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v45 + 64)), (v49 = v51) != 0LL) )
            {
              *(_QWORD *)v51 = 0LL;
              v51[2] = 0;
              v52 = *(_DWORD *)(*(_QWORD *)&v131[20] + 8LL);
              *((_QWORD *)v51 + 2) = v51 + 6;
              v51[3] = v52;
              **(_QWORD **)&v131[8] = v51;
              ++v131[4];
              *(_QWORD *)&v131[8] = v51;
              if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
              {
                v53 = 0LL;
                if ( v131[3] != -1 )
                {
                  v54 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v54 )
                    v53 = v54 + 20LL * (unsigned int)v131[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v53 + 12), 1u);
                v55 = 0LL;
                if ( v131[3] != -1 )
                {
                  v56 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v56 )
                    v55 = (volatile signed __int32 *)(v56 + 20LL * (unsigned int)v131[3]);
                }
                _InterlockedAdd(v55, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
              v49 = &v131[14];
            }
          }
          ++v131[5];
          ++v49[2];
          if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
          {
            v57 = 0LL;
            if ( v131[3] != -1 )
            {
              v58 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v58 )
                v57 = v58 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v57 + 14), 1u);
            v59 = 0LL;
            if ( v131[3] != -1 )
            {
              v60 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v60 )
                v59 = v60 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v59 + 4), 1u);
          }
          v61 = 3LL * v50;
          v62 = *((_QWORD *)v49 + 2);
          v63 = Src;
          *(_QWORD *)(v62 + 8 * v61) = DataBuffer;
          *(_DWORD *)(v62 + 8 * v61 + 16) = (16 * v29) | 1;
          *(_QWORD *)(v62 + 8 * v61 + 8) = v63;
        }
        else
        {
          if ( v131[5] )
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v45 = *(_QWORD *)&v131[20];
          }
          if ( (v131[2] & 5) == 5 || (v131[2] & 6) == 6 )
          {
            (*(void (**)(void))(v45 + 32))();
            memmove(DataBuffer, Src, v29);
            (*(void (**)(void))(*(_QWORD *)&v131[20] + 40LL))();
          }
          else
          {
            memmove(DataBuffer, Src, v29);
          }
        }
        v44 = (int)v115;
      }
      v43 = (int)v116;
    }
    else
    {
      v37 = v111;
      if ( v111 )
      {
        v38 = BYTE2(v120);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v120), 0, 0LL);
        v39 = v38;
        v40 = SrcNetBufferList;
        NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v39, 0, 0LL);
        v41 = SegLibPvtDeferredCopyMdlChainData(
                (int)v131,
                *(_QWORD *)(v40->Link.Region + 8),
                *(_DWORD *)(v40->Link.Region + 16),
                v30,
                v115);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v30, 0, 0LL);
        NdisAdvanceNetBufferDataStart(v40->FirstNetBuffer, v30, 0, 0LL);
        v42 = SegLibPvtDeferredCopyMdlChainData(
                (int)v131,
                *(_QWORD *)(v40->Link.Region + 8),
                *(_DWORD *)(v40->Link.Region + 16),
                BytesNeeded,
                v116);
        LODWORD(v40) = HIWORD(v119);
        v24 = v42;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v119), 0, 0LL);
        NdisRetreatNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, (ULONG)v40, 0, 0LL);
        if ( v41 < 0 )
          goto LABEL_153;
        v37 = v111;
      }
      else
      {
        v24 = SegLibPvtDeferredCopyMdlChainData(
                (int)v131,
                *(_QWORD *)(SrcNetBufferList->Link.Region + 8),
                *(_DWORD *)(SrcNetBufferList->Link.Region + 16),
                v29,
                DataBuffer);
      }
      if ( v24 < 0 )
        goto LABEL_153;
      BLFlushBatchOpContextEx((__int64)v131, 0, 1LL);
      v24 = SegLibPvtParseHeaders(MaximumLength, v115, v116);
      if ( v24 < 0 )
        goto LABEL_153;
      v43 = (int)v116;
      Src = DataBuffer;
      v44 = (int)v115;
      v117 = v115;
      v123 = v116;
      v113 = v37;
    }
    v102 = v125;
    v103 = v124;
    SegLibPvtLsoDeferredFixHeaders((unsigned int)v131, (unsigned int)MaximumLength, v44, v43, v124, v125);
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v124 = v103 + 1;
    v125 = MaximumLength[0] + v102;
    if ( !FirstNetBuffer )
      goto LABEL_144;
    v28 = BytesNeeded;
    v27 = v121;
  }
  v35 = v32;
LABEL_143:
  v24 = -1073741670;
  NdisRetreatNetBufferDataStart(v33, v35, 0, 0LL);
LABEL_153:
  v23 = v110;
LABEL_154:
  BLFlushBatchOpContextEx((__int64)v131, 0, 1LL);
  if ( v24 < 0 && v22 )
  {
    if ( v23 )
      NdisFreeNetBufferListContext(v22, 0);
    NdisFreeFragmentNetBufferList(v22, (unsigned __int16)v120, 0);
  }
  return (unsigned int)v24;
}
