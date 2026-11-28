/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180087260
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089490 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089750 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1801896B0 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180087930 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(__int64 a1, const char *a2, char a3)
{
  int v3; // r9d
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  _WORD *v8; // r8
  const char *v9; // r9
  __int64 v10; // rdi
  _DWORD *v11; // r14
  _WORD *v12; // rcx
  _WORD *v13; // rbp
  int v14; // edx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rbp
  char v17; // al
  __int64 v18; // r15
  _WORD *v19; // rsi
  unsigned int v20; // edx
  unsigned __int64 v21; // r13
  char **v22; // rsi
  void **v23; // rbx
  __int64 v24; // rdi
  _QWORD *v25; // r8
  __int64 v26; // rbp
  __int64 v27; // r13
  wchar_t *v28; // r12
  __int64 v29; // r14
  __int64 v30; // r10
  size_t v31; // r11
  unsigned int v32; // ecx
  HANDLE v33; // rax
  char *v34; // rax
  __int64 v35; // rdx
  const wchar_t *v36; // r8
  char *v37; // r9
  __int64 v38; // rcx
  char *v39; // rcx
  unsigned __int64 v40; // rdx
  void *v41; // rcx
  HANDLE ProcessHeap; // rax
  void *v43; // r8
  DWORD v44; // edx
  void *v45; // rcx
  char *i; // rax
  char *v47; // rax
  char *v48; // rdx
  __int64 v49; // rcx
  unsigned __int64 v50; // rax
  size_t v51; // rcx
  _DWORD *v52; // rax
  int dwFlags; // [rsp+30h] [rbp-B8h]
  int dwFlagsa; // [rsp+30h] [rbp-B8h]
  void *v55; // [rsp+38h] [rbp-B0h]
  unsigned int NewCapacity; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v57; // [rsp+48h] [rbp-A0h]
  _QWORD v58[2]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD *v59; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v60[2]; // [rsp+70h] [rbp-78h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v62; // [rsp+90h] [rbp-58h]
  __int64 v63; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v3 = (int)a2;
  v59 = a2;
  v60[0] = a1;
  if ( (*(_BYTE *)(a1 + 698) & 0x40) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 352);
    if ( v5 )
    {
      v14 = a1 + 16;
      v15 = (_QWORD *)(a1 + 336);
      if ( v15[3] >= 8uLL )
        v15 = (_QWORD *)*v15;
      v60[0] = v15;
      v60[1] = v5;
      v58[0] = L"iKey";
      v58[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        (unsigned int)&v59,
        v14,
        (unsigned int)L"iKey",
        v3,
        (__int64)v58,
        (__int64)v60);
      *(_BYTE *)(a1 + 698) |= 0x40u;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 384);
      if ( v6 )
      {
        v7 = (_QWORD *)(a1 + 368);
        v8 = (_WORD *)(a1 + 368);
        v9 = *(const char **)(a1 + 392);
        if ( (unsigned __int64)v9 >= 8 )
          v8 = (_WORD *)*v7;
        v10 = -1LL;
        v11 = 0LL;
        v12 = v8;
        v13 = 0LL;
        while ( *v12 != 45 )
        {
          if ( v6 == 1 )
            goto LABEL_15;
          --v6;
          ++v12;
        }
        v13 = v12;
LABEL_15:
        if ( v13 )
        {
          v16 = v13 - v8;
          if ( v16 != -1LL )
          {
            v17 = 0;
            goto LABEL_18;
          }
        }
        else
        {
          v16 = -1LL;
        }
        v17 = 1;
LABEL_18:
        if ( v17 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xC5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            v9);
        v63 = 7LL;
        v18 = 2LL;
        v62 = 2LL;
        Src[0] = (void *)3801199;
        v19 = v7;
        if ( (unsigned __int64)v9 >= 8 )
          v19 = (_WORD *)*v7;
        if ( v7[2] < v16 )
          v16 = v7[2];
        if ( v16 <= 5 )
        {
          v62 = v16 + 2;
          memmove_0((char *)Src + 4, v19, 2 * v16);
          *((_WORD *)Src + v16 + 2) = 0;
          v21 = v63;
          v57 = v63;
          v11 = Src[0];
          v55 = Src[0];
LABEL_26:
          v22 = (char **)(a1 + 16);
          v23 = Src;
          if ( v21 >= 8 )
            v23 = (void **)v11;
          do
            ++v10;
          while ( *((_WORD *)v23 + v10) );
          v24 = (unsigned int)(2 * v10);
          v25 = v59;
          if ( (char **)*v59 != v22 )
            __int2c();
          v26 = *(unsigned int *)(a1 + 24);
          if ( (_DWORD)v26 )
            goto LABEL_32;
          v27 = 3LL;
          LODWORD(v29) = 5;
          if ( *(_DWORD *)(a1 + 28) >= 5u )
            goto LABEL_59;
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u, v20);
          v28 = (wchar_t *)(4LL * NewCapacity);
          v58[0] = *v22;
          dwFlagsa = *((_BYTE *)v22 + 16) != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          v43 = (void *)v58[0];
          v44 = dwFlagsa;
          v45 = ProcessHeap;
          if ( v58[0] )
            goto LABEL_74;
          for ( i = (char *)HeapAlloc(ProcessHeap, dwFlagsa, (SIZE_T)v28);
                ;
                i = (char *)HeapReAlloc(v45, v44, v43, (SIZE_T)v28) )
          {
            if ( i )
            {
              *v22 = i;
              *((_DWORD *)v22 + 3) = NewCapacity;
              v25 = v59;
LABEL_59:
              *((_DWORD *)v22 + 2) = v29;
              v47 = *v22;
              *(_DWORD *)&v47[4 * v26] = 0;
              *(_DWORD *)&v47[4 * v26 + 4] &= 0xFF000000;
              v47[4 * v26 + 7] = -1;
              *(_DWORD *)&v47[4 * v26 + 8] = v27;
              v48 = *v22;
              v49 = (__int64)&(*v22)[4 * v27];
              *(_DWORD *)v49 = *(_DWORD *)*v22;
              *(_DWORD *)(v49 + 4) &= 0xFF000000;
              *(_BYTE *)(v49 + 7) = -3;
              *(_DWORD *)v48 = v27;
LABEL_32:
              v27 = 4LL * *((unsigned int *)v25 + 2);
              v59 = (_QWORD *)v27;
              v28 = (wchar_t *)*v22;
              if ( (unsigned __int8)(*v22)[v27 + 7] < 0xFEu )
                __int2c();
              if ( (unsigned int)v24 > 0xF0000000 )
                std::_Xlength_error("JsonBuilder - cbValue too large");
              v29 = *((unsigned int *)v22 + 2);
              v30 = (unsigned int)(v29 + 5);
              v31 = (unsigned int)v24;
              v58[0] = (unsigned int)v24;
              v26 = (unsigned int)v30 + (unsigned int)((unsigned __int64)(v24 + 3) >> 2);
              if ( (unsigned int)v26 <= (unsigned int)v29 )
                std::_Xlength_error("JsonBuilder - too much data");
              if ( *((_DWORD *)v22 + 3) >= (unsigned int)v26 )
                goto LABEL_46;
              if ( (unsigned int)v26 <= 0xF )
              {
                v18 = 15LL;
              }
              else
              {
                _BitScanReverse(&v32, v26);
                v18 = (unsigned int)(((_DWORD)v18 << v32) - 1);
                if ( (_DWORD)v18 == -1 )
                {
                  if ( (_DWORD)v26 == -1 )
                    std::_Xlength_error("JsonVector - exceeded maximum capacity");
                  v18 = 4294967294LL;
                }
              }
              v27 = 4LL * (unsigned int)v18;
              dwFlags = *((_BYTE *)v22 + 16) != 0 ? 8 : 0;
              v33 = GetProcessHeap();
              v34 = (char *)(v28
                           ? HeapReAlloc(v33, dwFlags, v28, 4LL * (unsigned int)v18)
                           : HeapAlloc(v33, dwFlags, 4LL * (unsigned int)v18));
              if ( v34 )
                break;
            }
            std::_Xbad_alloc();
            __debugbreak();
LABEL_78:
            if ( v28 < v36 && v36 < (wchar_t *)((char *)v28 + v18) )
              v36 = (const wchar_t *)((char *)v36 + v37 - (char *)v28);
LABEL_47:
            *(_QWORD *)(v35 + 12) = *(_QWORD *)v36;
            *(_DWORD *)(v35 + 8) = v24;
            if ( v23 )
            {
              if ( v28 != (wchar_t *)v37 && v28 < (wchar_t *)v23 && v23 < (void **)((char *)v28 + v18) )
                v23 = (void **)((char *)v23 + v37 - (char *)v28);
              memcpy_0(&(*v22)[4 * v30], v23, v31);
            }
            v38 = *(unsigned int *)&(*v22)[v27 + 8];
            *(_DWORD *)&(*v22)[v27 + 8] = v29;
            v39 = &(*v22)[4 * v38];
            *(_DWORD *)&(*v22)[v18] = *(_DWORD *)v39;
            *(_DWORD *)v39 = v29;
            *(_BYTE *)(v60[0] + 698LL) |= 0x40u;
            if ( v57 < 8 )
              return;
            v40 = 2 * v57 + 2;
            v41 = v55;
            if ( v40 < 0x1000
              || (v40 = 2 * v57 + 41,
                  v41 = (void *)*((_QWORD *)v55 - 1),
                  (unsigned __int64)((_BYTE *)v55 - (_BYTE *)v41 - 8) <= 0x1F) )
            {
              operator delete(v41, v40);
              return;
            }
            _o__invalid_parameter_noinfo_noreturn(v41, v40);
LABEL_74:
            ;
          }
          *v22 = v34;
          *((_DWORD *)v22 + 3) = v18;
          v30 = (unsigned int)(v29 + 5);
          v31 = v58[0];
          v27 = (__int64)v59;
LABEL_46:
          *((_DWORD *)v22 + 2) = v26;
          v18 = 4 * v29;
          v35 = (__int64)&(*v22)[4 * v29];
          *(_DWORD *)v35 = 0;
          *(_DWORD *)(v35 + 4) = *(_DWORD *)(v35 + 4) & 0xFF000000 | 4;
          *(_BYTE *)(v35 + 7) = -11;
          v36 = L"iKey";
          v37 = *v22;
          if ( v28 == (wchar_t *)*v22 )
            goto LABEL_47;
          goto LABEL_78;
        }
        if ( v16 > 0x7FFFFFFFFFFFFFFCLL )
          std::_Xlength_error("string too long");
        v50 = (v16 + 2) | 7;
        v21 = 0x7FFFFFFFFFFFFFFELL;
        v57 = 0x7FFFFFFFFFFFFFFELL;
        if ( v50 > 0x7FFFFFFFFFFFFFFELL )
        {
          v51 = -2LL;
        }
        else
        {
          v21 = (v16 + 2) | 7;
          if ( v50 < 0xA )
            v21 = 10LL;
          v57 = v21;
          if ( v21 + 1 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Throw_bad_array_new_length();
          v51 = 2 * (v21 + 1);
          if ( v51 < 0x1000 )
          {
            if ( !v51 )
            {
LABEL_69:
              v55 = v11;
              v62 = v16 + 2;
              v63 = v21;
              *v11 = 3801199;
              memcpy_0(v11 + 1, v19, 2 * v16);
              *((_WORD *)v11 + v16 + 2) = 0;
              Src[0] = v11;
              goto LABEL_26;
            }
            v52 = operator new(v51);
LABEL_68:
            v11 = v52;
            goto LABEL_69;
          }
        }
        v52 = (_DWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v51);
        goto LABEL_68;
      }
      if ( a3 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xD1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          a2);
    }
  }
}
