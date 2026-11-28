/*
 * XREFs of SegLibCreateMultiNbNblUsoClone @ 0x1C01CF01C
 * Callers:
 *     IppSegmentUroNbl @ 0x1C01831B8 (IppSegmentUroNbl.c)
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
 *     SegLibPvtProcessAdditionalUsoOffloadInfo @ 0x1C01CFE7C (SegLibPvtProcessAdditionalUsoOffloadInfo.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01CFFAC (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01D0C58 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01D0DBC (SegLibPvtUsoParseHeaders.c)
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
  __int64 v12; // rbx
  unsigned int v13; // edi
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  void *v16; // rsp
  int v17; // r8d
  int v18; // r9d
  bool v19; // cf
  struct _NET_BUFFER_LIST *v20; // r13
  char v21; // bl
  int fixed; // edi
  __int64 v23; // r8
  ULONG v24; // edi
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  __int16 v26; // bx
  unsigned __int16 v27; // si
  struct _NET_BUFFER *FirstNetBuffer; // r12
  char *DataBuffer; // rax
  size_t v30; // rsi
  void *v31; // r14
  ULONG v32; // ebx
  size_t v33; // rdi
  ULONG v34; // r15d
  ULONG v35; // edx
  struct _NET_BUFFER_LIST *v36; // rbx
  ULONG v37; // ebx
  int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned int v42; // eax
  int *v43; // rdx
  unsigned int v44; // ebx
  _DWORD *v45; // rax
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // r8
  volatile signed __int32 *v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rax
  void *v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  unsigned int v61; // eax
  int *v62; // rdx
  unsigned int v63; // ebx
  _DWORD *v64; // rax
  int v65; // ecx
  __int64 v66; // rax
  __int64 v67; // r8
  volatile signed __int32 *v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rax
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // rax
  void *v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  unsigned int v80; // eax
  int *v81; // rdx
  unsigned int v82; // ebx
  _DWORD *v83; // rax
  int v84; // ecx
  __int64 v85; // rax
  __int64 v86; // r8
  volatile signed __int32 *v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rax
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // r8
  ULONG v93; // esi
  int v94; // ebx
  char v95; // di
  __int64 v96; // r9
  unsigned __int16 v97; // r14
  struct _NET_BUFFER *Alignment; // rsi
  char v99; // r15
  unsigned int v100; // ebx
  struct _NET_BUFFER_LIST **v101; // rax
  _DWORD *v102; // rcx
  char v104; // [rsp+50h] [rbp+0h] BYREF
  char v105; // [rsp+51h] [rbp+1h]
  char v106; // [rsp+52h] [rbp+2h] BYREF
  char v107; // [rsp+53h] [rbp+3h]
  char v108; // [rsp+54h] [rbp+4h] BYREF
  char v109; // [rsp+55h] [rbp+5h] BYREF
  char v110[2]; // [rsp+56h] [rbp+6h] BYREF
  unsigned __int16 v111; // [rsp+58h] [rbp+8h]
  unsigned __int8 v112; // [rsp+5Ah] [rbp+Ah]
  void *v113; // [rsp+60h] [rbp+10h]
  __int16 v114; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 v115; // [rsp+6Ch] [rbp+1Ch]
  unsigned __int16 v116; // [rsp+70h] [rbp+20h] BYREF
  __int64 v117; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int16 v118; // [rsp+80h] [rbp+30h]
  PVOID v119; // [rsp+88h] [rbp+38h]
  ULONG AlignOffset[4]; // [rsp+90h] [rbp+40h] BYREF
  __int64 v121; // [rsp+A0h] [rbp+50h]
  int v122; // [rsp+A8h] [rbp+58h]
  ULONG v123; // [rsp+ACh] [rbp+5Ch]
  int v124; // [rsp+B0h] [rbp+60h]
  void *v125; // [rsp+B8h] [rbp+68h]
  struct _NET_BUFFER_LIST *v126; // [rsp+C0h] [rbp+70h]
  void *Src; // [rsp+C8h] [rbp+78h]
  void *v128; // [rsp+D0h] [rbp+80h]
  struct _NET_BUFFER_LIST **v129; // [rsp+D8h] [rbp+88h]
  _DWORD *v130; // [rsp+E0h] [rbp+90h]
  int v131[24]; // [rsp+F0h] [rbp+A0h] BYREF

  v11 = a2;
  v129 = a10;
  v130 = a11;
  v126 = a2;
  *(_OWORD *)AlignOffset = 0LL;
  v121 = 0LL;
  memset(v131, 0, sizeof(v131));
  v117 = 0LL;
  v108 = 0;
  v110[0] = 0;
  v109 = 0;
  v106 = 0;
  v114 = 0;
  v116 = 0;
  v105 = 0;
  SegLibPvtProcessAdditionalUsoOffloadInfo(
    (_DWORD)v11,
    a5,
    (unsigned int)&v117,
    (unsigned int)&v114,
    (__int64)&v116,
    (__int64)v110,
    (__int64)&v109,
    (__int64)&v108,
    (__int64)&v106);
  v12 = qword_1C02153A8;
  v13 = 4;
  if ( qword_1C02153A8 && *(_BYTE *)(qword_1C02153A8 + 48) )
    v13 = *(_DWORD *)(qword_1C02153A8 + 16);
  v14 = 24LL * v13;
  v15 = v14 + 15;
  if ( v14 + 15 < v14 )
    v15 = 0xFFFFFFFFFFFFFF0LL;
  v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
  v131[0] = -267522035;
  v131[3] = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v131[1]) = 0;
  *(_QWORD *)&v131[6] = 0LL;
  v19 = *(_QWORD *)(v12 + 32) != 0LL;
  *(_QWORD *)&v131[4] = 1LL;
  memset(&v131[11], 0, 24);
  LOBYTE(v131[10]) = 0;
  v131[2] = v19 ? 4 : 0;
  *(_QWORD *)&v131[8] = &v131[14];
  if ( &v104 )
  {
    v131[17] = v13;
    *(_QWORD *)&v131[18] = &v104;
  }
  else
  {
    v131[17] = 0;
    *(_QWORD *)&v131[18] = 0LL;
  }
  *(_QWORD *)&v131[20] = v12;
  v20 = 0LL;
  v21 = 0;
  fixed = SegLibPvtUsoInitialize((unsigned int)AlignOffset, (_DWORD)v11, v17, v18, v117, v114, v106);
  if ( fixed < 0 )
    goto LABEL_154;
  v24 = WORD1(v121);
  v124 = WORD1(v121);
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            v11,
                            0LL,
                            0LL,
                            WORD1(v121),
                            AlignOffset[0],
                            WORD1(v121) + a9,
                            0,
                            0);
  v20 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    fixed = -1073741670;
    goto LABEL_154;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  v26 = v121;
  v112 = BYTE6(v121);
  v27 = v121;
  Src = 0LL;
  v128 = 0LL;
  v125 = 0LL;
  v107 = 0;
  v122 = 0;
  v123 = 0;
  FirstNetBuffer = v20->FirstNetBuffer;
  v104 = 1;
  v118 = v121 - BYTE6(v121);
  v115 = WORD1(v121) - v121;
  v111 = v121;
  if ( !FirstNetBuffer )
    goto LABEL_138;
  while ( 1 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v24, 0LL, 1u, 0);
    v30 = v118;
    v31 = DataBuffer;
    v32 = v112;
    if ( DataBuffer )
    {
      v34 = v115;
      v33 = (size_t)&DataBuffer[v112];
      v119 = (PVOID)v33;
      v113 = &DataBuffer[v111];
    }
    else
    {
      v105 = 1;
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v112, 0, 0LL);
      v119 = NdisGetDataBuffer(FirstNetBuffer, v30, 0LL, 1u, 0);
      v33 = (size_t)v119;
      if ( !v119 )
      {
        fixed = -1073741670;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, v32, 0, 0LL);
        goto LABEL_153;
      }
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v30, 0, 0LL);
      v34 = v115;
      v113 = NdisGetDataBuffer(FirstNetBuffer, v115, 0LL, 1u, 0);
      NdisRetreatNetBufferDataStart(FirstNetBuffer, v111, 0, 0LL);
      if ( !v113 )
      {
        fixed = -1073741670;
        goto LABEL_153;
      }
    }
    if ( v125 )
    {
      if ( v107 || v105 )
      {
        v58 = *(_QWORD *)&v131[20];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 && !LOBYTE(v131[1]) )
        {
          v59 = 0LL;
          LOBYTE(v131[1]) = 1;
          if ( v131[3] != -1 )
          {
            v60 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v60 )
              v59 = v60 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v59 + 16), 1u);
          v58 = *(_QWORD *)&v131[20];
        }
        v61 = *(_DWORD *)(v58 + 4);
        if ( v61 )
        {
          v62 = *(int **)&v131[8];
          v63 = *(_DWORD *)(*(_QWORD *)&v131[8] + 8LL);
          if ( v63 >= *(_DWORD *)(*(_QWORD *)&v131[8] + 12LL) )
          {
            v63 = 0;
            if ( v131[4] < v61
              && (v64 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v58 + 64)), (v62 = v64) != 0LL) )
            {
              *(_QWORD *)v64 = 0LL;
              v64[2] = 0;
              v65 = *(_DWORD *)(*(_QWORD *)&v131[20] + 8LL);
              *((_QWORD *)v64 + 2) = v64 + 6;
              v64[3] = v65;
              **(_QWORD **)&v131[8] = v64;
              ++v131[4];
              *(_QWORD *)&v131[8] = v64;
              if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
              {
                v66 = 0LL;
                if ( v131[3] != -1 )
                {
                  v67 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v67 )
                    v66 = v67 + 20LL * (unsigned int)v131[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v66 + 12), 1u);
                v68 = 0LL;
                if ( v131[3] != -1 )
                {
                  v69 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                  if ( v69 )
                    v68 = (volatile signed __int32 *)(v69 + 20LL * (unsigned int)v131[3]);
                }
                _InterlockedAdd(v68, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
              v62 = &v131[14];
            }
          }
          ++v131[5];
          ++v62[2];
          if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
          {
            v70 = 0LL;
            if ( v131[3] != -1 )
            {
              v71 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v71 )
                v70 = v71 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v70 + 14), 1u);
            v72 = 0LL;
            if ( v131[3] != -1 )
            {
              v73 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
              if ( v73 )
                v72 = v73 + 20LL * (unsigned int)v131[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v72 + 4), 1u);
          }
          v74 = 3LL * v63;
          v75 = *((_QWORD *)v62 + 2);
          v76 = v128;
          *(_QWORD *)(v75 + 8 * v74) = v33;
          *(_DWORD *)(v75 + 8 * v74 + 16) = (16 * v30) | 1;
          *(_QWORD *)(v75 + 8 * v74 + 8) = v76;
        }
        else
        {
          if ( v131[5] )
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v58 = *(_QWORD *)&v131[20];
          }
          if ( (v131[2] & 5) == 5 || (v131[2] & 6) == 6 )
          {
            (*(void (**)(void))(v58 + 32))();
            memmove((void *)v33, v128, v30);
            (*(void (**)(void))(*(_QWORD *)&v131[20] + 40LL))();
          }
          else
          {
            memmove((void *)v33, v128, v30);
          }
        }
        v77 = *(_QWORD *)&v131[20];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 && !LOBYTE(v131[1]) )
        {
          v78 = 0LL;
          LOBYTE(v131[1]) = 1;
          if ( v131[3] != -1 )
          {
            v79 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v79 )
              v78 = v79 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v78 + 16), 1u);
          v77 = *(_QWORD *)&v131[20];
        }
        v80 = *(_DWORD *)(v77 + 4);
        if ( !v80 )
        {
          if ( v131[5] )
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v77 = *(_QWORD *)&v131[20];
          }
          if ( (v131[2] & 5) == 5 || (v131[2] & 6) == 6 )
          {
            (*(void (**)(void))(v77 + 32))();
            memmove(v113, v125, v34);
            (*(void (**)(void))(*(_QWORD *)&v131[20] + 40LL))();
          }
          else
          {
            memmove(v113, v125, v34);
          }
          v38 = (int)v113;
          goto LABEL_133;
        }
        v81 = *(int **)&v131[8];
        v82 = *(_DWORD *)(*(_QWORD *)&v131[8] + 8LL);
        if ( v82 >= *(_DWORD *)(*(_QWORD *)&v131[8] + 12LL) )
        {
          v82 = 0;
          if ( v131[4] < v80
            && (v83 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v77 + 64)), (v81 = v83) != 0LL) )
          {
            *(_QWORD *)v83 = 0LL;
            v83[2] = 0;
            v84 = *(_DWORD *)(*(_QWORD *)&v131[20] + 8LL);
            *((_QWORD *)v83 + 2) = v83 + 6;
            v83[3] = v84;
            **(_QWORD **)&v131[8] = v83;
            ++v131[4];
            *(_QWORD *)&v131[8] = v83;
            if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
            {
              v85 = 0LL;
              if ( v131[3] != -1 )
              {
                v86 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                if ( v86 )
                  v85 = v86 + 20LL * (unsigned int)v131[3];
              }
              _InterlockedAdd16((volatile signed __int16 *)(v85 + 12), 1u);
              v87 = 0LL;
              if ( v131[3] != -1 )
              {
                v88 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                if ( v88 )
                  v87 = (volatile signed __int32 *)(v88 + 20LL * (unsigned int)v131[3]);
              }
              _InterlockedAdd(v87, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v81 = &v131[14];
          }
        }
        ++v131[5];
        ++v81[2];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
        {
          v89 = 0LL;
          if ( v131[3] != -1 )
          {
            v90 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v90 )
              v89 = v90 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v89 + 14), 1u);
          v91 = 0LL;
          if ( v131[3] != -1 )
          {
            v92 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v92 )
              v91 = v92 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd((volatile signed __int32 *)(v91 + 4), 1u);
        }
        v55 = 3LL * v82;
        v56 = *((_QWORD *)v81 + 2);
        v38 = (int)v113;
        v57 = v125;
        *(_QWORD *)(v56 + 8 * v55) = v113;
        *(_DWORD *)(v56 + 8 * v55 + 16) = (16 * v34) | 1;
      }
      else
      {
        v39 = *(_QWORD *)&v131[20];
        v33 = WORD1(v121);
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 && !LOBYTE(v131[1]) )
        {
          v40 = 0LL;
          LOBYTE(v131[1]) = 1;
          if ( v131[3] != -1 )
          {
            v41 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v41 )
              v40 = v41 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v40 + 16), 1u);
          v39 = *(_QWORD *)&v131[20];
        }
        v42 = *(_DWORD *)(v39 + 4);
        if ( !v42 )
        {
          if ( v131[5] )
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v39 = *(_QWORD *)&v131[20];
          }
          if ( (v131[2] & 5) == 5 || (v131[2] & 6) == 6 )
          {
            (*(void (**)(void))(v39 + 32))();
            memmove(v31, Src, v33);
            (*(void (**)(void))(*(_QWORD *)&v131[20] + 40LL))();
          }
          else
          {
            memmove(v31, Src, v33);
          }
          LODWORD(v33) = (_DWORD)v119;
          v38 = (int)v113;
          goto LABEL_133;
        }
        v43 = *(int **)&v131[8];
        v44 = *(_DWORD *)(*(_QWORD *)&v131[8] + 8LL);
        if ( v44 >= *(_DWORD *)(*(_QWORD *)&v131[8] + 12LL) )
        {
          v44 = 0;
          if ( v131[4] < v42
            && (v45 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v39 + 64)), (v43 = v45) != 0LL) )
          {
            *(_QWORD *)v45 = 0LL;
            v45[2] = 0;
            v46 = *(_DWORD *)(*(_QWORD *)&v131[20] + 8LL);
            *((_QWORD *)v45 + 2) = v45 + 6;
            v45[3] = v46;
            **(_QWORD **)&v131[8] = v45;
            ++v131[4];
            *(_QWORD *)&v131[8] = v45;
            if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
            {
              v47 = 0LL;
              if ( v131[3] != -1 )
              {
                v48 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                if ( v48 )
                  v47 = v48 + 20LL * (unsigned int)v131[3];
              }
              _InterlockedAdd16((volatile signed __int16 *)(v47 + 12), 1u);
              v49 = 0LL;
              if ( v131[3] != -1 )
              {
                v50 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
                if ( v50 )
                  v49 = (volatile signed __int32 *)(v50 + 20LL * (unsigned int)v131[3]);
              }
              _InterlockedAdd(v49, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx((__int64)v131, 1, 0LL);
            v43 = &v131[14];
          }
        }
        ++v131[5];
        ++v43[2];
        if ( *(_BYTE *)(*(_QWORD *)&v131[20] + 1LL) == 1 )
        {
          v51 = 0LL;
          if ( v131[3] != -1 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v52 )
              v51 = v52 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v51 + 14), 1u);
          v53 = 0LL;
          if ( v131[3] != -1 )
          {
            v54 = *(_QWORD *)(*(_QWORD *)&v131[20] + 24LL);
            if ( v54 )
              v53 = v54 + 20LL * (unsigned int)v131[3];
          }
          _InterlockedAdd((volatile signed __int32 *)(v53 + 4), 1u);
        }
        v55 = 3LL * v44;
        v56 = *((_QWORD *)v43 + 2);
        v57 = Src;
        v38 = (int)v113;
        *(_QWORD *)(v56 + 8 * v55) = v31;
        *(_DWORD *)(v56 + 8 * v55 + 16) = (16 * v33) | 1;
        LODWORD(v33) = (_DWORD)v119;
      }
      *(_QWORD *)(v56 + 8 * v55 + 8) = v57;
      goto LABEL_133;
    }
    if ( v105 )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v32, 0, 0LL);
      v35 = v32;
      v36 = v126;
      NdisAdvanceNetBufferDataStart(v126->FirstNetBuffer, v35, 0, 0LL);
      fixed = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v131,
                *(struct _MDL **)(v36->Link.Region + 8),
                *(_DWORD *)(v36->Link.Region + 16),
                v30,
                (char *)v33);
      if ( fixed < 0 )
        goto LABEL_153;
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v30, 0, 0LL);
      NdisAdvanceNetBufferDataStart(v36->FirstNetBuffer, v30, 0, 0LL);
      fixed = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v131,
                *(struct _MDL **)(v36->Link.Region + 8),
                *(_DWORD *)(v36->Link.Region + 16),
                v34,
                (char *)v113);
      if ( fixed < 0 )
        goto LABEL_153;
      v37 = v111;
      NdisRetreatNetBufferDataStart(FirstNetBuffer, v111, 0, 0LL);
      NdisRetreatNetBufferDataStart(v126->FirstNetBuffer, v37, 0, 0LL);
    }
    else
    {
      fixed = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v131,
                *(struct _MDL **)(v126->Link.Region + 8),
                *(_DWORD *)(v126->Link.Region + 16),
                v124,
                (char *)v31);
      if ( fixed < 0 )
        goto LABEL_153;
    }
    LOBYTE(v23) = 1;
    BLFlushBatchOpContextEx((__int64)v131, 0, v23);
    fixed = SegLibPvtUsoParseHeaders(AlignOffset, v119, v113);
    if ( fixed < 0 )
      goto LABEL_153;
    LODWORD(v33) = (_DWORD)v119;
    v38 = (int)v113;
    Src = v31;
    v128 = v119;
    v125 = v113;
    v107 = v105;
LABEL_133:
    v93 = v123;
    v94 = v122;
    fixed = SegLibPvtUsoDeferredFixHeaders((unsigned int)v131, (unsigned int)AlignOffset, v33, v38, v122, v123);
    if ( fixed < 0 )
      goto LABEL_153;
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v122 = v94 + 1;
    v123 = AlignOffset[0] + v93;
    if ( !FirstNetBuffer )
      break;
    v24 = v124;
  }
  v26 = v121;
  v11 = v126;
  v27 = v111;
LABEL_138:
  v95 = v108;
  if ( v108 == 1 )
  {
    NdisCopyReceiveNetBufferListInfo(v20, v11);
  }
  else
  {
    NdisCopySendNetBufferListInfo(v20, v11);
    v20[1].NdisPoolHandle = 0LL;
  }
  if ( v109 != 1 )
  {
    if ( !v95 )
    {
      v117 = ((v121 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v121) & 1 | ((v26 & 0x3FF) << 15))) | 8u;
      v20->NetBufferListInfo[0] = (PVOID)v117;
    }
    goto LABEL_152;
  }
  v97 = v116;
  if ( !v116 )
    v97 = v27;
  Alignment = v20->FirstNetBuffer;
  if ( !Alignment )
  {
LABEL_149:
    v20->NetBufferListInfo[0] = 0LL;
LABEL_152:
    v101 = v129;
    fixed = 0;
    v102 = v130;
    v20->ParentNetBufferList = v11;
    *v101 = v20;
    *v102 = WORD1(v121);
    goto LABEL_153;
  }
  v99 = v110[0];
  v100 = ((v121 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v121) & 1 | ((v26 & 0x3FF) << 15))) | 8;
  while ( 1 )
  {
    v117 = v100;
    fixed = SegLibDeferredChecksumPacket((__int64)v131, Alignment, v100, v96, v97, v99);
    if ( fixed < 0 )
      break;
    Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    if ( !Alignment )
    {
      v11 = v126;
      goto LABEL_149;
    }
  }
LABEL_153:
  v21 = v104;
LABEL_154:
  LOBYTE(v23) = 1;
  BLFlushBatchOpContextEx((__int64)v131, 0, v23);
  if ( fixed < 0 && v20 )
  {
    if ( v21 == 1 )
      NdisFreeNetBufferListContext(v20, 0);
    NdisFreeFragmentNetBufferList(v20, WORD1(v121), 0);
  }
  return (unsigned int)fixed;
}
