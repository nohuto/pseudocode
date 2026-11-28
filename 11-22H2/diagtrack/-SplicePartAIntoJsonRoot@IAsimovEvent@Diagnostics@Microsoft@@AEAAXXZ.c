/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180089A64
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180124270 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x18018C544 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18008A460 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18008B320 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  unsigned int v1; // r13d
  JsonBuilder *v2; // rbx
  int v3; // edi
  SIZE_T v4; // r12
  _BYTE *v5; // rcx
  __int64 v6; // rax
  unsigned int i; // edx
  unsigned int v8; // esi
  int *v9; // rcx
  const wchar_t *v10; // r14
  int v11; // edi
  __int64 v12; // rax
  unsigned int j; // edx
  __int64 v14; // r9
  __int64 v15; // r10
  const wchar_t *k; // rax
  unsigned int v17; // edx
  const wchar_t *v18; // r15
  __int64 v19; // rdi
  __int64 v20; // r9
  unsigned int v21; // ebp
  unsigned int NewCapacity; // eax
  char v23; // cl
  HANDLE ProcessHeap; // rax
  _DWORD *v25; // rax
  const wchar_t *v26; // rdx
  int v27; // eax
  char *v28; // rcx
  wchar_t *v29; // rdx
  int v30; // eax
  __int64 v31; // rax
  const wchar_t *v32; // rdx
  const wchar_t *v33; // r9
  int v34; // r12d
  __int64 v35; // rdx
  DWORD *p_dwFlags; // r11
  wchar_t *v37; // r15
  __int64 v38; // r8
  __int64 v39; // r10
  unsigned int v40; // ecx
  __int64 v41; // rdx
  const wchar_t *v42; // rcx
  const wchar_t *v43; // r8
  int v44; // ebp
  __int64 v45; // rdx
  DWORD *v46; // r11
  wchar_t *v47; // rsi
  __int64 v48; // r9
  __int64 v49; // r10
  unsigned int v50; // ecx
  __int64 v51; // rdx
  const wchar_t *v52; // rcx
  unsigned int v53; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwFlags; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v56; // [rsp+78h] [rbp+10h]
  LPVOID lpMem; // [rsp+80h] [rbp+18h]

  v1 = 0;
  v2 = (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 16);
  v3 = *((_DWORD *)this + 6);
  LOBYTE(v4) = -2;
  if ( v3 )
  {
    v5 = *(_BYTE **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) >= 0xFEu )
    {
      v6 = (2 * (*((_DWORD *)v5 + 1) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v6 != *((_DWORD *)v5 + 2) )
      {
        for ( i = *(_DWORD *)&v5[4 * v6];
              v5[4 * i + 7] == 0xFD
           || (*(_DWORD *)&v5[4 * i + 4] & 0xFFFFFF) != 1
           || *(_WORD *)&v5[4 * i + 12] < aA_1[0]
           || *(_WORD *)&v5[4 * i + 12] > aA_1[0];
              i = *(_DWORD *)&v5[4 * i] )
        {
          if ( i == *((_DWORD *)v5 + 2) )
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
      (void *)0x432,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v53);
  v8 = 0;
  if ( !v3 )
    goto LABEL_67;
  v9 = *(int **)v2;
  v10 = L"ext";
  if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v1 + 7) >= 0xFEu )
  {
    v11 = v9[v1 + 2];
    v12 = v1 + ((2 * (v9[v1 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v12 != v11 )
    {
      for ( j = v9[v12]; ; j = v9[j] )
      {
        if ( HIBYTE(v9[j + 1]) != 0xFD && (v9[j + 1] & 0xFFFFFF) == 3 )
        {
          v14 = 3LL;
          v15 = (char *)&v9[j + 3] - (char *)L"ext";
          for ( k = L"ext"; *(const wchar_t *)((char *)k + v15) >= *k && *(const wchar_t *)((char *)k + v15) <= *k; ++k )
          {
            if ( v14 == 1 )
            {
              v8 = j;
              goto LABEL_28;
            }
            --v14;
          }
        }
        if ( j == v11 )
          break;
      }
    }
  }
LABEL_28:
  if ( !v8 )
LABEL_67:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x438,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v53);
  JsonBuilder::EnsureRootExists(v2);
  v18 = *(const wchar_t **)v2;
  if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) < 0xFEu )
    __int2c();
  v19 = *((unsigned int *)v2 + 2);
  v20 = (unsigned int)(v19 + 5);
  v21 = v19 + 7;
  if ( (int)v19 + 7 < (unsigned int)v19 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v2 + 3) >= v21 )
  {
LABEL_37:
    *((_DWORD *)v2 + 2) = v21;
    v26 = *(const wchar_t **)v2;
    v27 = *(_DWORD *)(*(_QWORD *)v2 + 4 * v19 + 4);
    *(_DWORD *)&v26[2 * v19] = 0;
    *(_DWORD *)&v26[2 * v19 + 2] = v27 & 0xFF000000 | 3;
    HIBYTE(v26[2 * v19 + 3]) = -1;
    v28 = *(char **)v2;
    if ( v18 == *(const wchar_t **)v2 )
      goto LABEL_38;
    goto LABEL_75;
  }
  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v21, v17);
  v23 = *((_BYTE *)v2 + 16);
  v56 = NewCapacity;
  lpMem = *(LPVOID *)v2;
  v4 = 4LL * NewCapacity;
  dwFlags = v23 != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    v25 = HeapReAlloc(ProcessHeap, dwFlags, lpMem, v4);
  else
    v25 = HeapAlloc(ProcessHeap, dwFlags, v4);
  if ( v25 )
  {
    *(_QWORD *)v2 = v25;
    v20 = (unsigned int)(v19 + 5);
    LOBYTE(v4) = -2;
    *((_DWORD *)v2 + 3) = v56;
    goto LABEL_37;
  }
  std::_Xbad_alloc();
  __debugbreak();
LABEL_75:
  if ( v18 < L"ext" && L"ext" < &v18[2 * v19] )
    v10 = (wchar_t *)((char *)L"ext" + v28 - (char *)v18);
LABEL_38:
  *(_DWORD *)&v26[2 * v19 + 6] = *(_DWORD *)v10;
  v26[2 * v19 + 8] = v10[2];
  *(_DWORD *)&v26[2 * v19 + 4] = v20;
  v29 = *(wchar_t **)v2;
  v30 = **(_DWORD **)v2;
  *(_DWORD *)&v29[2 * v20 + 2] &= 0xFF000000;
  *(_DWORD *)&v29[2 * v20] = v30;
  HIBYTE(v29[2 * v20 + 3]) = -3;
  *(_DWORD *)v29 = v20;
  v31 = (2 * (*(_DWORD *)(*(_QWORD *)v2 + 4LL) & 0xFFFFFFu) + 15) >> 2;
  if ( (_DWORD)v31 == *(_DWORD *)(*(_QWORD *)v2 + 8LL) )
    *(_DWORD *)(*(_QWORD *)v2 + 8LL) = v19;
  v32 = *(const wchar_t **)v2;
  *(_DWORD *)&v32[2 * v19] = *(_DWORD *)(*(_QWORD *)v2 + 4 * v31);
  *(_DWORD *)&v32[2 * (unsigned int)v31] = v19;
  if ( *((_DWORD *)v2 + 2) )
  {
    v33 = *(const wchar_t **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v8 + 7) >= (unsigned __int8)v4 )
    {
      if ( HIBYTE(v33[2 * v19 + 3]) < (unsigned __int8)v4 )
        __int2c();
      v34 = *(_DWORD *)&v33[2 * v8 + 4];
      v35 = v8 + ((2 * (*(_DWORD *)&v33[2 * v8 + 2] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v35 != v34 )
      {
        dwFlags = 0;
        p_dwFlags = &dwFlags;
        v37 = (wchar_t *)&v33[2 * v35];
        do
        {
          while ( 1 )
          {
            v38 = *(unsigned int *)v37;
            v39 = *(_QWORD *)v2 + 4 * v38;
            if ( *(_BYTE *)(v39 + 7) != 0xFD )
              break;
            if ( (_DWORD)v38 == v34 )
              goto LABEL_49;
            LODWORD(v35) = *(_DWORD *)v37;
            v37 = (wchar_t *)(*(_QWORD *)v2 + 4 * v38);
          }
          *(_DWORD *)v37 = *(_DWORD *)v39;
          *p_dwFlags = v38;
          p_dwFlags = (DWORD *)v39;
          *(_DWORD *)v39 = v38;
        }
        while ( (_DWORD)v38 != v34 );
        *(_DWORD *)&v33[2 * v8 + 4] = v35;
LABEL_49:
        if ( dwFlags )
        {
          v40 = v19 + ((2 * (*(_DWORD *)(*(_QWORD *)v2 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( v40 == *(_DWORD *)(*(_QWORD *)v2 + 4 * v19 + 8) )
            *(_DWORD *)(*(_QWORD *)v2 + 4 * v19 + 8) = *p_dwFlags;
          v41 = v40;
          v42 = *(const wchar_t **)v2;
          *p_dwFlags = *(_DWORD *)(*(_QWORD *)v2 + 4 * v41);
          *(_DWORD *)&v42[2 * v41] = dwFlags;
        }
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * v8 + 7) = -3;
  v43 = *(const wchar_t **)v2;
  if ( *((_DWORD *)v2 + 2) && HIBYTE(v43[2 * v1 + 3]) >= 0xFEu )
  {
    if ( *((_BYTE *)v43 + 7) < 0xFEu )
      __int2c();
    v44 = *(_DWORD *)&v43[2 * v1 + 4];
    v45 = v1 + ((2 * (*(_DWORD *)&v43[2 * v1 + 2] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v45 != v44 )
    {
      dwFlags = 0;
      v46 = &dwFlags;
      v47 = (wchar_t *)&v43[2 * v45];
      do
      {
        while ( 1 )
        {
          v48 = *(unsigned int *)v47;
          v49 = *(_QWORD *)v2 + 4 * v48;
          if ( *(_BYTE *)(v49 + 7) != 0xFD )
            break;
          if ( (_DWORD)v48 == v44 )
            goto LABEL_62;
          LODWORD(v45) = *(_DWORD *)v47;
          v47 = (wchar_t *)(*(_QWORD *)v2 + 4 * v48);
        }
        *(_DWORD *)v47 = *(_DWORD *)v49;
        *v46 = v48;
        v46 = (DWORD *)v49;
        *(_DWORD *)v49 = v48;
      }
      while ( (_DWORD)v48 != v44 );
      *(_DWORD *)&v43[2 * v1 + 4] = v45;
LABEL_62:
      if ( dwFlags )
      {
        v50 = (2 * (*(_DWORD *)(*(_QWORD *)v2 + 4LL) & 0xFFFFFFu) + 15) >> 2;
        if ( v50 == *(_DWORD *)(*(_QWORD *)v2 + 8LL) )
          *(_DWORD *)(*(_QWORD *)v2 + 8LL) = *v46;
        v51 = v50;
        v52 = *(const wchar_t **)v2;
        *v46 = *(_DWORD *)(*(_QWORD *)v2 + 4 * v51);
        *(_DWORD *)&v52[2 * v51] = dwFlags;
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * v1 + 7) = -3;
}
