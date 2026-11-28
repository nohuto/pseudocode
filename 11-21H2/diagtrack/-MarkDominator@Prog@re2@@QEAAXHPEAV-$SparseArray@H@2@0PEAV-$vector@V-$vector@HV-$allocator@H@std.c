/*
 * XREFs of ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029C6A0
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x180293E28 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802947E8 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 *     ?has_index@?$SparseArray@H@re2@@QEBA_NH@Z @ 0x180294878 (-has_index@-$SparseArray@H@re2@@QEBA_NH@Z.c)
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x18029ABC0 (--$_Emplace_reallocate@AEBH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x18029D320 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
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
  unsigned int v17; // eax
  LogMessage *v18; // rax
  __int64 v19; // rax
  unsigned int *v20; // r11
  __int64 result; // rax
  _QWORD *v22; // r12
  __int64 v23; // r9
  __int64 v24; // rdi
  char has_index; // al
  __int64 v26; // r11
  __int64 v27; // rcx
  unsigned int *v28; // rbp
  unsigned int *v29; // rbx
  int v30; // edx
  unsigned int v31; // eax
  _BYTE v32[296]; // [rsp+20h] [rbp-128h] BYREF
  int v33; // [rsp+158h] [rbp+10h] BYREF
  __int64 v34; // [rsp+168h] [rbp+20h]
  int *v35; // [rsp+178h] [rbp+30h] BYREF
  va_list va; // [rsp+178h] [rbp+30h]
  __int64 v37; // [rsp+180h] [rbp+38h]
  va_list va1; // [rsp+188h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v35 = va_arg(va1, int *);
  v37 = va_arg(va1, _QWORD);
  v34 = a4;
  v33 = a2;
  v6 = a2;
  v8 = v35;
  *v35 = 0;
  v9 = v37;
  v10 = *(_BYTE **)v37;
  *(_QWORD *)(v37 + 8) = *(_QWORD *)v37;
  if ( v10 == *(_BYTE **)(v9 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int const &>((const void **)v9, v10, &v33);
    v6 = v33;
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
      v17 = v16 & 7;
      if ( v17 <= 1 )
      {
        LODWORD(v35) = *(_DWORD *)(v15 + 8 * v14 + 4);
        std::vector<int>::push_back(v9, (int **)va);
        v16 = *(_DWORD *)(v15 + 8 * v14);
      }
      else
      {
        if ( v17 < 6 )
          goto LABEL_4;
        if ( v17 != 6 )
        {
          if ( v17 != 7 )
          {
            v18 = LogMessage::LogMessage((LogMessage *)v32, "OSS\\re2\\2020-11-01\\src\\re2\\prog.cc", 0x2DBu);
            v19 = std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"unhandled opcode: ");
            std::ostream::operator<<(v19, *(_DWORD *)(v15 + 8 * v14) & 7);
            LogMessage::~LogMessage((LogMessage *)v32);
          }
          goto LABEL_4;
        }
      }
      v13 = v16 >> 4;
    }
  }
  v20 = (unsigned int *)*((_QWORD *)v8 + 4);
  result = *v8;
  if ( v20 != &v20[result] )
  {
    v22 = a5;
    v23 = v34;
    do
    {
      v24 = (int)*v20;
      has_index = re2::SparseArray<int>::has_index(v23, *v20);
      v23 = v34;
      if ( has_index )
      {
        v27 = *(int *)(*(_QWORD *)(v34 + 32) + 8LL * *(int *)(*(_QWORD *)(v34 + 16) + 4 * v24) + 4);
        v28 = *(unsigned int **)(*v22 + 24 * v27 + 8);
        v29 = *(unsigned int **)(*v22 + 24 * v27);
        if ( v29 != v28 )
        {
          do
          {
            if ( !re2::SparseSetT<void>::contains((__int64)v8, *v29) && !re2::SparseArray<int>::has_index(a3, v24) )
            {
              v30 = *(_DWORD *)a3;
              if ( *(_QWORD *)(a3 + 32) )
                v31 = *(_DWORD *)(a3 + 24);
              else
                v31 = 0;
              if ( (unsigned int)v24 < v31 )
              {
                *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4 * v24) = v30;
                *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * (int)(*(_DWORD *)a3)++) = v24;
                *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4 * v24) + 4) = v30;
              }
            }
            ++v29;
          }
          while ( v29 != v28 );
          v23 = v34;
        }
      }
      v20 = (unsigned int *)(v26 + 4);
      result = *((_QWORD *)v8 + 4);
    }
    while ( v20 != (unsigned int *)(result + 4LL * *v8) );
  }
  return result;
}
