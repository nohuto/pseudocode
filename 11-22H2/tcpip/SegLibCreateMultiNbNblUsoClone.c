/*
 * XREFs of SegLibCreateMultiNbNblUsoClone @ 0x1C01D7800
 * Callers:
 *     IppSegmentUroNbl @ 0x1C0190F38 (IppSegmentUroNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00D3D50 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     BLFlushBatchOpContextEx @ 0x1C01D3C50 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1C01D4E2C (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01D5A98 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtProcessAdditionalUsoOffloadInfo @ 0x1C01D86E4 (SegLibPvtProcessAdditionalUsoOffloadInfo.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01D8814 (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01D9558 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01D96BC (SegLibPvtUsoParseHeaders.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblUsoClone(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ULONG a9,
        struct _NET_BUFFER_LIST **a10,
        _DWORD *a11)
{
  struct _NET_BUFFER_LIST *v11; // r15
  char v12; // r12
  __int64 v13; // rbx
  unsigned int v14; // edi
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  void *v17; // rsp
  int v18; // r8d
  int v19; // r9d
  bool v20; // cf
  struct _NET_BUFFER_LIST *v21; // r13
  int v22; // edi
  __int64 v23; // r8
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  __int16 v25; // bx
  unsigned __int8 v26; // r14
  struct _NET_BUFFER *FirstNetBuffer; // rdi
  ULONG v28; // eax
  unsigned __int16 v29; // si
  ULONG v30; // edx
  ULONG v31; // ecx
  ULONG v32; // esi
  size_t v33; // r12
  char *DataBuffer; // rax
  ULONG v35; // ebx
  void *v36; // r15
  size_t v37; // r14
  ULONG v38; // edx
  PNET_BUFFER_LIST v39; // rbx
  int v40; // edi
  int v41; // r9d
  __int64 v42; // rcx
  size_t v43; // rdi
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned int v46; // eax
  int *v47; // rdx
  unsigned int v48; // ebx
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
  unsigned int v67; // ebx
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
  unsigned int v86; // ebx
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
  int v98; // ebx
  int fixed; // eax
  char v100; // di
  __int64 v101; // r9
  unsigned __int16 v102; // r14
  struct _NET_BUFFER *Alignment; // rsi
  char v104; // r15
  unsigned int v105; // ebx
  struct _NET_BUFFER_LIST **v106; // rax
  _DWORD *v107; // rcx
  char v109; // [rsp+50h] [rbp+0h] BYREF
  char v110; // [rsp+51h] [rbp+1h]
  char v111; // [rsp+52h] [rbp+2h] BYREF
  char v112; // [rsp+53h] [rbp+3h]
  unsigned __int8 v113; // [rsp+54h] [rbp+4h]
  char v114; // [rsp+55h] [rbp+5h] BYREF
  char v115; // [rsp+56h] [rbp+6h] BYREF
  char v116; // [rsp+57h] [rbp+7h] BYREF
  void *v117; // [rsp+58h] [rbp+8h]
  void *v118; // [rsp+60h] [rbp+10h]
  __int16 v119; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 v120; // [rsp+6Ch] [rbp+1Ch]
  unsigned __int16 v121; // [rsp+70h] [rbp+20h] BYREF
  __int64 v122; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int16 v123; // [rsp+80h] [rbp+30h]
  ULONG BytesNeeded; // [rsp+84h] [rbp+34h]
  ULONG v125; // [rsp+88h] [rbp+38h]
  ULONG MaximumLength[4]; // [rsp+90h] [rbp+40h] BYREF
  __int64 v127; // [rsp+A0h] [rbp+50h]
  int v128; // [rsp+A8h] [rbp+58h]
  ULONG v129; // [rsp+ACh] [rbp+5Ch]
  int v130; // [rsp+B0h] [rbp+60h]
  void *v131; // [rsp+B8h] [rbp+68h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp+70h]
  void *Src; // [rsp+C8h] [rbp+78h]
  void *v134; // [rsp+D0h] [rbp+80h]
  PNET_BUFFER_LIST SrcNetBufferList; // [rsp+D8h] [rbp+88h]
  struct _NET_BUFFER_LIST **v136; // [rsp+E0h] [rbp+90h]
  _DWORD *v137; // [rsp+E8h] [rbp+98h]
  int v138[24]; // [rsp+F0h] [rbp+A0h] BYREF

  v11 = a2;
  v136 = a10;
  v137 = a11;
  SrcNetBufferList = a2;
  *(_OWORD *)MaximumLength = 0LL;
  v127 = 0LL;
  memset(v138, 0, sizeof(v138));
  v12 = 0;
  v122 = 0LL;
  v114 = 0;
  v116 = 0;
  v115 = 0;
  v111 = 0;
  v119 = 0;
  v121 = 0;
  v110 = 0;
  SegLibPvtProcessAdditionalUsoOffloadInfo(
    (_DWORD)v11,
    a5,
    (unsigned int)&v122,
    (unsigned int)&v119,
    (__int64)&v121,
    (__int64)&v116,
    (__int64)&v115,
    (__int64)&v114,
    (__int64)&v111);
  v13 = qword_1C021DA08;
  v14 = 4;
  if ( qword_1C021DA08 && *(_BYTE *)(qword_1C021DA08 + 48) )
    v14 = *(_DWORD *)(qword_1C021DA08 + 16);
  v15 = 24LL * v14;
  v16 = v15 + 15;
  if ( v15 + 15 < v15 )
    v16 = 0xFFFFFFFFFFFFFF0LL;
  v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
  v138[0] = -267522035;
  v138[3] = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v138[1]) = 0;
  *(_QWORD *)&v138[6] = 0LL;
  v20 = *(_QWORD *)(v13 + 32) != 0LL;
  *(_QWORD *)&v138[4] = 1LL;
  memset(&v138[11], 0, 24);
  LOBYTE(v138[10]) = 0;
  v138[2] = v20 ? 4 : 0;
  *(_QWORD *)&v138[8] = &v138[14];
  if ( &v109 )
  {
    v138[17] = v14;
    *(_QWORD *)&v138[18] = &v109;
  }
  else
  {
    v138[17] = 0;
    *(_QWORD *)&v138[18] = 0LL;
  }
  *(_QWORD *)&v138[20] = v13;
  v21 = 0LL;
  v22 = SegLibPvtUsoInitialize((unsigned int)MaximumLength, (_DWORD)v11, v18, v19, v122, v119, v111);
  if ( v22 < 0 )
    goto LABEL_157;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            v11,
                            0LL,
                            0LL,
                            WORD1(v127),
                            MaximumLength[0],
                            WORD1(v127) + a9,
                            0,
                            0);
  v21 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v22 = -1073741670;
    goto LABEL_157;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  v25 = v127;
  v26 = BYTE6(v127);
  FirstNetBuffer = v21->FirstNetBuffer;
  LOWORD(v28) = WORD1(v127) - v127;
  v29 = v127;
  v109 = 1;
  v12 = 1;
  Src = 0LL;
  v134 = 0LL;
  v131 = 0LL;
  v112 = 0;
  v128 = 0;
  v129 = 0;
  v113 = BYTE6(v127);
  v123 = v127 - BYTE6(v127);
  v120 = v127;
  NetBuffer = FirstNetBuffer;
  if ( !FirstNetBuffer )
    goto LABEL_141;
  v30 = WORD1(v127);
  v31 = (unsigned __int16)v127;
  v28 = (unsigned __int16)v28;
  v130 = WORD1(v127);
  BytesNeeded = (unsigned __int16)v28;
  v125 = (unsigned __int16)v127;
  while ( 1 )
  {
    v32 = v31;
    v33 = v28;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v30, 0LL, 1u, 0);
    v35 = v26;
    v36 = DataBuffer;
    v37 = v123;
    if ( DataBuffer )
    {
      v118 = &DataBuffer[v113];
      v117 = &DataBuffer[v120];
    }
    else
    {
      v110 = 1;
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v35, 0, 0LL);
      v118 = NdisGetDataBuffer(FirstNetBuffer, v37, 0LL, 1u, 0);
      if ( !v118 )
      {
        v22 = -1073741670;
        NdisRetreatNetBufferDataStart(NetBuffer, v35, 0, 0LL);
        goto LABEL_139;
      }
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v37, 0, 0LL);
      v117 = NdisGetDataBuffer(FirstNetBuffer, BytesNeeded, 0LL, 1u, 0);
      NdisRetreatNetBufferDataStart(FirstNetBuffer, v125, 0, 0LL);
      if ( !v117 )
      {
        v22 = -1073741670;
LABEL_139:
        v12 = v109;
        goto LABEL_157;
      }
    }
    v125 = v32;
    BytesNeeded = v33;
    if ( v131 )
    {
      if ( v112 || v110 )
      {
        v62 = *(_QWORD *)&v138[20];
        if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 && !LOBYTE(v138[1]) )
        {
          v63 = 0LL;
          LOBYTE(v138[1]) = 1;
          if ( v138[3] != -1 )
          {
            v64 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v64 )
              v63 = v64 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v63 + 16), 1u);
          v62 = *(_QWORD *)&v138[20];
        }
        v65 = *(_DWORD *)(v62 + 4);
        if ( v65 )
        {
          v66 = *(int **)&v138[8];
          v67 = *(_DWORD *)(*(_QWORD *)&v138[8] + 8LL);
          if ( v67 >= *(_DWORD *)(*(_QWORD *)&v138[8] + 12LL) )
          {
            v67 = 0;
            if ( v138[4] < v65
              && (v68 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v62 + 64)), (v66 = v68) != 0LL) )
            {
              *(_QWORD *)v68 = 0LL;
              v68[2] = 0;
              v69 = *(_DWORD *)(*(_QWORD *)&v138[20] + 8LL);
              *((_QWORD *)v68 + 2) = v68 + 6;
              v68[3] = v69;
              **(_QWORD **)&v138[8] = v68;
              ++v138[4];
              *(_QWORD *)&v138[8] = v68;
              if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 )
              {
                v70 = 0LL;
                if ( v138[3] != -1 )
                {
                  v71 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
                  if ( v71 )
                    v70 = v71 + 20LL * (unsigned int)v138[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v70 + 12), 1u);
                v72 = 0LL;
                if ( v138[3] != -1 )
                {
                  v73 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
                  if ( v73 )
                    v72 = (volatile signed __int32 *)(v73 + 20LL * (unsigned int)v138[3]);
                }
                _InterlockedAdd(v72, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v138, 1, 0LL);
              v66 = &v138[14];
            }
          }
          ++v138[5];
          ++v66[2];
          if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 )
          {
            v74 = 0LL;
            if ( v138[3] != -1 )
            {
              v75 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
              if ( v75 )
                v74 = v75 + 20LL * (unsigned int)v138[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v74 + 14), 1u);
            v76 = 0LL;
            if ( v138[3] != -1 )
            {
              v77 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
              if ( v77 )
                v76 = v77 + 20LL * (unsigned int)v138[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v76 + 4), 1u);
          }
          v78 = 3LL * v67;
          v79 = *((_QWORD *)v66 + 2);
          v40 = (int)v118;
          v80 = v134;
          *(_QWORD *)(v79 + 8 * v78) = v118;
          *(_DWORD *)(v79 + 8 * v78 + 16) = (16 * v37) | 1;
          *(_QWORD *)(v79 + 8 * v78 + 8) = v80;
        }
        else
        {
          if ( v138[5] )
          {
            BLFlushBatchOpContextEx((__int64)v138, 1, 0LL);
            v62 = *(_QWORD *)&v138[20];
          }
          if ( (v138[2] & 5) == 5 || (v138[2] & 6) == 6 )
          {
            (*(void (**)(void))(v62 + 32))();
            memmove(v118, v134, v37);
            (*(void (**)(void))(*(_QWORD *)&v138[20] + 40LL))();
          }
          else
          {
            memmove(v118, v134, v37);
          }
          v40 = (int)v118;
        }
        v81 = *(_QWORD *)&v138[20];
        if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 && !LOBYTE(v138[1]) )
        {
          v82 = 0LL;
          LOBYTE(v138[1]) = 1;
          if ( v138[3] != -1 )
          {
            v83 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v83 )
              v82 = v83 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v82 + 16), 1u);
          v81 = *(_QWORD *)&v138[20];
        }
        v84 = *(_DWORD *)(v81 + 4);
        if ( !v84 )
        {
          if ( v138[5] )
          {
            BLFlushBatchOpContextEx((__int64)v138, 1, 0LL);
            v81 = *(_QWORD *)&v138[20];
          }
          if ( (v138[2] & 5) == 5 || (v138[2] & 6) == 6 )
          {
            (*(void (**)(void))(v81 + 32))();
            memmove(v117, v131, v33);
            (*(void (**)(void))(*(_QWORD *)&v138[20] + 40LL))();
          }
          else
          {
            memmove(v117, v131, v33);
          }
          v41 = (int)v117;
          goto LABEL_135;
        }
        v85 = *(int **)&v138[8];
        v86 = *(_DWORD *)(*(_QWORD *)&v138[8] + 8LL);
        if ( v86 >= *(_DWORD *)(*(_QWORD *)&v138[8] + 12LL) )
        {
          v86 = 0;
          if ( v138[4] < v84
            && (v87 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v81 + 64)), (v85 = v87) != 0LL) )
          {
            *(_QWORD *)v87 = 0LL;
            v87[2] = 0;
            v88 = *(_DWORD *)(*(_QWORD *)&v138[20] + 8LL);
            *((_QWORD *)v87 + 2) = v87 + 6;
            v87[3] = v88;
            **(_QWORD **)&v138[8] = v87;
            ++v138[4];
            *(_QWORD *)&v138[8] = v87;
            if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 )
            {
              v89 = 0LL;
              if ( v138[3] != -1 )
              {
                v90 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
                if ( v90 )
                  v89 = v90 + 20LL * (unsigned int)v138[3];
              }
              _InterlockedAdd16((volatile signed __int16 *)(v89 + 12), 1u);
              v91 = 0LL;
              if ( v138[3] != -1 )
              {
                v92 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
                if ( v92 )
                  v91 = (volatile signed __int32 *)(v92 + 20LL * (unsigned int)v138[3]);
              }
              _InterlockedAdd(v91, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx((__int64)v138, 1, 0LL);
            v85 = &v138[14];
          }
        }
        ++v138[5];
        ++v85[2];
        if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 )
        {
          v93 = 0LL;
          if ( v138[3] != -1 )
          {
            v94 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v94 )
              v93 = v94 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v93 + 14), 1u);
          v95 = 0LL;
          if ( v138[3] != -1 )
          {
            v96 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v96 )
              v95 = v96 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd((volatile signed __int32 *)(v95 + 4), 1u);
        }
        v59 = 3LL * v86;
        v60 = *((_QWORD *)v85 + 2);
        v41 = (int)v117;
        v61 = v131;
        *(_QWORD *)(v60 + 8 * v59) = v117;
        *(_DWORD *)(v60 + 8 * v59 + 16) = (16 * v33) | 1;
      }
      else
      {
        v42 = *(_QWORD *)&v138[20];
        v43 = WORD1(v127);
        if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 && !LOBYTE(v138[1]) )
        {
          v44 = 0LL;
          LOBYTE(v138[1]) = 1;
          if ( v138[3] != -1 )
          {
            v45 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v45 )
              v44 = v45 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v44 + 16), 1u);
          v42 = *(_QWORD *)&v138[20];
        }
        v46 = *(_DWORD *)(v42 + 4);
        if ( !v46 )
        {
          if ( v138[5] )
          {
            BLFlushBatchOpContextEx((__int64)v138, 1, 0LL);
            v42 = *(_QWORD *)&v138[20];
          }
          if ( (v138[2] & 5) == 5 || (v138[2] & 6) == 6 )
          {
            (*(void (**)(void))(v42 + 32))();
            memmove(v36, Src, v43);
            (*(void (**)(void))(*(_QWORD *)&v138[20] + 40LL))();
          }
          else
          {
            memmove(v36, Src, v43);
          }
          v41 = (int)v117;
          v40 = (int)v118;
          goto LABEL_135;
        }
        v47 = *(int **)&v138[8];
        v48 = *(_DWORD *)(*(_QWORD *)&v138[8] + 8LL);
        if ( v48 >= *(_DWORD *)(*(_QWORD *)&v138[8] + 12LL) )
        {
          v48 = 0;
          if ( v138[4] < v46
            && (v49 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v42 + 64)), (v47 = v49) != 0LL) )
          {
            *(_QWORD *)v49 = 0LL;
            v49[2] = 0;
            v50 = *(_DWORD *)(*(_QWORD *)&v138[20] + 8LL);
            *((_QWORD *)v49 + 2) = v49 + 6;
            v49[3] = v50;
            **(_QWORD **)&v138[8] = v49;
            ++v138[4];
            *(_QWORD *)&v138[8] = v49;
            if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 )
            {
              v51 = 0LL;
              if ( v138[3] != -1 )
              {
                v52 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
                if ( v52 )
                  v51 = v52 + 20LL * (unsigned int)v138[3];
              }
              _InterlockedAdd16((volatile signed __int16 *)(v51 + 12), 1u);
              v53 = 0LL;
              if ( v138[3] != -1 )
              {
                v54 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
                if ( v54 )
                  v53 = (volatile signed __int32 *)(v54 + 20LL * (unsigned int)v138[3]);
              }
              _InterlockedAdd(v53, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx((__int64)v138, 1, 0LL);
            v47 = &v138[14];
          }
        }
        ++v138[5];
        ++v47[2];
        if ( *(_BYTE *)(*(_QWORD *)&v138[20] + 1LL) == 1 )
        {
          v55 = 0LL;
          if ( v138[3] != -1 )
          {
            v56 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v56 )
              v55 = v56 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v55 + 14), 1u);
          v57 = 0LL;
          if ( v138[3] != -1 )
          {
            v58 = *(_QWORD *)(*(_QWORD *)&v138[20] + 24LL);
            if ( v58 )
              v57 = v58 + 20LL * (unsigned int)v138[3];
          }
          _InterlockedAdd((volatile signed __int32 *)(v57 + 4), 1u);
        }
        v59 = 3LL * v48;
        v60 = *((_QWORD *)v47 + 2);
        v61 = Src;
        v41 = (int)v117;
        *(_QWORD *)(v60 + 8 * v59) = v36;
        *(_DWORD *)(v60 + 8 * v59 + 16) = (16 * v43) | 1;
        v40 = (int)v118;
      }
      *(_QWORD *)(v60 + 8 * v59 + 8) = v61;
      goto LABEL_135;
    }
    if ( v110 )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v35, 0, 0LL);
      v38 = v35;
      v39 = SrcNetBufferList;
      NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v38, 0, 0LL);
      v22 = SegLibPvtDeferredCopyMdlChainData(
              (__int64)v138,
              *(struct _MDL **)(v39->Link.Region + 8),
              *(_DWORD *)(v39->Link.Region + 16),
              v37,
              (char *)v118);
      if ( v22 < 0 )
        goto LABEL_139;
      NdisAdvanceNetBufferDataStart(NetBuffer, v37, 0, 0LL);
      NdisAdvanceNetBufferDataStart(v39->FirstNetBuffer, v37, 0, 0LL);
      v22 = SegLibPvtDeferredCopyMdlChainData(
              (__int64)v138,
              *(struct _MDL **)(v39->Link.Region + 8),
              *(_DWORD *)(v39->Link.Region + 16),
              v33,
              (char *)v117);
      if ( v22 < 0 )
        goto LABEL_139;
      NdisRetreatNetBufferDataStart(NetBuffer, v32, 0, 0LL);
      NdisRetreatNetBufferDataStart(v39->FirstNetBuffer, v32, 0, 0LL);
    }
    else
    {
      v22 = SegLibPvtDeferredCopyMdlChainData(
              (__int64)v138,
              *(struct _MDL **)(SrcNetBufferList->Link.Region + 8),
              *(_DWORD *)(SrcNetBufferList->Link.Region + 16),
              v130,
              (char *)v36);
      if ( v22 < 0 )
        goto LABEL_139;
    }
    LOBYTE(v23) = 1;
    BLFlushBatchOpContextEx((__int64)v138, 0, v23);
    v22 = SegLibPvtUsoParseHeaders(MaximumLength, v118, v117);
    if ( v22 < 0 )
    {
      v12 = 1;
      goto LABEL_157;
    }
    v40 = (int)v118;
    v41 = (int)v117;
    v134 = v118;
    v131 = v117;
    v112 = v110;
    Src = v36;
LABEL_135:
    v97 = v129;
    v98 = v128;
    fixed = SegLibPvtUsoDeferredFixHeaders((unsigned int)v138, (unsigned int)MaximumLength, v40, v41, v128, v129);
    v23 = 0LL;
    v22 = fixed;
    if ( fixed < 0 )
      goto LABEL_139;
    v128 = v98 + 1;
    v129 = MaximumLength[0] + v97;
    FirstNetBuffer = (struct _NET_BUFFER *)NetBuffer->Link.Alignment;
    NetBuffer = FirstNetBuffer;
    if ( !FirstNetBuffer )
      break;
    v28 = BytesNeeded;
    v31 = v125;
    v26 = v113;
    v30 = v130;
  }
  v25 = v127;
  v11 = SrcNetBufferList;
  v29 = v120;
  v12 = v109;
LABEL_141:
  v100 = v114;
  if ( v114 == 1 )
  {
    NdisCopyReceiveNetBufferListInfo(v21, v11);
  }
  else
  {
    NdisCopySendNetBufferListInfo(v21, v11);
    v21[1].NdisPoolHandle = 0LL;
  }
  if ( v115 != 1 )
  {
    if ( !v100 )
    {
      v122 = ((v127 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v127) & 1 | ((v25 & 0x3FF) << 15))) | 8u;
      v21->NetBufferListInfo[0] = (PVOID)v122;
    }
    goto LABEL_155;
  }
  v102 = v121;
  if ( !v121 )
    v102 = v29;
  Alignment = v21->FirstNetBuffer;
  if ( !Alignment )
  {
LABEL_152:
    v21->NetBufferListInfo[0] = 0LL;
LABEL_155:
    v106 = v136;
    v22 = 0;
    v107 = v137;
    v21->ParentNetBufferList = v11;
    *v106 = v21;
    *v107 = WORD1(v127);
    goto LABEL_157;
  }
  v104 = v116;
  v105 = ((v127 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v127) & 1 | ((v25 & 0x3FF) << 15))) | 8;
  while ( 1 )
  {
    v122 = v105;
    v22 = SegLibDeferredChecksumPacket((__int64)v138, Alignment, v105, v101, v102, v104);
    if ( v22 < 0 )
      break;
    Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    if ( !Alignment )
    {
      v11 = SrcNetBufferList;
      goto LABEL_152;
    }
  }
LABEL_157:
  LOBYTE(v23) = 1;
  BLFlushBatchOpContextEx((__int64)v138, 0, v23);
  if ( v22 < 0 && v21 )
  {
    if ( v12 == 1 )
      NdisFreeNetBufferListContext(v21, 0);
    NdisFreeFragmentNetBufferList(v21, WORD1(v127), 0);
  }
  return (unsigned int)v22;
}
