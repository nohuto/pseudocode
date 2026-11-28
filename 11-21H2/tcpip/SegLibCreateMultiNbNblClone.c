/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x1C01CBAF0
 * Callers:
 *     IppSegmentRscForwardNbl @ 0x1C0182CCC (IppSegmentRscForwardNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00C8F00 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C016C4BC (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01CB71C (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1C01CC8E4 (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01CD520 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01CD9EC (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibPvtLsoInitialize @ 0x1C01CEE10 (SegLibPvtLsoInitialize.c)
 *     SegLibPvtParseHeaders @ 0x1C01CEF14 (SegLibPvtParseHeaders.c)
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
  unsigned __int16 v26; // r14
  unsigned int v27; // esi
  struct _NET_BUFFER *FirstNetBuffer; // r13
  size_t v29; // rdi
  char *DataBuffer; // rax
  void *v31; // r12
  struct _NET_BUFFER *v32; // rcx
  PVOID v33; // rax
  ULONG v34; // edx
  char v35; // si
  ULONG v36; // edi
  ULONG v37; // edx
  PNET_BUFFER_LIST v38; // rdi
  int v39; // esi
  int v40; // eax
  int v41; // r9d
  int v42; // r12d
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned int v46; // eax
  int *v47; // rdx
  unsigned int v48; // esi
  _DWORD *v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  __int64 v52; // r8
  volatile signed __int32 *v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rax
  void *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  unsigned int v65; // eax
  int *v66; // rdx
  unsigned int v67; // edi
  _DWORD *v68; // rax
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // r8
  volatile signed __int32 *v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rax
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // rax
  void *v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  unsigned int v84; // eax
  int *v85; // rdx
  unsigned int v86; // edi
  _DWORD *v87; // rax
  int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // r8
  volatile signed __int32 *v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rax
  __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // r8
  ULONG v97; // esi
  int v98; // edi
  PNET_BUFFER_LIST v99; // rdi
  SLIST_HEADER *Alignment; // rsi
  unsigned int v101; // edi
  struct _NET_BUFFER_LIST **v102; // rax
  _DWORD *v103; // rcx
  char v105; // [rsp+40h] [rbp+0h] BYREF
  char v106; // [rsp+41h] [rbp+1h]
  char v107; // [rsp+42h] [rbp+2h]
  char v108; // [rsp+43h] [rbp+3h]
  void *v109; // [rsp+48h] [rbp+8h]
  void *v110; // [rsp+50h] [rbp+10h]
  void *v111; // [rsp+58h] [rbp+18h]
  ULONG MaximumLength[4]; // [rsp+60h] [rbp+20h] BYREF
  __int64 v113; // [rsp+70h] [rbp+30h]
  int v114; // [rsp+78h] [rbp+38h]
  __int16 v115; // [rsp+80h] [rbp+40h]
  unsigned __int16 v116; // [rsp+82h] [rbp+42h]
  unsigned int v117; // [rsp+84h] [rbp+44h]
  int v118; // [rsp+88h] [rbp+48h]
  int v119; // [rsp+8Ch] [rbp+4Ch]
  ULONG v120; // [rsp+90h] [rbp+50h]
  int v121; // [rsp+94h] [rbp+54h]
  void *v122; // [rsp+98h] [rbp+58h]
  PNET_BUFFER_LIST SrcNetBufferList; // [rsp+A0h] [rbp+60h]
  void *Src; // [rsp+A8h] [rbp+68h]
  struct _NET_BUFFER_LIST **v125; // [rsp+B0h] [rbp+70h]
  _DWORD *v126; // [rsp+B8h] [rbp+78h]
  int v127[24]; // [rsp+C0h] [rbp+80h] BYREF

  v125 = a10;
  v126 = a11;
  SrcNetBufferList = a2;
  *(_OWORD *)MaximumLength = 0LL;
  v113 = 0LL;
  v114 = 0;
  memset(v127, 0, sizeof(v127));
  v106 = 0;
  LOBYTE(v117) = 0;
  LOWORD(v121) = 0;
  if ( a2->NetBufferListInfo[2] )
  {
    v107 = 1;
  }
  else
  {
    v12 = a2->NetBufferListInfo[0];
    if ( ((unsigned __int8)v12 & 0x1C) != 0 )
    {
      v107 = 1;
      v13 = (unsigned int)v12 >> 1;
      LOBYTE(v13) = ((unsigned __int8)v12 & 2) != 0;
      v117 = v13;
      if ( ((unsigned __int8)v12 & 4) != 0 )
      {
        v117 = v13;
        v121 = WORD1(v12) & 0x3FF;
      }
    }
    else
    {
      v107 = 0;
    }
  }
  v14 = qword_1C02153A8;
  v15 = 4;
  if ( qword_1C02153A8 && *(_BYTE *)(qword_1C02153A8 + 48) )
    v15 = *(_DWORD *)(qword_1C02153A8 + 16);
  v16 = 24LL * v15;
  v17 = v16 + 15;
  if ( v16 + 15 < v16 )
    v17 = 0xFFFFFFFFFFFFFF0LL;
  v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
  v127[0] = -267522035;
  v127[3] = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v127[1]) = 0;
  *(_QWORD *)&v127[6] = 0LL;
  v21 = *(_QWORD *)(v14 + 32) != 0LL;
  *(_QWORD *)&v127[4] = 1LL;
  memset(&v127[11], 0, 24);
  LOBYTE(v127[10]) = 0;
  v127[2] = v21 ? 4 : 0;
  *(_QWORD *)&v127[8] = &v127[14];
  if ( &v105 )
  {
    v127[17] = v15;
    *(_QWORD *)&v127[18] = &v105;
  }
  else
  {
    v127[17] = 0;
    *(_QWORD *)&v127[18] = 0LL;
  }
  *(_QWORD *)&v127[20] = v14;
  v22 = 0LL;
  v23 = 0;
  v24 = SegLibPvtLsoInitialize((unsigned int)MaximumLength, (_DWORD)a2, v19, v20, 0LL, 0, 0);
  if ( v24 < 0 )
    goto LABEL_154;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            a2,
                            0LL,
                            0LL,
                            (unsigned __int16)v114,
                            MaximumLength[0],
                            (unsigned __int16)v114 + a9,
                            0,
                            0);
  v22 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v24 = -1073741670;
    goto LABEL_154;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  v26 = HIWORD(v113) - BYTE2(v114);
  LOWORD(v27) = v114 - HIWORD(v113);
  FirstNetBuffer = v22->FirstNetBuffer;
  v105 = 1;
  Src = 0LL;
  v111 = 0LL;
  v122 = 0LL;
  v108 = 0;
  v119 = 0;
  v120 = 0;
  v116 = v26;
  v115 = v114 - HIWORD(v113);
  if ( !FirstNetBuffer )
  {
LABEL_144:
    v99 = SrcNetBufferList;
    NdisCopySendNetBufferListInfo(v22, SrcNetBufferList);
    v22->NetBufferListInfo[2] = 0LL;
    if ( v107 )
    {
      Alignment = (SLIST_HEADER *)v22->FirstNetBuffer;
      if ( Alignment )
      {
        v101 = ((v114 & 0x1000000) == 0) | (2 * (HIBYTE(v114) & 1 | ((HIWORD(v113) & 0x3FF) << 15))) | 4;
        while ( 1 )
        {
          v111 = (void *)v101;
          v24 = SegLibDeferredChecksumPacket(v127, Alignment, v101);
          if ( v24 < 0 )
            goto LABEL_153;
          Alignment = (SLIST_HEADER *)Alignment->Alignment;
          if ( !Alignment )
          {
            v99 = SrcNetBufferList;
            break;
          }
        }
      }
      v22->NetBufferListInfo[0] = 0LL;
    }
    else
    {
      v111 = (void *)(((v114 & 0x1000000) == 0) | (2
                                                 * (HIBYTE(v114) & 1 | ((unsigned __int16)(HIWORD(v113) & 0x3FF) << 15))) | 4LL);
      v22->NetBufferListInfo[0] = v111;
    }
    v102 = v125;
    v24 = 0;
    v103 = v126;
    v22->ParentNetBufferList = v99;
    *v102 = v22;
    *v103 = (unsigned __int16)v114;
    goto LABEL_153;
  }
  while ( 1 )
  {
    v29 = (unsigned __int16)v114;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v114, 0LL, 1u, 0);
    v31 = DataBuffer;
    if ( DataBuffer )
    {
      v27 = (unsigned __int16)v27;
      v109 = &DataBuffer[BYTE2(v114)];
      v118 = (unsigned __int16)v27;
      v110 = &DataBuffer[HIWORD(v113)];
      goto LABEL_24;
    }
    v106 = 1;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v114), 0, 0LL);
    v109 = NdisGetDataBuffer(FirstNetBuffer, v26, 0LL, 1u, 0);
    v32 = FirstNetBuffer;
    if ( !v109 )
      break;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, v26, 0, 0LL);
    v27 = (unsigned __int16)v27;
    v118 = (unsigned __int16)v27;
    v33 = NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v27, 0LL, 1u, 0);
    v34 = HIWORD(v113);
    v110 = v33;
    v32 = FirstNetBuffer;
    if ( !v33 )
      goto LABEL_143;
    NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v113), 0, 0LL);
LABEL_24:
    if ( v122 )
    {
      if ( v108 || v106 )
      {
        v62 = *(_QWORD *)&v127[20];
        if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 && !LOBYTE(v127[1]) )
        {
          v63 = 0LL;
          LOBYTE(v127[1]) = 1;
          if ( v127[3] != -1 )
          {
            v64 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
            if ( v64 )
              v63 = v64 + 20LL * (unsigned int)v127[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v63 + 16), 1u);
          v62 = *(_QWORD *)&v127[20];
        }
        v65 = *(_DWORD *)(v62 + 4);
        if ( v65 )
        {
          v66 = *(int **)&v127[8];
          v67 = *(_DWORD *)(*(_QWORD *)&v127[8] + 8LL);
          if ( v67 >= *(_DWORD *)(*(_QWORD *)&v127[8] + 12LL) )
          {
            v67 = 0;
            if ( v127[4] < v65
              && (v68 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v62 + 64)), (v66 = v68) != 0LL) )
            {
              *(_QWORD *)v68 = 0LL;
              v68[2] = 0;
              v69 = *(_DWORD *)(*(_QWORD *)&v127[20] + 8LL);
              *((_QWORD *)v68 + 2) = v68 + 6;
              v68[3] = v69;
              **(_QWORD **)&v127[8] = v68;
              ++v127[4];
              *(_QWORD *)&v127[8] = v68;
              if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 )
              {
                v70 = 0LL;
                if ( v127[3] != -1 )
                {
                  v71 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
                  if ( v71 )
                    v70 = v71 + 20LL * (unsigned int)v127[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v70 + 12), 1u);
                v72 = 0LL;
                if ( v127[3] != -1 )
                {
                  v73 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
                  if ( v73 )
                    v72 = (volatile signed __int32 *)(v73 + 20LL * (unsigned int)v127[3]);
                }
                _InterlockedAdd(v72, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v127, 1, 0LL);
              v66 = &v127[14];
            }
          }
          ++v127[5];
          ++v66[2];
          if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 )
          {
            v74 = 0LL;
            if ( v127[3] != -1 )
            {
              v75 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
              if ( v75 )
                v74 = v75 + 20LL * (unsigned int)v127[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v74 + 14), 1u);
            v76 = 0LL;
            if ( v127[3] != -1 )
            {
              v77 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
              if ( v77 )
                v76 = v77 + 20LL * (unsigned int)v127[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v76 + 4), 1u);
          }
          v78 = 3LL * v67;
          v79 = *((_QWORD *)v66 + 2);
          v42 = (int)v109;
          v80 = v111;
          *(_QWORD *)(v79 + 8 * v78) = v109;
          *(_DWORD *)(v79 + 8 * v78 + 16) = (16 * v26) | 1;
          *(_QWORD *)(v79 + 8 * v78 + 8) = v80;
        }
        else
        {
          if ( v127[5] )
          {
            BLFlushBatchOpContextEx((__int64)v127, 1, 0LL);
            v62 = *(_QWORD *)&v127[20];
          }
          if ( (v127[2] & 5) == 5 || (v127[2] & 6) == 6 )
          {
            (*(void (**)(void))(v62 + 32))();
            memmove(v109, v111, v26);
            (*(void (**)(void))(*(_QWORD *)&v127[20] + 40LL))();
          }
          else
          {
            memmove(v109, v111, v26);
          }
          v42 = (int)v109;
        }
        v81 = *(_QWORD *)&v127[20];
        if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 && !LOBYTE(v127[1]) )
        {
          v82 = 0LL;
          LOBYTE(v127[1]) = 1;
          if ( v127[3] != -1 )
          {
            v83 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
            if ( v83 )
              v82 = v83 + 20LL * (unsigned int)v127[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v82 + 16), 1u);
          v81 = *(_QWORD *)&v127[20];
        }
        v84 = *(_DWORD *)(v81 + 4);
        if ( v84 )
        {
          v85 = *(int **)&v127[8];
          v86 = *(_DWORD *)(*(_QWORD *)&v127[8] + 8LL);
          if ( v86 >= *(_DWORD *)(*(_QWORD *)&v127[8] + 12LL) )
          {
            v86 = 0;
            if ( v127[4] < v84
              && (v87 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v81 + 64)), (v85 = v87) != 0LL) )
            {
              *(_QWORD *)v87 = 0LL;
              v87[2] = 0;
              v88 = *(_DWORD *)(*(_QWORD *)&v127[20] + 8LL);
              *((_QWORD *)v87 + 2) = v87 + 6;
              v87[3] = v88;
              **(_QWORD **)&v127[8] = v87;
              ++v127[4];
              *(_QWORD *)&v127[8] = v87;
              if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 )
              {
                v89 = 0LL;
                if ( v127[3] != -1 )
                {
                  v90 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
                  if ( v90 )
                    v89 = v90 + 20LL * (unsigned int)v127[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v89 + 12), 1u);
                v91 = 0LL;
                if ( v127[3] != -1 )
                {
                  v92 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
                  if ( v92 )
                    v91 = (volatile signed __int32 *)(v92 + 20LL * (unsigned int)v127[3]);
                }
                _InterlockedAdd(v91, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v127, 1, 0LL);
              v85 = &v127[14];
            }
          }
          ++v127[5];
          ++v85[2];
          if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 )
          {
            v93 = 0LL;
            if ( v127[3] != -1 )
            {
              v94 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
              if ( v94 )
                v93 = v94 + 20LL * (unsigned int)v127[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v93 + 14), 1u);
            v95 = 0LL;
            if ( v127[3] != -1 )
            {
              v96 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
              if ( v96 )
                v95 = v96 + 20LL * (unsigned int)v127[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v95 + 4), 1u);
          }
          v59 = 3LL * v86;
          v60 = *((_QWORD *)v85 + 2);
          v41 = (int)v110;
          v61 = v122;
          *(_QWORD *)(v60 + 8 * v59) = v110;
          *(_DWORD *)(v60 + 8 * v59 + 16) = (16 * v27) | 1;
          goto LABEL_139;
        }
        if ( v127[5] )
        {
          BLFlushBatchOpContextEx((__int64)v127, 1, 0LL);
          v81 = *(_QWORD *)&v127[20];
        }
        if ( (v127[2] & 5) == 5 || (v127[2] & 6) == 6 )
        {
          (*(void (**)(void))(v81 + 32))();
          memmove(v110, v122, v27);
          (*(void (**)(void))(*(_QWORD *)&v127[20] + 40LL))();
        }
        else
        {
          memmove(v110, v122, v27);
        }
        v41 = (int)v110;
      }
      else
      {
        v43 = *(_QWORD *)&v127[20];
        if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 && !LOBYTE(v127[1]) )
        {
          v44 = 0LL;
          LOBYTE(v127[1]) = 1;
          if ( v127[3] != -1 )
          {
            v45 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
            if ( v45 )
              v44 = v45 + 20LL * (unsigned int)v127[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v44 + 16), 1u);
          v43 = *(_QWORD *)&v127[20];
        }
        v46 = *(_DWORD *)(v43 + 4);
        if ( v46 )
        {
          v47 = *(int **)&v127[8];
          v48 = *(_DWORD *)(*(_QWORD *)&v127[8] + 8LL);
          if ( v48 >= *(_DWORD *)(*(_QWORD *)&v127[8] + 12LL) )
          {
            v48 = 0;
            if ( v127[4] < v46
              && (v49 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v43 + 64)), (v47 = v49) != 0LL) )
            {
              *(_QWORD *)v49 = 0LL;
              v49[2] = 0;
              v50 = *(_DWORD *)(*(_QWORD *)&v127[20] + 8LL);
              *((_QWORD *)v49 + 2) = v49 + 6;
              v49[3] = v50;
              **(_QWORD **)&v127[8] = v49;
              ++v127[4];
              *(_QWORD *)&v127[8] = v49;
              if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 )
              {
                v51 = 0LL;
                if ( v127[3] != -1 )
                {
                  v52 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
                  if ( v52 )
                    v51 = v52 + 20LL * (unsigned int)v127[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v51 + 12), 1u);
                v53 = 0LL;
                if ( v127[3] != -1 )
                {
                  v54 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
                  if ( v54 )
                    v53 = (volatile signed __int32 *)(v54 + 20LL * (unsigned int)v127[3]);
                }
                _InterlockedAdd(v53, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v127, 1, 0LL);
              v47 = &v127[14];
            }
          }
          ++v127[5];
          ++v47[2];
          if ( *(_BYTE *)(*(_QWORD *)&v127[20] + 1LL) == 1 )
          {
            v55 = 0LL;
            if ( v127[3] != -1 )
            {
              v56 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
              if ( v56 )
                v55 = v56 + 20LL * (unsigned int)v127[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v55 + 14), 1u);
            v57 = 0LL;
            if ( v127[3] != -1 )
            {
              v58 = *(_QWORD *)(*(_QWORD *)&v127[20] + 24LL);
              if ( v58 )
                v57 = v58 + 20LL * (unsigned int)v127[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v57 + 4), 1u);
          }
          v59 = 3LL * v48;
          v60 = *((_QWORD *)v47 + 2);
          v61 = Src;
          v41 = (int)v110;
          *(_QWORD *)(v60 + 8 * v59) = v31;
          v42 = (int)v109;
          *(_DWORD *)(v60 + 8 * v59 + 16) = (16 * v29) | 1;
LABEL_139:
          *(_QWORD *)(v60 + 8 * v59 + 8) = v61;
          goto LABEL_140;
        }
        if ( v127[5] )
        {
          BLFlushBatchOpContextEx((__int64)v127, 1, 0LL);
          v43 = *(_QWORD *)&v127[20];
        }
        if ( (v127[2] & 5) == 5 || (v127[2] & 6) == 6 )
        {
          (*(void (**)(void))(v43 + 32))();
          memmove(v31, Src, v29);
          (*(void (**)(void))(*(_QWORD *)&v127[20] + 40LL))();
        }
        else
        {
          memmove(v31, Src, v29);
        }
        v41 = (int)v110;
        v42 = (int)v109;
      }
    }
    else
    {
      v35 = v106;
      if ( v106 )
      {
        v36 = BYTE2(v114);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v114), 0, 0LL);
        v37 = v36;
        v38 = SrcNetBufferList;
        NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v37, 0, 0LL);
        v39 = SegLibPvtDeferredCopyMdlChainData(
                (int)v127,
                *(_QWORD *)(v38->Link.Region + 8),
                *(_DWORD *)(v38->Link.Region + 16),
                v26,
                v109);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v26, 0, 0LL);
        NdisAdvanceNetBufferDataStart(v38->FirstNetBuffer, v26, 0, 0LL);
        v40 = SegLibPvtDeferredCopyMdlChainData(
                (int)v127,
                *(_QWORD *)(v38->Link.Region + 8),
                *(_DWORD *)(v38->Link.Region + 16),
                v118,
                v110);
        LODWORD(v38) = HIWORD(v113);
        v24 = v40;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v113), 0, 0LL);
        NdisRetreatNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, (ULONG)v38, 0, 0LL);
        if ( v39 < 0 )
          goto LABEL_153;
        v35 = v106;
      }
      else
      {
        v24 = SegLibPvtDeferredCopyMdlChainData(
                (int)v127,
                *(_QWORD *)(SrcNetBufferList->Link.Region + 8),
                *(_DWORD *)(SrcNetBufferList->Link.Region + 16),
                v29,
                v31);
      }
      if ( v24 < 0 )
        goto LABEL_153;
      BLFlushBatchOpContextEx((__int64)v127, 0, 1LL);
      v24 = SegLibPvtParseHeaders(MaximumLength, v109, v110);
      if ( v24 < 0 )
        goto LABEL_153;
      v41 = (int)v110;
      Src = v31;
      v42 = (int)v109;
      v111 = v109;
      v122 = v110;
      v108 = v35;
    }
LABEL_140:
    v97 = v120;
    v98 = v119;
    SegLibPvtLsoDeferredFixHeaders((unsigned int)v127, (unsigned int)MaximumLength, v42, v41, v119, v120);
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v119 = v98 + 1;
    v120 = MaximumLength[0] + v97;
    if ( !FirstNetBuffer )
      goto LABEL_144;
    LOWORD(v27) = v115;
    v26 = v116;
  }
  v34 = BYTE2(v114);
LABEL_143:
  v24 = -1073741670;
  NdisRetreatNetBufferDataStart(v32, v34, 0, 0LL);
LABEL_153:
  v23 = v105;
LABEL_154:
  BLFlushBatchOpContextEx((__int64)v127, 0, 1LL);
  if ( v24 < 0 && v22 )
  {
    if ( v23 )
      NdisFreeNetBufferListContext(v22, 0);
    NdisFreeFragmentNetBufferList(v22, (unsigned __int16)v114, 0);
  }
  return (unsigned int)v24;
}
