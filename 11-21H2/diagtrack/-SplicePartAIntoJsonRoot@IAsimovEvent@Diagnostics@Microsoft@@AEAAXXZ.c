/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063A3C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  unsigned int v1; // r13d
  unsigned int *v2; // rbx
  int *v3; // rcx
  __int64 v4; // rax
  unsigned int i; // edx
  unsigned int v6; // r12d
  const wchar_t *v7; // rdi
  int *v8; // rcx
  int v9; // esi
  __int64 v10; // rax
  unsigned int j; // edx
  __int64 v12; // r9
  __int64 v13; // r10
  const wchar_t *k; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // r15
  unsigned int v18; // ebp
  int *v19; // rcx
  _DWORD *v20; // rdx
  int v21; // eax
  int *v22; // rdx
  __int64 v23; // rax
  int *v24; // r9
  int v25; // ebp
  __int64 v26; // rdx
  int *v27; // rsi
  int *v28; // r15
  __int64 v29; // r10
  __int64 v30; // r11
  int *v31; // rdx
  __int64 v32; // rcx
  int *v33; // rdx
  unsigned int *v34; // rax
  int v35; // ebp
  __int64 v36; // r8
  int *v37; // rdi
  int *v38; // rsi
  __int64 v39; // r9
  __int64 v40; // r10
  int *v41; // rdx
  __int64 v42; // rcx
  unsigned int *v43; // rax
  unsigned int v44; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v46; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (unsigned int *)((char *)this + 8);
  if ( *((_DWORD *)this + 4) )
  {
    v3 = *(int **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) >= 0xFEu )
    {
      v4 = (2 * (v3[1] & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v4 != v3[2] )
      {
        for ( i = v3[v4];
              HIBYTE(v3[i + 1]) == 0xFD
           || (v3[i + 1] & 0xFFFFFF) != 1
           || LOWORD(v3[i + 3]) < aA_1[0]
           || LOWORD(v3[i + 3]) > aA_1[0];
              i = v3[i] )
        {
          if ( i == v3[2] )
            goto LABEL_12;
        }
        v1 = i;
      }
    }
  }
LABEL_12:
  if ( !v1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v44);
  v6 = 0;
  v7 = L"ext";
  if ( v2[2] )
  {
    v8 = *(int **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v1 + 7) >= 0xFEu )
    {
      v9 = v8[v1 + 2];
      v10 = v1 + ((2 * (v8[v1 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v10 != v9 )
      {
        for ( j = v8[v10]; ; j = v8[j] )
        {
          if ( HIBYTE(v8[j + 1]) != 0xFD && (v8[j + 1] & 0xFFFFFF) == 3 )
          {
            v12 = 3LL;
            v13 = (char *)&v8[j + 3] - (char *)L"ext";
            for ( k = L"ext"; *(const wchar_t *)((char *)k + v13) >= *k && *(const wchar_t *)((char *)k + v13) <= *k; ++k )
            {
              if ( v12 == 1 )
              {
                v6 = j;
                goto LABEL_27;
              }
              --v12;
            }
          }
          if ( j == v9 )
            break;
        }
      }
    }
  }
LABEL_27:
  if ( !v6 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x359,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v44);
  JsonBuilder::EnsureRootExists((JsonBuilder *)v2);
  v15 = *(_QWORD *)v2;
  if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) < 0xFEu )
    __int2c();
  v16 = v2[2];
  v17 = (unsigned int)(v16 + 5);
  v18 = v16 + 7;
  if ( (int)v16 + 7 < (unsigned int)v16 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( v2[3] < v18 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v2, v18);
  v2[2] = v18;
  v19 = *(int **)v2;
  v19[v16 + 1] &= 0xFF000003;
  v19[v16 + 1] |= 3u;
  HIBYTE(v19[v16 + 1]) = -1;
  v19[v16] = 0;
  if ( v15 != *(_QWORD *)v2 && v15 < (unsigned __int64)L"ext" && (unsigned __int64)L"ext" < v15 + 4 * v16 )
    v7 = (wchar_t *)((char *)L"ext" + *(_QWORD *)v2 - v15);
  v19[v16 + 3] = *(_DWORD *)v7;
  LOWORD(v19[v16 + 4]) = v7[2];
  v19[v16 + 2] = v17;
  v20 = *(_DWORD **)v2;
  v21 = **(_DWORD **)v2;
  v20[v17 + 1] &= 0xFF000000;
  v20[v17] = v21;
  HIBYTE(v20[v17 + 1]) = -3;
  *v20 = v17;
  v22 = *(int **)v2;
  v23 = (2 * (*(_DWORD *)(*(_QWORD *)v2 + 4LL) & 0xFFFFFFu) + 15) >> 2;
  if ( (_DWORD)v23 == *(_DWORD *)(*(_QWORD *)v2 + 8LL) )
  {
    v22[2] = v16;
    v22 = *(int **)v2;
  }
  v22[v16] = v22[v23];
  v22[(unsigned int)v23] = v16;
  if ( v2[2] )
  {
    v24 = *(int **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v6 + 7) >= 0xFEu )
    {
      if ( HIBYTE(v24[v16 + 1]) < 0xFEu )
        __int2c();
      v25 = v24[v6 + 2];
      v26 = v6 + ((2 * (v24[v6 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v26 != v25 )
      {
        v46 = 0;
        v27 = &v46;
        v28 = &v24[v26];
        do
        {
          while ( 1 )
          {
            v29 = (unsigned int)*v28;
            v30 = *(_QWORD *)v2 + 4 * v29;
            if ( *(_BYTE *)(v30 + 7) != 0xFD )
              break;
            if ( (_DWORD)v29 == v25 )
              goto LABEL_45;
            LODWORD(v26) = *v28;
            v28 = (int *)(*(_QWORD *)v2 + 4 * v29);
          }
          *v28 = *(_DWORD *)v30;
          *v27 = v29;
          v27 = (int *)v30;
          *(_DWORD *)v30 = v29;
        }
        while ( (_DWORD)v29 != v25 );
        v24[v6 + 2] = v26;
LABEL_45:
        if ( v46 )
        {
          v31 = *(int **)v2;
          v32 = (unsigned int)v16 + ((2 * (*(_DWORD *)(*(_QWORD *)v2 + 4 * v16 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v32 == *(_DWORD *)(*(_QWORD *)v2 + 4 * v16 + 8) )
          {
            v31[v16 + 2] = *v27;
            v31 = *(int **)v2;
          }
          *v27 = v31[v32];
          v31[v32] = v46;
        }
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * v6 + 7) = -3;
  v33 = *(int **)v2;
  v34 = (unsigned int *)(*(_QWORD *)v2 + 4LL * v6);
  do
    v34 = (unsigned int *)&v33[*v34];
  while ( *((_BYTE *)v34 + 7) == 0xFD );
  if ( v2[2] && HIBYTE(v33[v1 + 1]) >= 0xFEu )
  {
    if ( *((_BYTE *)v33 + 7) < 0xFEu )
      __int2c();
    v35 = v33[v1 + 2];
    v36 = v1 + ((2 * (v33[v1 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v36 != v35 )
    {
      v46 = 0;
      v37 = &v46;
      v38 = &v33[v36];
      do
      {
        while ( 1 )
        {
          v39 = (unsigned int)*v38;
          v40 = *(_QWORD *)v2 + 4 * v39;
          if ( *(_BYTE *)(v40 + 7) != 0xFD )
            break;
          if ( (_DWORD)v39 == v35 )
            goto LABEL_60;
          LODWORD(v36) = *v38;
          v38 = (int *)(*(_QWORD *)v2 + 4 * v39);
        }
        *v38 = *(_DWORD *)v40;
        *v37 = v39;
        v37 = (int *)v40;
        *(_DWORD *)v40 = v39;
      }
      while ( (_DWORD)v39 != v35 );
      v33[v1 + 2] = v36;
LABEL_60:
      if ( v46 )
      {
        v41 = *(int **)v2;
        v42 = (2 * (*(_DWORD *)(*(_QWORD *)v2 + 4LL) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v42 == *(_DWORD *)(*(_QWORD *)v2 + 8LL) )
        {
          v41[2] = *v37;
          v41 = *(int **)v2;
        }
        *v37 = v41[v42];
        v41[v42] = v46;
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * v1 + 7) = -3;
  v43 = (unsigned int *)(*(_QWORD *)v2 + 4LL * v1);
  do
    v43 = (unsigned int *)(*(_QWORD *)v2 + 4LL * *v43);
  while ( *((_BYTE *)v43 + 7) == 0xFD );
}
