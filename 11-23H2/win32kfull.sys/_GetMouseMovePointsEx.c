/*
 * XREFs of _GetMouseMovePointsEx
 * Callers:
 *     NtUserGetMouseMovePointsEx
 * Callees:
 *     GetScreenRect
 *     UserSetLastError
 */

__int64 __fastcall GetMouseMovePointsEx(__int16 *a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // esi
  unsigned int v12; // edi
  unsigned __int64 v13; // rcx
  int v14; // r15d
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  INT v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  INT v21; // r13d
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // r13d
  INT v29; // r12d
  __int64 v30; // rax
  int v31; // r12d
  unsigned int v32; // eax
  int v33; // eax
  unsigned int v35; // r13d
  unsigned int v36; // esi
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  __int64 v47; // r8
  INT v48; // ebx
  __int64 v49; // rax
  INT v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  INT v54; // ebx
  __int64 v55; // rax
  INT v56; // eax
  unsigned int v57; // eax
  __int64 v58; // r8
  __m128i v59; // xmm6
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // eax
  int v63; // eax
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  int v68; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v69; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int i; // [rsp+38h] [rbp-A0h]
  __int128 v72; // [rsp+40h] [rbp-98h]
  INT c; // [rsp+50h] [rbp-88h]
  __int64 v74; // [rsp+58h] [rbp-80h] BYREF
  __int64 v75; // [rsp+60h] [rbp-78h] BYREF
  __m128i v76[2]; // [rsp+70h] [rbp-68h] BYREF
  int v78; // [rsp+E0h] [rbp+8h]

  i = 0;
  v75 = 0LL;
  LODWORD(v74) = *a1;
  HIDWORD(v74) = a1[2];
  v70 = 0LL;
  v69 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  LogicalToPhysicalDPIPoint((__int64)&v75, (__int64)&v74, CurrentThreadDpiAwarenessContext, 0LL);
  if ( *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 14372) )
  {
    v11 = ((unsigned __int8)*(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 14372) - 1) & 0x3F;
  }
  else
  {
    v11 = 63;
  }
  v12 = v11;
  v13 = gpDispInfo;
  v72 = *(_OWORD *)(*gpDispInfo + 24LL);
  while ( 1 )
  {
    v14 = 0;
    v15 = SGDGetUserSessionState(v13, v8, v10);
    v13 = v12;
    if ( !HIWORD(*(_DWORD *)(v15 + 24LL * v12 + 14376)) )
    {
      break;
    }
    v13 = (unsigned __int64)*(unsigned int *)(SGDGetUserSessionState(v12, v8, v10) + 24LL * v12 + 14380) >> 16;
    if ( !(_WORD)v13 )
    {
      break;
    }
    v16 = (unsigned __int64)*(unsigned int *)(SGDGetUserSessionState(v13, v8, v10) + 24LL * v12 + 14376) >> 16;
    v17 = (unsigned __int16)v16 + 1;
    v20 = (unsigned __int64)*(unsigned int *)(SGDGetUserSessionState(v16, v18, v19) + 24LL * v12 + 14380) >> 16;
    c = (unsigned __int16)v20 + 1;
    v21 = DWORD2(v72) - v72;
    v24 = SGDGetUserSessionState(v20, v22, v23);
    if ( v17 == v21 )
    {
      v28 = *(__int16 *)(v24 + 24LL * v12 + 14376);
    }
    else
    {
      v28 = v72 + EngMulDiv(*(unsigned __int16 *)(v24 + 24LL * v12 + 14376), v21, v17);
    }
    v29 = HIDWORD(v72) - DWORD1(v72);
    v30 = SGDGetUserSessionState(v26, v25, v27);
    if ( c == v29 )
    {
      v31 = *(__int16 *)(v30 + 24LL * v12 + 14380);
    }
    else
    {
      v31 = DWORD1(v72) + EngMulDiv(*(unsigned __int16 *)(v30 + 24LL * v12 + 14380), v29, c);
    }
    if ( __PAIR64__(v31, v28) == v75 )
    {
      v14 = 1;
    }
    else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
    {
      v69 = __PAIR64__(v31, v28);
      v32 = W32GetCurrentThreadDpiAwarenessContext();
      PhysicalToLogicalDPIPoint((__int64)&v70, (__int64)&v69, v32, 0LL);
      if ( v70 == v74 )
      {
        v14 = 1;
      }
    }
    if ( v14
      && (!*((_DWORD *)a1 + 2)
       || *((_DWORD *)a1 + 2) == *(_DWORD *)(SGDGetUserSessionState(v13, v8, v10) + 24LL * v12 + 14384)) )
    {
      v33 = 1;
      goto LABEL_28;
    }
    if ( v12 )
    {
      v12 = ((_BYTE)v12 - 1) & 0x3F;
    }
    else
    {
      v12 = 63;
    }
    if ( v12 == v11 )
    {
      v33 = 0;
      goto LABEL_28;
    }
  }
  v33 = 0;
LABEL_28:
  if ( v33 )
  {
    v35 = v12 - v11 + 64;
    if ( v12 > v11 )
    {
      v35 = v12 - v11;
    }
    if ( v35 >= a3 )
    {
      v35 = a3;
    }
    v36 = 0;
    for ( i = 0; v36 < v35; i = v36 )
    {
      v78 = (unsigned __int16)HIWORD(*(_DWORD *)(SGDGetUserSessionState(v13, v8, v10) + 24LL * v12 + 14376)) + 1;
      v39 = (unsigned __int64)*(unsigned int *)(SGDGetUserSessionState(v12, v37, v38) + 24LL * v12 + 14380) >> 16;
      v68 = (unsigned __int16)v39 + 1;
      v43 = (unsigned __int64)*(unsigned int *)(SGDGetUserSessionState(v39, v40, v41) + 24LL * v12 + 14376) >> 16;
      if ( !(_WORD)v43 )
      {
        break;
      }
      v46 = (unsigned __int64)*(unsigned int *)(SGDGetUserSessionState(v43, v42, v44) + 24LL * v12 + 14380) >> 16;
      if ( !(_WORD)v46 )
      {
        break;
      }
      v48 = DWORD2(v72) - v72;
      v49 = SGDGetUserSessionState(v46, v45, v47);
      if ( v78 == v48 )
      {
        v50 = EngMulDiv(*(__int16 *)(v49 + 24LL * v12 + 14376), v48, v78);
      }
      else
      {
        v50 = v72 + EngMulDiv(*(unsigned __int16 *)(v49 + 24LL * v12 + 14376), v48, v78);
      }
      LODWORD(v69) = v50;
      v54 = HIDWORD(v72) - DWORD1(v72);
      v55 = SGDGetUserSessionState(v52, v51, v53);
      if ( v68 == v54 )
      {
        v56 = EngMulDiv(*(__int16 *)(v55 + 24LL * v12 + 14380), v54, v68);
      }
      else
      {
        v56 = DWORD1(v72) + EngMulDiv(*(unsigned __int16 *)(v55 + 24LL * v12 + 14380), v54, v68);
      }
      HIDWORD(v69) = v56;
      v57 = W32GetCurrentThreadDpiAwarenessContext();
      PhysicalToLogicalDPIPoint((__int64)&v70, (__int64)&v69, v57, 0LL);
      if ( a4 == 2 )
      {
        v59 = *GetScreenRect(v76);
        v76[1] = v59;
        *(_DWORD *)(a2 + 24LL * v36) = EngMulDiv(
                                         (unsigned __int16)v70,
                                         0x10000,
                                         _mm_cvtsi128_si32(_mm_srli_si128(v59, 8)) - _mm_cvtsi128_si32(v59) - 1);
        *(_DWORD *)(a2 + 24LL * v36 + 4) = EngMulDiv(
                                             WORD2(v70),
                                             0x10000,
                                             _mm_cvtsi128_si32(_mm_srli_si128(v59, 12))
                                           - _mm_cvtsi128_si32(_mm_srli_si128(v59, 4))
                                           - 1);
        v61 = v36;
      }
      else
      {
        *(_QWORD *)(a2 + 24LL * v36) = v70;
        v61 = v36;
        v60 = 3LL * v36;
        v62 = *(_DWORD *)(a2 + 24LL * v36);
        if ( v62 < 0 )
        {
          *(_DWORD *)(a2 + 24LL * v36) = v62 + 0x10000;
        }
        v63 = *(_DWORD *)(a2 + 24LL * v36 + 4);
        if ( v63 < 0 )
        {
          *(_DWORD *)(a2 + 24LL * v36 + 4) = v63 + 0x10000;
        }
      }
      v64 = 3 * v61;
      v65 = *(unsigned int *)(SGDGetUserSessionState(v61, v60, v58) + 24LL * v12 + 14384);
      *(_DWORD *)(a2 + 8 * v64 + 8) = v65;
      v13 = *(_QWORD *)(SGDGetUserSessionState(v65, v66, v67) + 24LL * v12 + 14392);
      *(_QWORD *)(a2 + 8 * v64 + 16) = v13;
      if ( v12 )
      {
        v12 = ((_BYTE)v12 - 1) & 0x3F;
      }
      else
      {
        v12 = 63;
      }
      ++v36;
    }
    return v36;
  }
  else
  {
    UserSetLastError(1171);
    return 0xFFFFFFFFLL;
  }
}
