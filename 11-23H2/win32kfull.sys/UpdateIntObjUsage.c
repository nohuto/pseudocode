/*
 * XREFs of ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 * Callers:
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     sqrt_0
 */

__int64 __fastcall UpdateIntObjUsage(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // r12d
  __int16 v7; // r15
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rsi
  _BOOL8 v16; // r14
  unsigned int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  double v33; // xmm1_8
  double v34; // xmm2_8
  unsigned int v35; // eax
  double i; // xmm0_8
  double j; // xmm0_8
  __int64 v38; // rbp
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  unsigned __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  unsigned __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdi
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  unsigned __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  int v79; // ebp
  __int64 v80; // xmm1_8
  __int64 v81; // [rsp+20h] [rbp-38h]
  __int64 v82; // [rsp+28h] [rbp-30h]
  __int64 v83; // [rsp+68h] [rbp+10h]

  v6 = *(_DWORD *)(a2 + 20) & 2;
  v7 = a3;
  result = SGDGetUserSessionState(a1, a2, a3);
  v13 = (unsigned int)(a4 - 1);
  v14 = result + 16912;
  v83 = result + 16912;
  v15 = result + 17168;
  if ( (unsigned int)v13 <= 1 )
  {
    if ( (v7 & 0x80u) != 0 )
    {
      v67 = 0LL;
      if ( *(_DWORD *)(result + 17312) )
      {
        *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17280) = a5;
        v71 = *(_QWORD *)(SGDGetUserSessionState(v69, v68, v70) + 17280);
        if ( v71 > *(_QWORD *)(SGDGetUserSessionState(v73, v72, v74) + 17272) )
        {
          if ( *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17272) )
          {
            v75 = *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17280);
            *(_QWORD *)(v15 + 48LL * (v6 != 0) + 40) += v75 - *(_QWORD *)(SGDGetUserSessionState(v77, v76, v78) + 17272);
          }
        }
      }
      *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17272) = a5;
      v79 = a4 - 1;
      if ( v79 )
      {
        if ( v79 == 1 )
        {
          LOBYTE(v67) = v6 != 0;
          *(_DWORD *)(v15 + 48 * v67 + 20) += abs32(*(_DWORD *)(a2 + 24));
        }
      }
      else
      {
        LOBYTE(v67) = v6 != 0;
        *(_DWORD *)(v15 + 48 * v67 + 16) += abs32(*(_DWORD *)(a2 + 24));
      }
    }
  }
  else
  {
    if ( !a1 )
    {
      return result;
    }
    v16 = v6 != 0;
    if ( (v7 & 1) != 0 )
    {
      *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17272) = a5;
      ++*(_DWORD *)(v15 + 48 * v16);
    }
    v17 = 2;
    if ( (v7 & 2) != 0 )
    {
      *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17280) = a5;
      v21 = *(_QWORD *)(SGDGetUserSessionState(v19, v18, v20) + 17280);
      if ( v21 > *(_QWORD *)(SGDGetUserSessionState(v23, v22, v24) + 17272)
        && *(_QWORD *)(SGDGetUserSessionState(v26, v25, v27) + 17272) )
      {
        v28 = *(_QWORD *)(SGDGetUserSessionState(v26, v25, v27) + 17280);
        *(_QWORD *)(v15 + 48 * v16 + 40) += v28 - *(_QWORD *)(SGDGetUserSessionState(v30, v29, v31) + 17272);
      }
      v14 = v83;
      *(_QWORD *)(SGDGetUserSessionState(v26, v25, v27) + 17272) = a5;
    }
    if ( (v7 & 0x80u) != 0 )
    {
      v11 = *(unsigned int *)(a2 + 20);
      v13 = (unsigned int)(*(int *)(a2 + 24) >> 31);
      v32 = (v13 ^ *(_DWORD *)(a2 + 24)) - v13;
      v12 = v15 + 48 * v16;
      if ( (v11 & 4) != 0 )
      {
        *(_DWORD *)(v12 + 28) += v32;
      }
      else
      {
        *(_DWORD *)(v12 + 4) += v32;
      }
    }
    if ( (v7 & 0x2000) != 0 && !*(_DWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17348) )
    {
      *(_DWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17348) = 1;
      ++*(_DWORD *)(v15 + 48 * v16 + 24);
    }
    LOBYTE(v11) = (*(_BYTE *)(a2 + 20) & 4) != 0;
    if ( ((unsigned __int8)v11 & ((v7 & 0x1000) != 0)) != 0 )
    {
      v33 = DOUBLE_1_0;
      v81 = *(_QWORD *)(a2 + 12);
      v34 = DOUBLE_1_0;
      v82 = *(_QWORD *)(v14 + 388);
      v35 = 2;
      for ( i = (double)((int)v81 - (int)v82); ; i = i * i )
      {
        if ( (v35 & 1) != 0 )
        {
          v34 = v34 * i;
        }
        v35 >>= 1;
        if ( !v35 )
        {
          break;
        }
      }
      for ( j = (double)(HIDWORD(v81) - HIDWORD(v82)); ; j = j * j )
      {
        if ( (v17 & 1) != 0 )
        {
          v33 = v33 * j;
        }
        v17 >>= 1;
        if ( !v17 )
        {
          break;
        }
      }
      v38 = 48 * v16;
      *(double *)(v15 + 48 * v16 + 32) = sqrt_0(v33 + v34) + *(double *)(v15 + 48 * v16 + 32);
    }
    else
    {
      v38 = 48 * v16;
    }
    if ( (v7 & 0x100) != 0 )
    {
      ++*(_DWORD *)(v15 + v38 + 8);
      *(_DWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17348) = 0;
    }
    if ( (v7 & 0x400) != 0 )
    {
      *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17280) = a5;
      v42 = *(_QWORD *)(SGDGetUserSessionState(v40, v39, v41) + 17280);
      if ( v42 > *(_QWORD *)(SGDGetUserSessionState(v44, v43, v45) + 17272)
        && *(_QWORD *)(SGDGetUserSessionState(v47, v46, v48) + 17272) )
      {
        v49 = *(_QWORD *)(SGDGetUserSessionState(v47, v46, v48) + 17280);
        *(_QWORD *)(v15 + 40) += v49 - *(_QWORD *)(SGDGetUserSessionState(v51, v50, v52) + 17272);
      }
      *(_QWORD *)(SGDGetUserSessionState(v47, v46, v48) + 17272) = a5;
      ++*(_DWORD *)(v15 + v38 + 12);
    }
    if ( (v7 & 0x800) != 0 )
    {
      *(_QWORD *)(SGDGetUserSessionState(v11, v13, v12) + 17280) = a5;
      v56 = *(_QWORD *)(SGDGetUserSessionState(v54, v53, v55) + 17280);
      if ( v56 > *(_QWORD *)(SGDGetUserSessionState(v58, v57, v59) + 17272) )
      {
        if ( *(_QWORD *)(SGDGetUserSessionState(v61, v60, v62) + 17272) )
        {
          v63 = *(_QWORD *)(SGDGetUserSessionState(v61, v60, v62) + 17280);
          *(_QWORD *)(v15 + 88) += v63 - *(_QWORD *)(SGDGetUserSessionState(v65, v64, v66) + 17272);
        }
      }
      *(_QWORD *)(SGDGetUserSessionState(v61, v60, v62) + 17272) = a5;
    }
  }
  v80 = *(_QWORD *)(a2 + 16);
  result = *(unsigned int *)(a2 + 24);
  *(_OWORD *)(v83 + 376) = *(_OWORD *)a2;
  *(_QWORD *)(v83 + 392) = v80;
  *(_DWORD *)(v83 + 400) = result;
  return result;
}
