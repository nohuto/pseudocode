/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180043F90
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18015A628 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(__int64 a1, const char *a2, char a3)
{
  int v3; // r9d
  char *v4; // r15
  __int64 v5; // rax
  __int64 v6; // rax
  signed __int64 v7; // r14
  char *v8; // r8
  const char *v9; // r9
  __int64 v10; // rdi
  char *i; // rcx
  __int16 v12; // dx
  int v13; // edx
  _QWORD *v14; // rcx
  _DWORD *v15; // rbp
  char *v16; // rsi
  unsigned __int64 v17; // rsi
  char v18; // al
  unsigned __int64 v19; // rax
  SIZE_T v20; // r13
  _DWORD *j; // r12
  void **v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r10
  size_t v25; // r11
  __int64 v26; // rbp
  __int64 v27; // rdx
  const char *v28; // r8
  char *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  unsigned __int64 v33; // rdx
  char *v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  HANDLE ProcessHeap; // rax
  LPVOID v38; // rax
  _DWORD *v39; // rax
  _DWORD *v40; // rcx
  unsigned __int64 v41; // rax
  size_t v42; // rcx
  int dwFlags; // [rsp+30h] [rbp-A8h]
  unsigned int v44; // [rsp+38h] [rbp-A0h]
  __int64 v45; // [rsp+40h] [rbp-98h]
  int v46[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v47[2]; // [rsp+58h] [rbp-80h] BYREF
  DWORD v48[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v49; // [rsp+70h] [rbp-68h]
  void *Src[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v51; // [rsp+88h] [rbp-50h]
  __int64 v52; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = (int)a2;
  *(_QWORD *)v46 = a2;
  v4 = (char *)a1;
  *(_QWORD *)v48 = a1;
  if ( (*(_BYTE *)(a1 + 642) & 0x20) != 0 )
    return;
  v5 = *(_QWORD *)(a1 + 336);
  if ( v5 )
  {
    v13 = a1 + 8;
    v14 = (_QWORD *)(a1 + 320);
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    *(_QWORD *)v48 = v14;
    v49 = v5;
    v47[0] = (__int64)L"iKey";
    v47[1] = 4LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      (int)v46,
      v13,
      (int)L"iKey",
      v3,
      (__int64)v47,
      (DWORD)v48);
    v4[642] |= 0x20u;
    return;
  }
  v6 = *(_QWORD *)(a1 + 368);
  if ( !v6 )
  {
    if ( a3 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x92,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        a2);
    return;
  }
  v7 = a1 + 352;
  v8 = (char *)(a1 + 352);
  v9 = *(const char **)(a1 + 376);
  if ( (unsigned __int64)v9 >= 8 )
    v8 = *(char **)v7;
  v10 = -1LL;
  for ( i = v8; ; i += 2 )
  {
    v12 = *(_WORD *)i;
    if ( v6 == 1 || v12 == 45 )
      break;
    --v6;
  }
  v15 = 0LL;
  v16 = 0LL;
  if ( v12 == 45 )
    v16 = i;
  if ( !v16 )
  {
    v17 = -1LL;
    goto LABEL_70;
  }
  v17 = (v16 - v8) >> 1;
  if ( v17 == -1LL )
  {
LABEL_70:
    v18 = 1;
    goto LABEL_18;
  }
  v18 = 0;
LABEL_18:
  if ( v18 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x86,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v9);
  v52 = 7LL;
  v51 = 2LL;
  LODWORD(Src[0]) = 3801199;
  WORD2(Src[0]) = 0;
  v19 = *(_QWORD *)(v7 + 16);
  if ( (unsigned __int64)v9 >= 8 )
    v7 = *(_QWORD *)v7;
  if ( v19 < v17 )
    v17 = v19;
  if ( v17 > 5 )
  {
    if ( v17 > 0x7FFFFFFFFFFFFFFCLL )
      std::_Xlength_error("string too long");
    v22 = (void **)(v17 + 2);
    v41 = (v17 + 2) | 7;
    v20 = 0x7FFFFFFFFFFFFFFELL;
    v45 = 0x7FFFFFFFFFFFFFFELL;
    if ( v41 > 0x7FFFFFFFFFFFFFFELL )
    {
      v42 = -2LL;
    }
    else
    {
      v20 = (v17 + 2) | 7;
      if ( v41 < 0xA )
        v20 = 10LL;
      v45 = v20;
      if ( v20 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v42 = 2 * (v20 + 1);
      if ( v42 < 0x1000 )
      {
        if ( !v42 )
          goto LABEL_80;
        j = operator new(v42);
        goto LABEL_66;
      }
    }
    j = (_DWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v42);
    goto LABEL_66;
  }
  v51 = v17 + 2;
  memmove_0((char *)Src + 4, (const void *)v7, 2 * v17);
  *((_WORD *)Src + v17 + 2) = 0;
  v20 = v52;
  v45 = v52;
  for ( j = Src[0]; ; Src[0] = j )
  {
    v17 = (unsigned __int64)(v4 + 8);
    v22 = Src;
    if ( v20 >= 8 )
      v22 = (void **)j;
    do
      ++v10;
    while ( *((_WORD *)v22 + v10) );
    v10 = (unsigned int)(2 * v10);
    v23 = *(_QWORD *)v46;
    if ( **(_QWORD **)v46 != v17 )
      __int2c();
    if ( !*((_DWORD *)v4 + 4) )
    {
      if ( *((_DWORD *)v4 + 5) < 5u )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v4 + 8, 5LL);
        v23 = *(_QWORD *)v46;
      }
      *((_DWORD *)v4 + 4) = 5;
      v39 = *(_DWORD **)v17;
      *v39 = (_DWORD)v15;
      v39[1] &= 0xFF000000;
      *((_BYTE *)v39 + 7) = -1;
      v39[2] = 3;
      v40 = *(_DWORD **)v17;
      v40[3] = **(_DWORD **)v17;
      v40[4] &= 0xFF000000;
      *((_BYTE *)v40 + 19) = -3;
      *v40 = 3;
    }
    v4 = *(char **)v17;
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * *(unsigned int *)(v23 + 8) + 7) < 0xFEu )
      __int2c();
    if ( (unsigned int)v10 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v7 = *(unsigned int *)(v17 + 8);
    v24 = (unsigned int)(v7 + 5);
    v25 = (unsigned int)v10;
    v47[0] = (unsigned int)v10;
    v15 = (_DWORD *)((unsigned int)v24 + (unsigned int)((unsigned __int64)(v10 + 3) >> 2));
    if ( (unsigned int)v15 <= (unsigned int)v7 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v17 + 12) >= (unsigned int)v15 )
      break;
    if ( (unsigned int)v15 <= 0xF )
    {
      v36 = 15;
    }
    else
    {
      _BitScanReverse(&v35, (unsigned int)v15);
      v36 = (2 << v35) - 1;
      v44 = v36;
      if ( 2 << v35 )
        goto LABEL_51;
      if ( (_DWORD)v15 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v36 = -2;
    }
    v44 = v36;
LABEL_51:
    v20 = 4LL * v36;
    dwFlags = *(_BYTE *)(v17 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v4 )
      v38 = HeapReAlloc(ProcessHeap, dwFlags, v4, v20);
    else
      v38 = HeapAlloc(ProcessHeap, dwFlags, v20);
    if ( v38 )
    {
      *(_QWORD *)v17 = v38;
      *(_DWORD *)(v17 + 12) = v44;
      v20 = v45;
      v24 = (unsigned int)(v7 + 5);
      v25 = v47[0];
      break;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_80:
    j = v15;
LABEL_66:
    v51 = (__int64)v22;
    v52 = v20;
    *j = 3801199;
    memcpy_0(j + 1, (const void *)v7, 2 * v17);
    *((_WORD *)j + (_QWORD)v22) = (_WORD)v15;
  }
  *(_DWORD *)(v17 + 8) = (_DWORD)v15;
  v26 = 4 * v7;
  v27 = 4 * v7 + *(_QWORD *)v17;
  *(_DWORD *)v27 = 0;
  *(_DWORD *)(v27 + 4) &= 0xFF000004;
  *(_DWORD *)(v27 + 4) |= 4u;
  *(_BYTE *)(v27 + 7) = -11;
  v28 = L"iKey";
  v29 = *(char **)v17;
  if ( v4 != *(char **)v17 )
    goto LABEL_73;
  while ( 1 )
  {
    *(_QWORD *)(v27 + 12) = *(_QWORD *)v28;
    *(_DWORD *)(v27 + 8) = v10;
    if ( v22 )
    {
      if ( v4 != v29 && v4 < (char *)v22 && v22 < (void **)&v4[v26] )
        v22 = (void **)((char *)v22 + v29 - v4);
      memcpy_0((void *)(*(_QWORD *)v17 + 4 * v24), v22, v25);
    }
    v30 = *(unsigned int *)(*(_QWORD *)v46 + 8LL);
    v31 = *(unsigned int *)(*(_QWORD *)v17 + 4 * v30 + 8);
    *(_DWORD *)(*(_QWORD *)v17 + 4 * v30 + 8) = v7;
    v32 = (_DWORD *)(*(_QWORD *)v17 + 4 * v31);
    *(_DWORD *)(*(_QWORD *)v17 + 4 * v7) = *v32;
    *v32 = v7;
    *(_BYTE *)(*(_QWORD *)v48 + 642LL) |= 0x20u;
    if ( v20 < 8 )
      break;
    v33 = 2 * v20 + 2;
    v34 = (char *)j;
    if ( v33 < 0x1000
      || (v33 = 2 * v20 + 41, j = (_DWORD *)*((_QWORD *)j - 1), (unsigned __int64)(v34 - (char *)j - 8) <= 0x1F) )
    {
      operator delete(j, v33);
      return;
    }
    _o__invalid_parameter_noinfo_noreturn(v32, v33);
LABEL_73:
    if ( v4 < v28 && v28 < &v4[v26] )
      v28 += v29 - v4;
  }
}
