/*
 * XREFs of ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1802D53D0
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x1802D45CC (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802D4AA0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C475C (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x1802C4AA0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ?greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z @ 0x1802D1620 (-greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z.c)
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x1802D38F8 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1802D46B8 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::DFA::State *__fastcall re2::DFA::WorkqToCachedState(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        unsigned int a4)
{
  struct re2::DFA::Workq *v5; // rdi
  int v6; // ebx
  int v7; // r12d
  int *v8; // r10
  __int64 v9; // r9
  int *v10; // r15
  int *v11; // r8
  re2::DFA *v12; // r11
  _DWORD *v13; // r14
  __int64 v14; // rsi
  int *v15; // rdx
  __int64 v16; // r10
  __int64 v17; // rdi
  __int64 v18; // rax
  _DWORD *v19; // r11
  int v20; // eax
  bool v21; // zf
  int *v22; // rcx
  int *v23; // rbp
  int *v24; // rdi
  __int64 v25; // rdi
  int *v26; // r8
  re2::DFA *v27; // rdi
  int *v28; // r11
  __int64 v29; // rcx
  __int64 v30; // rdx
  char v32; // [rsp+20h] [rbp-88h]
  char v33; // [rsp+21h] [rbp-87h]
  int *v36; // [rsp+40h] [rbp-68h]
  int *v37; // [rsp+48h] [rbp-60h]
  int v39; // [rsp+58h] [rbp-50h] BYREF
  int *v40; // [rsp+60h] [rbp-48h]

  v5 = a2;
  re2::PODArray<int>::PODArray<int>((__int64)&v39, *((_DWORD *)a2 + 10) + *((_DWORD *)a2 + 11));
  v6 = 0;
  v7 = 0;
  v33 = 0;
  v32 = 0;
  v8 = (int *)*((_QWORD *)v5 + 4);
  v9 = 0LL;
  v10 = v40;
  v11 = v40 - 1;
  v36 = v40 - 1;
  v12 = this;
  v13 = (_DWORD *)((char *)this + 8);
  v14 = 1LL;
  while ( 1 )
  {
    v37 = v8;
    v15 = (int *)*((_QWORD *)v5 + 4);
    if ( v8 == &v15[*(int *)v5] )
      break;
    v16 = *v8;
    v13 = (_DWORD *)((char *)v12 + 8);
    if ( v33 )
    {
      if ( !*v13 || (int)v16 >= *((_DWORD *)v5 + 10) )
        break;
    }
    else if ( (int)v16 >= *((_DWORD *)v5 + 10) )
    {
      if ( v9 > 0 && *v11 != -1 )
      {
        v32 = 1;
        v10[v9] = -1;
        ++v6;
        ++v9;
        v36 = ++v11;
      }
      goto LABEL_25;
    }
    v17 = *(_QWORD *)v12;
    v18 = *(_QWORD *)(*(_QWORD *)v12 + 104LL);
    v19 = (_DWORD *)(v18 + 8 * v16);
    if ( (*v19 & 7) == 1 )
    {
      if ( *v13 != 3 )
      {
        if ( *v13 )
        {
          if ( *v13 != 1 || !v32 )
            goto LABEL_18;
        }
        else if ( v37 == v15 && re2::Prog::Inst::greedy((re2::Prog::Inst *)(v18 + 8 * v16), (struct re2::Prog *)v17) )
        {
LABEL_18:
          if ( (a4 & 0x100) != 0 )
          {
            v14 = 2LL;
            goto LABEL_56;
          }
        }
      }
      v11 = v36;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v17 + 104) + 8 * v16 - 8) & 8) != 0 )
    {
      v10[v9] = v16;
      ++v6;
      ++v9;
      v36 = ++v11;
      v17 = *(_QWORD *)this;
    }
    v20 = *v19 & 7;
    if ( v20 == 4 )
    {
      v7 |= v19[1];
LABEL_24:
      v12 = this;
      v5 = a2;
      goto LABEL_25;
    }
    if ( v20 != 5 )
      goto LABEL_24;
    v12 = this;
    v21 = *(_BYTE *)(v17 + 1) == 0;
    v5 = a2;
    if ( v21 )
      v33 = 1;
LABEL_25:
    v8 = v37 + 1;
  }
  if ( v6 > 0 )
  {
    v13 = (_DWORD *)((char *)this + 8);
    if ( v10[v6 - 1] == -1 )
      --v6;
  }
  if ( !v7 )
  {
    a4 &= 0x100u;
    v13 = (_DWORD *)((char *)this + 8);
  }
  if ( v6 || (v13 = (_DWORD *)((char *)this + 8), a4) )
  {
    if ( *v13 == 1 )
    {
      v22 = v10;
      v23 = &v10[v6];
      if ( v10 < v23 )
      {
        do
        {
          v24 = v22;
          do
          {
            if ( *v24 == -1 )
              break;
            ++v24;
          }
          while ( v24 < v23 );
          std::_Sort_unchecked<int *,std::less<void>>(v22, v24, v24 - v22, 0);
          v22 = v24 + 1;
          if ( v24 >= v23 )
            v22 = v24;
        }
        while ( v22 < v23 );
      }
    }
    v25 = v6;
    if ( *v13 == 3 )
      std::_Sort_unchecked<int *,std::less<void>>(v10, &v10[v25], v6, 0);
    if ( a3 )
    {
      v10[v25] = -2;
      ++v6;
      v26 = (int *)*((_QWORD *)a3 + 4);
      v27 = this;
      if ( v26 != &v26[*(int *)a3] )
      {
        v28 = &v10[v6];
        do
        {
          v29 = *v26;
          v30 = *(_QWORD *)(*(_QWORD *)this + 104LL);
          if ( (*(_BYTE *)(v30 + 8 * v29) & 7) == 5 )
          {
            *v28 = *(_DWORD *)(v30 + 8 * v29 + 4);
            ++v6;
            ++v28;
          }
          ++v26;
        }
        while ( v26 != (int *)(*((_QWORD *)a3 + 4) + 4LL * *(int *)a3) );
      }
    }
    else
    {
      v27 = this;
    }
    v14 = (__int64)re2::DFA::CachedState(v27, v10, v6, (v7 << 16) | a4);
  }
LABEL_56:
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v39);
  return (struct re2::DFA::State *)v14;
}
