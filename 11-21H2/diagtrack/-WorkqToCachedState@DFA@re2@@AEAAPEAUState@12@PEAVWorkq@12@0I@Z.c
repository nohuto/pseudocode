/*
 * XREFs of ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180298A10
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180297BD4 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180287CAC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180287FA4 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ?greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z @ 0x180294838 (-greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z.c)
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x180296EC8 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x180297CD0 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::DFA::State *__fastcall re2::DFA::WorkqToCachedState(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        unsigned int a4)
{
  int v6; // ebx
  int v7; // r15d
  char v8; // r11
  struct re2::DFA::Workq *v9; // rdx
  int *v10; // r10
  __int64 v11; // r9
  int *v12; // r14
  int *v13; // rsi
  __int64 v14; // rdi
  int *v15; // r8
  __int64 v16; // r10
  re2::Prog::Inst *v17; // r11
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int *v21; // rcx
  int *v22; // rbp
  int *v23; // rsi
  int *v24; // r8
  int *v25; // r11
  __int64 v26; // rcx
  __int64 v27; // rdx
  char v29; // [rsp+20h] [rbp-78h]
  char v30; // [rsp+21h] [rbp-77h]
  int *v32; // [rsp+30h] [rbp-68h]
  __int64 v33; // [rsp+38h] [rbp-60h]
  int v35; // [rsp+48h] [rbp-50h] BYREF
  int *v36; // [rsp+50h] [rbp-48h]

  re2::PODArray<int>::PODArray<int>((__int64)&v35, *((_DWORD *)a2 + 10) + *((_DWORD *)a2 + 11));
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v29 = 0;
  v30 = 0;
  v9 = a2;
  v10 = (int *)*((_QWORD *)a2 + 4);
  v11 = 0LL;
  v12 = v36;
  v13 = v36 - 1;
  v14 = 1LL;
  while ( 1 )
  {
    v32 = v10;
    v15 = (int *)*((_QWORD *)v9 + 4);
    if ( v10 == &v15[*(int *)v9] )
      break;
    v16 = *v10;
    if ( v8 )
    {
      if ( !*((_DWORD *)this + 2) || (int)v16 >= *((_DWORD *)v9 + 10) )
        break;
    }
    else if ( (int)v16 >= *((_DWORD *)v9 + 10) )
    {
      if ( v11 > 0 && *v13 != -1 )
      {
        v30 = 1;
        v12[v11] = -1;
        ++v6;
        ++v11;
        ++v13;
      }
      goto LABEL_25;
    }
    v33 = *(_QWORD *)(*(_QWORD *)this + 104LL);
    v17 = (re2::Prog::Inst *)(v33 + 8 * v16);
    if ( (*(_DWORD *)v17 & 7) == 1 )
    {
      v18 = *((_DWORD *)this + 2);
      if ( v18 != 3 )
      {
        if ( v18 )
        {
          if ( v18 != 1 || !v30 )
          {
LABEL_18:
            if ( (a4 & 0x100) != 0 )
            {
              v14 = 2LL;
              goto LABEL_55;
            }
          }
        }
        else if ( v32 == v15 && re2::Prog::Inst::greedy(v17, *(struct re2::Prog **)this) )
        {
          goto LABEL_18;
        }
      }
    }
    if ( (*(_BYTE *)(v33 + 8 * v16 - 8) & 8) != 0 )
    {
      v12[v11] = v16;
      ++v6;
      ++v11;
      ++v13;
    }
    v19 = *(_DWORD *)v17 & 7;
    if ( v19 == 4 )
    {
      v7 |= *((_DWORD *)v17 + 1);
LABEL_23:
      v9 = a2;
LABEL_24:
      v8 = v29;
      goto LABEL_25;
    }
    if ( v19 != 5 )
      goto LABEL_23;
    v9 = a2;
    if ( *(_BYTE *)(*(_QWORD *)this + 1LL) )
      goto LABEL_24;
    v8 = 1;
    v29 = 1;
LABEL_25:
    v10 = v32 + 1;
  }
  if ( v6 > 0 && v12[v6 - 1] == -1 )
    --v6;
  if ( !v7 )
    a4 &= 0x100u;
  if ( v6 || a4 )
  {
    v20 = *((_DWORD *)this + 2);
    if ( v20 != 1 )
      goto LABEL_46;
    v21 = v12;
    v22 = &v12[v6];
    if ( v12 < v22 )
    {
      do
      {
        v23 = v21;
        do
        {
          if ( *v23 == -1 )
            break;
          ++v23;
        }
        while ( v23 < v22 );
        std::_Sort_unchecked<int *,std::less<void>>(v21, v23, v23 - v21, 0);
        v21 = v23 + 1;
        if ( v23 >= v22 )
          v21 = v23;
      }
      while ( v21 < v22 );
      v20 = *((_DWORD *)this + 2);
LABEL_46:
      if ( v20 == 3 )
        std::_Sort_unchecked<int *,std::less<void>>(v12, &v12[v6], v6, 0);
    }
    if ( a3 )
    {
      v12[v6++] = -2;
      v24 = (int *)*((_QWORD *)a3 + 4);
      if ( v24 != &v24[*(int *)a3] )
      {
        v25 = &v12[v6];
        do
        {
          v26 = *v24;
          v27 = *(_QWORD *)(*(_QWORD *)this + 104LL);
          if ( (*(_BYTE *)(v27 + 8 * v26) & 7) == 5 )
          {
            *v25 = *(_DWORD *)(v27 + 8 * v26 + 4);
            ++v6;
            ++v25;
          }
          ++v24;
        }
        while ( v24 != (int *)(*((_QWORD *)a3 + 4) + 4LL * *(int *)a3) );
      }
    }
    v14 = (__int64)re2::DFA::CachedState(this, v12, v6, (v7 << 16) | a4);
  }
LABEL_55:
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v35);
  return (struct re2::DFA::State *)v14;
}
