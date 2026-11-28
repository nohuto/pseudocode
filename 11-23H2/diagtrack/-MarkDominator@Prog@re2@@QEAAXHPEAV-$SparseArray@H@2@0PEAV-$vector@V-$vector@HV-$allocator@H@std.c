/*
 * XREFs of ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1802D7CAC
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802CF998 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802D0330 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 *     ?has_index@?$SparseArray@H@re2@@QEBA_NH@Z @ 0x1802D03C0 (-has_index@-$SparseArray@H@re2@@QEBA_NH@Z.c)
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x1802D619C (--$_Emplace_reallocate@AEBH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x1802D8950 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 re2::Prog::MarkDominator(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5, ...)
{
  int v6; // ebp
  int *v8; // rsi
  __int64 v9; // rdi
  _BYTE *v10; // rdx
  __int64 v11; // rax
  signed int *v12; // rax
  signed int v13; // ebx
  __int64 v14; // r15
  __int64 v15; // r12
  unsigned int v16; // ebx
  LogMessage *v17; // rax
  __int64 v18; // rax
  unsigned int *v19; // r11
  __int64 result; // rax
  _QWORD *v21; // r12
  __int64 v22; // r9
  __int64 v23; // rdi
  char has_index; // al
  __int64 v25; // r11
  __int64 v26; // rcx
  unsigned int *v27; // rbp
  unsigned int *v28; // rbx
  int v29; // edx
  unsigned int v30; // eax
  _BYTE v31[296]; // [rsp+20h] [rbp-128h] BYREF
  int v32; // [rsp+158h] [rbp+10h] BYREF
  __int64 v33; // [rsp+168h] [rbp+20h]
  int *v34; // [rsp+178h] [rbp+30h] BYREF
  va_list va; // [rsp+178h] [rbp+30h]
  __int64 v36; // [rsp+180h] [rbp+38h]
  va_list va1; // [rsp+188h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v34 = va_arg(va1, int *);
  v36 = va_arg(va1, _QWORD);
  v33 = a4;
  v32 = a2;
  v6 = a2;
  v8 = v34;
  *v34 = 0;
  v9 = v36;
  v10 = *(_BYTE **)v36;
  *(_QWORD *)(v36 + 8) = *(_QWORD *)v36;
  if ( v10 == *(_BYTE **)(v9 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int const &>((const void **)v9, v10, &v32);
    v6 = v32;
  }
  else
  {
    *(_DWORD *)v10 = v6;
    *(_QWORD *)(v9 + 8) += 4LL;
  }
LABEL_4:
  while ( 1 )
  {
    v11 = *(_QWORD *)(v9 + 8);
    if ( *(_QWORD *)v9 == v11 )
      break;
    v12 = (signed int *)(v11 - 4);
    v13 = *v12;
    *(_QWORD *)(v9 + 8) = v12;
    while ( !re2::SparseSetT<void>::contains((__int64)v8, v13) )
    {
      re2::SparseSetT<void>::InsertInternal((__int64)v8, 0, v13);
      if ( v13 != v6 )
      {
        if ( re2::SparseArray<int>::has_index(a3, v13) )
          break;
      }
      v14 = v13;
      v15 = *(_QWORD *)(a1 + 104);
      v16 = *(_DWORD *)(v15 + 8LL * v13);
      switch ( v16 & 7 )
      {
        case 0u:
        case 1u:
          LODWORD(v34) = *(_DWORD *)(v15 + 8 * v14 + 4);
          std::vector<int>::push_back(v9, (int **)va);
          v16 = *(_DWORD *)(v15 + 8 * v14);
          break;
        case 2u:
        case 3u:
        case 4u:
        case 5u:
          goto LABEL_4;
        case 6u:
          break;
        default:
          if ( (v16 & 7) != 7 )
          {
            v17 = LogMessage::LogMessage((LogMessage *)v31, "OSS\\re2\\2020-11-01\\src\\re2\\prog.cc", 0x2DBu);
            v18 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"unhandled opcode: ");
            std::ostream::operator<<(v18, *(_DWORD *)(v15 + 8 * v14) & 7);
            LogMessage::~LogMessage((LogMessage *)v31);
          }
          goto LABEL_4;
      }
      v13 = v16 >> 4;
    }
  }
  v19 = (unsigned int *)*((_QWORD *)v8 + 4);
  result = *v8;
  if ( v19 != &v19[result] )
  {
    v21 = a5;
    v22 = v33;
    do
    {
      v23 = (int)*v19;
      has_index = re2::SparseArray<int>::has_index(v22, *v19);
      v22 = v33;
      if ( has_index )
      {
        v26 = *(int *)(*(_QWORD *)(v33 + 32) + 8LL * *(int *)(*(_QWORD *)(v33 + 16) + 4 * v23) + 4);
        v27 = *(unsigned int **)(*v21 + 24 * v26 + 8);
        v28 = *(unsigned int **)(*v21 + 24 * v26);
        if ( v28 != v27 )
        {
          do
          {
            if ( !re2::SparseSetT<void>::contains((__int64)v8, *v28) && !re2::SparseArray<int>::has_index(a3, v23) )
            {
              v29 = *(_DWORD *)a3;
              if ( *(_QWORD *)(a3 + 32) )
                v30 = *(_DWORD *)(a3 + 24);
              else
                v30 = 0;
              if ( (unsigned int)v23 < v30 )
              {
                *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4 * v23) = v29;
                *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * (int)(*(_DWORD *)a3)++) = v23;
                *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4 * v23) + 4) = v29;
              }
            }
            ++v28;
          }
          while ( v28 != v27 );
          v22 = v33;
        }
      }
      v19 = (unsigned int *)(v25 + 4);
      result = *((_QWORD *)v8 + 4);
    }
    while ( v19 != (unsigned int *)(result + 4LL * *v8) );
  }
  return result;
}
