/*
 * XREFs of ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029C8EC
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x180293E28 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802947E8 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 *     ?has_index@?$SparseArray@H@re2@@QEBA_NH@Z @ 0x180294878 (-has_index@-$SparseArray@H@re2@@QEBA_NH@Z.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x18029A6E4 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Emplace_reallocate@AEAH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEAH@Z @ 0x18029A964 (--$_Emplace_reallocate@AEAH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEAH@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x18029D320 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Prog::MarkSuccessors(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v7; // r13
  int v8; // edx
  int v9; // r9d
  __int64 v10; // r8
  unsigned int v11; // eax
  int v12; // r9d
  __int64 v13; // r8
  unsigned int v14; // eax
  _DWORD *v15; // r15
  _QWORD *v16; // rsi
  __int64 result; // rax
  unsigned int *v18; // rax
  unsigned int v19; // edi
  signed int v20; // r14d
  __int64 v21; // r15
  unsigned int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // edi
  int v25; // r9d
  __int64 v26; // r8
  unsigned int v27; // eax
  unsigned int *v28; // r12
  __int64 *v29; // rsi
  __int64 v30; // r13
  __int64 v31; // r11
  _QWORD *v32; // rdx
  unsigned __int64 v33; // r8
  unsigned int v34; // eax
  __int64 v35; // rcx
  _BYTE *v36; // rdx
  unsigned int v37; // [rsp+28h] [rbp-E0h]
  _DWORD v38[2]; // [rsp+30h] [rbp-D8h] BYREF
  char v39; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v41; // [rsp+180h] [rbp+78h] BYREF
  __int64 v42; // [rsp+188h] [rbp+80h]
  __int64 *v43; // [rsp+190h] [rbp+88h]

  v43 = a4;
  v42 = a3;
  v7 = a1;
  v8 = *(_DWORD *)a2;
  if ( *(_QWORD *)(a2 + 32) && *(_DWORD *)(a2 + 24) )
  {
    **(_DWORD **)(a2 + 16) = v8;
    *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * **(int **)(a2 + 16) + 4) = v8;
  }
  if ( !re2::SparseArray<int>::has_index(a2, *(_DWORD *)(a1 + 12)) )
  {
    v9 = *(_DWORD *)a2;
    v10 = *(int *)(v7 + 12);
    v11 = *(_QWORD *)(a2 + 32) ? *(_DWORD *)(a2 + 24) : 0;
    if ( (unsigned int)v10 < v11 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v10) = v9;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = v10;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v10) + 4) = v9;
    }
  }
  if ( !re2::SparseArray<int>::has_index(a2, *(_DWORD *)(v7 + 8)) )
  {
    v12 = *(_DWORD *)a2;
    v13 = *(int *)(v7 + 8);
    v14 = *(_QWORD *)(a2 + 32) ? *(_DWORD *)(a2 + 24) : 0;
    if ( (unsigned int)v13 < v14 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v13) = v12;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = v13;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v13) + 4) = v12;
    }
  }
  v15 = a5;
  *a5 = 0;
  v16 = a6;
  a6[1] = *a6;
  v41 = *(_DWORD *)(v7 + 12);
  std::vector<int>::push_back(v16, &v41);
LABEL_18:
  while ( 1 )
  {
    result = v16[1];
    if ( *v16 == result )
      return result;
    v18 = (unsigned int *)(result - 4);
    v41 = *v18;
    v19 = v41;
    v16[1] = v18;
    if ( !re2::SparseSetT<void>::contains((__int64)v15, v19) )
    {
      v20 = v19;
      while ( 1 )
      {
        re2::SparseSetT<void>::InsertInternal((__int64)v15, 0, v19);
        v21 = *(_QWORD *)(v7 + 104);
        v22 = *(_DWORD *)(v21 + 8LL * v20);
        v23 = v22 & 7;
        if ( v23 <= 1 )
        {
          v38[0] = v22 >> 4;
          v38[1] = *(_DWORD *)(v21 + 8LL * v20 + 4);
          v28 = v38;
          v29 = v43;
          v30 = v42;
          do
          {
            v37 = *v28;
            if ( !re2::SparseArray<int>::has_index(v30, *v28) )
            {
              v32 = (_QWORD *)v29[1];
              v33 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v32 - *v29) >> 3);
              if ( *(_QWORD *)(v30 + 32) )
                v34 = *(_DWORD *)(v30 + 24);
              else
                v34 = 0;
              if ( (unsigned int)v31 < v34 )
              {
                *(_DWORD *)(*(_QWORD *)(v30 + 16) + 4 * v31) = *(_DWORD *)v30;
                *(_DWORD *)(*(_QWORD *)(v30 + 32) + 8LL * (int)(*(_DWORD *)v30)++) = v31;
                *(_DWORD *)(*(_QWORD *)(v30 + 32) + 8LL * *(int *)(*(_QWORD *)(v30 + 16) + 4 * v31) + 4) = v33;
                v32 = (_QWORD *)v29[1];
              }
              if ( v32 == (_QWORD *)v29[2] )
              {
                std::vector<std::vector<int>>::_Emplace_reallocate<>(v29, (__int64)v32);
                LODWORD(v31) = v37;
              }
              else
              {
                *v32 = 0LL;
                v32[1] = 0LL;
                v32[2] = 0LL;
                v29[1] += 24LL;
              }
            }
            v35 = *v29
                + 24LL * *(int *)(*(_QWORD *)(v30 + 32) + 8LL * *(int *)(*(_QWORD *)(v30 + 16) + 4LL * (int)v31) + 4);
            v36 = *(_BYTE **)(v35 + 8);
            if ( v36 == *(_BYTE **)(v35 + 16) )
            {
              std::vector<int>::_Emplace_reallocate<int &>((const void **)v35, v36, &v41);
              v19 = v41;
            }
            else
            {
              *(_DWORD *)v36 = v19;
              *(_QWORD *)(v35 + 8) += 4LL;
            }
            ++v28;
          }
          while ( v28 != (unsigned int *)&v39 );
          v16 = a6;
          v7 = a1;
          v41 = *(_DWORD *)(v21 + 8LL * v20 + 4);
          std::vector<int>::push_back(a6, &v41);
          v19 = *(_DWORD *)(v21 + 8LL * v20) >> 4;
        }
        else
        {
          if ( v23 <= 4 )
          {
            if ( !re2::SparseArray<int>::has_index(a2, v22 >> 4) )
            {
              v25 = *(_DWORD *)a2;
              v26 = *(_DWORD *)(v21 + 8LL * v20) >> 4;
              if ( *(_QWORD *)(a2 + 32) )
                v27 = *(_DWORD *)(a2 + 24);
              else
                v27 = 0;
              if ( (unsigned int)v26 < v27 )
              {
                *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v26) = v25;
                *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = v26;
                *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v26) + 4) = v25;
              }
            }
            v24 = *(_DWORD *)(v21 + 8LL * v20);
          }
          else
          {
            if ( v23 != 6 )
            {
              v15 = a5;
              goto LABEL_18;
            }
            v24 = *(_DWORD *)(v21 + 8LL * v20);
          }
          v19 = v24 >> 4;
        }
        v41 = v19;
        v20 = v19;
        v15 = a5;
        if ( re2::SparseSetT<void>::contains((__int64)a5, v19) )
          goto LABEL_18;
      }
    }
  }
}
