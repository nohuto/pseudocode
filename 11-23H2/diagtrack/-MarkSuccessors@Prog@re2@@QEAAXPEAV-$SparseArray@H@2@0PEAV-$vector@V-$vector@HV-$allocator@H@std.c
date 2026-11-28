/*
 * XREFs of ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1802D7F0C
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802CF998 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802D0330 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 *     ?has_index@?$SparseArray@H@re2@@QEBA_NH@Z @ 0x1802D03C0 (-has_index@-$SparseArray@H@re2@@QEBA_NH@Z.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x1802D5CDC (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Emplace_reallocate@AEAH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEAH@Z @ 0x1802D5F5C (--$_Emplace_reallocate@AEAH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEAH@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x1802D8950 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Prog::MarkSuccessors(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v7; // r12
  int v8; // edx
  unsigned int *v9; // r14
  __int64 v10; // r11
  int v11; // r9d
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r11
  int v15; // r9d
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // r13
  _QWORD *v19; // r15
  __int64 result; // rax
  signed int *v21; // rax
  signed int v22; // edi
  __int64 v23; // r13
  __int64 v24; // rsi
  unsigned int v25; // edx
  unsigned int v26; // edi
  int v27; // r9d
  __int64 v28; // r8
  unsigned int v29; // eax
  unsigned int *v30; // r12
  __int64 *v31; // r15
  __int64 v32; // r11
  __int64 v33; // rsi
  unsigned __int64 v34; // r8
  unsigned int v35; // eax
  _QWORD *v36; // rdx
  __int64 v37; // rcx
  _BYTE *v38; // rdx
  __int64 v39; // rdi
  LogMessage *v40; // rax
  __int64 v41; // rax
  _DWORD v42[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v43; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v44[304]; // [rsp+38h] [rbp-D0h] BYREF
  signed int v46; // [rsp+180h] [rbp+78h] BYREF
  __int64 v47; // [rsp+188h] [rbp+80h]
  __int64 *v48; // [rsp+190h] [rbp+88h]

  v48 = a4;
  v47 = a3;
  v7 = a1;
  v8 = *(_DWORD *)a2;
  v9 = (unsigned int *)(a2 + 24);
  if ( *(_QWORD *)(a2 + 32) && *v9 )
  {
    **(_DWORD **)(a2 + 16) = v8;
    *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * **(int **)(a2 + 16) + 4) = v8;
  }
  if ( !re2::SparseArray<int>::has_index(a2, *(_DWORD *)(a1 + 12)) )
  {
    v11 = *(_DWORD *)a2;
    v12 = *(int *)(v7 + 12);
    v13 = *(_QWORD *)(a2 + 32) == v10 ? v10 : *v9;
    if ( (unsigned int)v12 < v13 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v12) = v11;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = v12;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v12) + 4) = v11;
    }
  }
  if ( !re2::SparseArray<int>::has_index(a2, *(_DWORD *)(v7 + 8)) )
  {
    v15 = *(_DWORD *)a2;
    v16 = *(int *)(v7 + 8);
    v17 = *(_QWORD *)(a2 + 32) == v14 ? v14 : *v9;
    if ( (unsigned int)v16 < v17 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v16) = v15;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = v16;
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v16) + 4) = v15;
    }
  }
  v18 = (__int64)a5;
  *a5 = v14;
  v19 = a6;
  a6[1] = *a6;
  v46 = *(_DWORD *)(v7 + 12);
  std::vector<int>::push_back(v19, &v46);
LABEL_18:
  while ( 1 )
  {
    result = v19[1];
    if ( *v19 == result )
      return result;
    v21 = (signed int *)(result - 4);
    v22 = *v21;
    v19[1] = v21;
    while ( 1 )
    {
      v46 = v22;
      if ( re2::SparseSetT<void>::contains(v18, v22) )
        break;
      re2::SparseSetT<void>::InsertInternal(v18, 0, v22);
      v23 = v22;
      v24 = *(_QWORD *)(v7 + 104);
      v43 = v24;
      v25 = *(_DWORD *)(v24 + 8LL * v22);
      if ( (v25 & 7) < 2 )
      {
        v42[0] = v25 >> 4;
        v42[1] = *(_DWORD *)(v24 + 8LL * v22 + 4);
        v30 = v42;
        v31 = v48;
        v32 = v47;
        do
        {
          v33 = (int)*v30;
          if ( !re2::SparseArray<int>::has_index(v32, *v30) )
          {
            v34 = 0xAAAAAAAAAAAAAAABuLL * ((v31[1] - *v31) >> 3);
            if ( *(_QWORD *)(v32 + 32) )
              v35 = *(_DWORD *)(v32 + 24);
            else
              v35 = 0;
            if ( (unsigned int)v33 < v35 )
            {
              *(_DWORD *)(*(_QWORD *)(v32 + 16) + 4 * v33) = *(_DWORD *)v32;
              *(_DWORD *)(*(_QWORD *)(v32 + 32) + 8LL * (int)(*(_DWORD *)v32)++) = v33;
              *(_DWORD *)(*(_QWORD *)(v32 + 32) + 8LL * *(int *)(*(_QWORD *)(v32 + 16) + 4 * v33) + 4) = v34;
            }
            v36 = (_QWORD *)v31[1];
            if ( v36 == (_QWORD *)v31[2] )
            {
              std::vector<std::vector<int>>::_Emplace_reallocate<>(v31, (__int64)v36);
              v32 = v47;
            }
            else
            {
              *v36 = 0LL;
              v36[1] = 0LL;
              v36[2] = 0LL;
              v31[1] += 24LL;
            }
          }
          v37 = *v31 + 24LL * *(int *)(*(_QWORD *)(v32 + 32) + 8LL * *(int *)(*(_QWORD *)(v32 + 16) + 4 * v33) + 4);
          v38 = *(_BYTE **)(v37 + 8);
          if ( v38 == *(_BYTE **)(v37 + 16) )
          {
            std::vector<int>::_Emplace_reallocate<int &>((const void **)v37, v38, &v46);
            v22 = v46;
            v32 = v47;
          }
          else
          {
            *(_DWORD *)v38 = v22;
            *(_QWORD *)(v37 + 8) += 4LL;
          }
          ++v30;
        }
        while ( v30 != (unsigned int *)&v43 );
        v39 = v43;
        v46 = *(_DWORD *)(v43 + 8 * v23 + 4);
        v19 = a6;
        std::vector<int>::push_back(a6, &v46);
        v26 = *(_DWORD *)(v39 + 8 * v23);
        v7 = a1;
      }
      else
      {
        switch ( *(_DWORD *)(v24 + 8LL * v22) & 7 )
        {
          case 2:
          case 3:
          case 4:
            if ( !re2::SparseArray<int>::has_index(a2, v25 >> 4) )
            {
              v27 = *(_DWORD *)a2;
              v28 = *(_DWORD *)(v24 + 8LL * v22) >> 4;
              if ( *(_QWORD *)(a2 + 32) )
                v29 = *v9;
              else
                v29 = 0;
              if ( (unsigned int)v28 < v29 )
              {
                *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v28) = v27;
                *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (int)(*(_DWORD *)a2)++) = v28;
                *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v28) + 4) = v27;
              }
            }
            v26 = *(_DWORD *)(v24 + 8LL * v22);
            break;
          case 5:
            goto LABEL_17;
          case 6:
            v26 = *(_DWORD *)(v24 + 8LL * v22);
            break;
          default:
            if ( (*(_DWORD *)(v24 + 8LL * v22) & 7) != 7 )
            {
              v40 = LogMessage::LogMessage((LogMessage *)v44, "OSS\\re2\\2020-11-01\\src\\re2\\prog.cc", 0x29Fu);
              v41 = std::operator<<<std::char_traits<char>>((__int64)v40 + 8, (__int64)"unhandled opcode: ");
              std::ostream::operator<<(v41, *(_DWORD *)(v24 + 8LL * v22) & 7);
              LogMessage::~LogMessage((LogMessage *)v44);
            }
LABEL_17:
            v18 = (__int64)a5;
            goto LABEL_18;
        }
      }
      v22 = v26 >> 4;
      v18 = (__int64)a5;
    }
  }
}
