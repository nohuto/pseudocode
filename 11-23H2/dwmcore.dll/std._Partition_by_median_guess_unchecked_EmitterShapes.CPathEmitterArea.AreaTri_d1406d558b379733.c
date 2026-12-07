/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@P6A_NAEBU123@0@Z@std@@YA?AU?$pair@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@PEAU123@@0@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@0P6A_NAEBU234@1@Z@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@P6A_NAEBU123@0@Z@std@@YAXPEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@0_JP6A_NAEBU123@2@Z@Z
 * Callees:
 *     ??$_Guess_median_unchecked@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@P6A_NAEBU123@0@Z@std@@YAXPEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@00P6A_NAEBU123@1@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
        __int128 **a1,
        __int128 *a2,
        unsigned __int64 a3,
        unsigned __int8 (__fastcall *a4)(__int128 *, __int128 *))
{
  __int128 *v7; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  __int128 *v11; // rbp
  int v12; // ecx
  __int128 v13; // xmm3
  __int64 v14; // xmm2_8
  bool v15; // zf
  __int128 *v16; // r14
  int v17; // ecx
  __int128 v18; // xmm3
  __int64 v19; // xmm2_8
  int v20; // ecx
  __int128 v21; // xmm3
  __int64 v22; // xmm2_8
  __int128 v23; // xmm3
  int v24; // ecx
  __int64 v25; // xmm2_8
  int v26; // ecx
  __int128 v27; // xmm3
  __int64 v28; // xmm2_8
  __int128 v29; // xmm3
  int v30; // ecx
  __int64 v31; // xmm2_8
  int v32; // ecx
  __int128 v33; // xmm3
  __int64 v34; // xmm2_8
  __int128 **result; // rax

  v7 = (__int128 *)((char *)a2 + 28 * ((0x6DB6DB6DB6DB6DB7LL * ((__int64)(a3 - (_QWORD)a2) >> 2)) >> 1));
  std::_Guess_median_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
    a2,
    v7,
    (__int128 *)(a3 - 28),
    a4);
  v8 = (char *)v7 + 28;
  if ( a2 < v7 )
  {
    do
    {
      v9 = (unsigned __int64)v7 - 28;
      if ( a4((__int128 *)((char *)v7 - 28), v7) )
      {
        break;
      }
      if ( a4(v7, (__int128 *)((char *)v7 - 28)) )
      {
        break;
      }
      v7 = (__int128 *)((char *)v7 - 28);
    }
    while ( (unsigned __int64)a2 < v9 );
  }
  while ( (unsigned __int64)v8 < a3 && !a4((__int128 *)v8, v7) && !a4(v7, (__int128 *)v8) )
  {
    v8 += 28;
  }
  v10 = v8;
  v11 = v7;
  while ( 1 )
  {
    while ( (unsigned __int64)v10 < a3 )
    {
      if ( a4(v7, (__int128 *)v10) )
      {
        goto LABEL_16;
      }
      if ( a4((__int128 *)v10, v7) )
      {
        break;
      }
      if ( v8 != v10 )
      {
        v12 = *((_DWORD *)v8 + 6);
        v13 = *(_OWORD *)v8;
        v14 = *((_QWORD *)v8 + 2);
        *(_OWORD *)v8 = *(_OWORD *)v10;
        *((_QWORD *)v8 + 2) = *((_QWORD *)v10 + 2);
        *((_DWORD *)v8 + 6) = *((_DWORD *)v10 + 6);
        *(_OWORD *)v10 = v13;
        *((_QWORD *)v10 + 2) = v14;
        *((_DWORD *)v10 + 6) = v12;
      }
      v8 += 28;
LABEL_16:
      v10 += 28;
    }
    v15 = v11 == a2;
    if ( v11 > a2 )
    {
      v16 = (__int128 *)((char *)v11 - 28);
      do
      {
        if ( !a4(v16, v7) )
        {
          if ( a4(v7, v16) )
          {
            break;
          }
          v7 = (__int128 *)((char *)v7 - 28);
          if ( v7 != v16 )
          {
            v17 = *((_DWORD *)v7 + 6);
            v18 = *v7;
            v19 = *((_QWORD *)v7 + 2);
            *v7 = *v16;
            *((_QWORD *)v7 + 2) = *((_QWORD *)v16 + 2);
            *((_DWORD *)v7 + 6) = *((_DWORD *)v16 + 6);
            *v16 = v18;
            *((_QWORD *)v16 + 2) = v19;
            *((_DWORD *)v16 + 6) = v17;
          }
        }
        v11 = (__int128 *)((char *)v11 - 28);
        v16 = (__int128 *)((char *)v16 - 28);
      }
      while ( a2 < v11 );
      v15 = v11 == a2;
    }
    if ( v15 )
    {
      break;
    }
    v11 = (__int128 *)((char *)v11 - 28);
    if ( v10 != (char *)a3 )
    {
      v32 = *((_DWORD *)v10 + 6);
      v33 = *(_OWORD *)v10;
      v34 = *((_QWORD *)v10 + 2);
      *(_OWORD *)v10 = *v11;
      *((_QWORD *)v10 + 2) = *((_QWORD *)v11 + 2);
      *((_DWORD *)v10 + 6) = *((_DWORD *)v11 + 6);
      *v11 = v33;
      *((_QWORD *)v11 + 2) = v34;
      *((_DWORD *)v11 + 6) = v32;
      goto LABEL_16;
    }
    v7 = (__int128 *)((char *)v7 - 28);
    if ( v11 != v7 )
    {
      v26 = *((_DWORD *)v11 + 6);
      v27 = *v11;
      v28 = *((_QWORD *)v11 + 2);
      *v11 = *v7;
      *((_QWORD *)v11 + 2) = *((_QWORD *)v7 + 2);
      *((_DWORD *)v11 + 6) = *((_DWORD *)v7 + 6);
      *v7 = v27;
      *((_QWORD *)v7 + 2) = v28;
      *((_DWORD *)v7 + 6) = v26;
    }
    v29 = *v7;
    v8 -= 28;
    v30 = *((_DWORD *)v7 + 6);
    v31 = *((_QWORD *)v7 + 2);
    *v7 = *(_OWORD *)v8;
    *((_QWORD *)v7 + 2) = *((_QWORD *)v8 + 2);
    *((_DWORD *)v7 + 6) = *((_DWORD *)v8 + 6);
    *(_OWORD *)v8 = v29;
    *((_QWORD *)v8 + 2) = v31;
    *((_DWORD *)v8 + 6) = v30;
  }
  if ( v10 != (char *)a3 )
  {
    if ( v8 != v10 )
    {
      v20 = *((_DWORD *)v7 + 6);
      v21 = *v7;
      v22 = *((_QWORD *)v7 + 2);
      *v7 = *(_OWORD *)v8;
      *((_QWORD *)v7 + 2) = *((_QWORD *)v8 + 2);
      *((_DWORD *)v7 + 6) = *((_DWORD *)v8 + 6);
      *(_OWORD *)v8 = v21;
      *((_QWORD *)v8 + 2) = v22;
      *((_DWORD *)v8 + 6) = v20;
    }
    v23 = *v7;
    v8 += 28;
    v24 = *((_DWORD *)v7 + 6);
    v25 = *((_QWORD *)v7 + 2);
    *v7 = *(_OWORD *)v10;
    *((_QWORD *)v7 + 2) = *((_QWORD *)v10 + 2);
    *((_DWORD *)v7 + 6) = *((_DWORD *)v10 + 6);
    v7 = (__int128 *)((char *)v7 + 28);
    *(_OWORD *)v10 = v23;
    *((_QWORD *)v10 + 2) = v25;
    *((_DWORD *)v10 + 6) = v24;
    goto LABEL_16;
  }
  result = a1;
  *a1 = v7;
  a1[1] = (__int128 *)v8;
  return result;
}
