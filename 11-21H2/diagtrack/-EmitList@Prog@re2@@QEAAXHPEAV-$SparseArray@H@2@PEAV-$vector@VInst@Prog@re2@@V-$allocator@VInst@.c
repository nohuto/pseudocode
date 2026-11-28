/*
 * XREFs of ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029BD0C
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
 *     ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAAEAVInst@Prog@re2@@XZ @ 0x18029B510 (--$emplace_back@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@QEAAAEAVIn.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x18029D320 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Prog::EmitList(__int64 a1, int a2, __int64 a3, _QWORD *a4, _DWORD *a5, __int64 a6)
{
  int v8; // r15d
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v11; // rdi
  _BYTE *v12; // rdx
  __int64 result; // rax
  signed int *v14; // rax
  signed int v15; // ebx
  __int64 v16; // rsi
  __int64 v17; // r14
  unsigned int v18; // ebx
  unsigned int v19; // eax
  LogMessage *v20; // rax
  __int64 v21; // rax
  _BYTE v22[296]; // [rsp+20h] [rbp-128h] BYREF
  int v24; // [rsp+158h] [rbp+10h] BYREF

  v24 = a2;
  v8 = a2;
  v9 = a1;
  v10 = (__int64)a5;
  *a5 = 0;
  v11 = a6;
  v12 = *(_BYTE **)a6;
  *(_QWORD *)(a6 + 8) = *(_QWORD *)a6;
  if ( v12 == *(_BYTE **)(v11 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int const &>((const void **)v11, v12, &v24);
    v8 = v24;
  }
  else
  {
    *(_DWORD *)v12 = v8;
    *(_QWORD *)(v11 + 8) += 4LL;
  }
LABEL_4:
  while ( 1 )
  {
    result = *(_QWORD *)(v11 + 8);
    if ( *(_QWORD *)v11 == result )
      return result;
    v14 = (signed int *)(result - 4);
    v15 = *v14;
    *(_QWORD *)(v11 + 8) = v14;
    if ( re2::SparseSetT<void>::contains(v10, v15) )
      continue;
    while ( 1 )
    {
      re2::SparseSetT<void>::InsertInternal(v10, 0, v15);
      if ( v15 != v8 && re2::SparseArray<int>::has_index(a3, v15) )
      {
        std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
        *(_DWORD *)(a4[1] - 8LL) = (8 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * (*(_DWORD *)(a4[1] - 8LL) >> 4)))) | 6;
        *(_DWORD *)(a4[1] - 8LL) = *(_DWORD *)(a4[1] - 8LL) & 7 | (8
                                                                 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4LL * v15) + 4))));
        goto LABEL_4;
      }
      v16 = v15;
      v17 = *(_QWORD *)(v9 + 104);
      v18 = *(_DWORD *)(v17 + 8LL * v15);
      v19 = v18 & 7;
      if ( (v18 & 7) == 0 )
        goto LABEL_17;
      if ( v19 == 1 )
      {
        std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
        *(_DWORD *)(a4[1] - 8LL) = (8 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * (*(_DWORD *)(a4[1] - 8LL) >> 4)))) | 1;
        *(_DWORD *)(a4[1] - 8LL) = *(_DWORD *)(a4[1] - 8LL) & 7 | (8
                                                                 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * ((__int64)(a4[1] - *a4) >> 3))));
        *(_DWORD *)(a4[1] - 4LL) = ((__int64)(a4[1] - *a4) >> 3) + 1;
LABEL_17:
        LODWORD(a5) = *(_DWORD *)(v17 + 8 * v16 + 4);
        std::vector<int>::push_back(v11, &a5);
        v18 = *(_DWORD *)(v17 + 8 * v16);
        goto LABEL_18;
      }
      if ( v19 <= 1 )
        goto LABEL_22;
      if ( v19 <= 4 )
      {
        std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
        *(_QWORD *)(a4[1] - 8LL) = *(_QWORD *)(v17 + 8 * v16);
        *(_DWORD *)(a4[1] - 8LL) = *(_DWORD *)(a4[1] - 8LL) & 7 | (8
                                                                 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4 * ((unsigned __int64)*(unsigned int *)(v17 + 8 * v16) >> 4)) + 4))));
        goto LABEL_23;
      }
      if ( v19 == 5 )
        goto LABEL_15;
      if ( v19 != 6 )
        break;
LABEL_18:
      v15 = v18 >> 4;
      if ( re2::SparseSetT<void>::contains(v10, v15) )
        goto LABEL_23;
      v9 = a1;
    }
    if ( v19 == 7 )
    {
LABEL_15:
      std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
      *(_QWORD *)(a4[1] - 8LL) = *(_QWORD *)(v17 + 8 * v16);
      goto LABEL_23;
    }
LABEL_22:
    v20 = LogMessage::LogMessage((LogMessage *)v22, "OSS\\re2\\2020-11-01\\src\\re2\\prog.cc", 0x31Eu);
    v21 = std::operator<<<std::char_traits<char>>((__int64)v20 + 8, (__int64)"unhandled opcode: ");
    std::ostream::operator<<(v21, *(_DWORD *)(v17 + 8 * v16) & 7);
    LogMessage::~LogMessage((LogMessage *)v22);
LABEL_23:
    v9 = a1;
  }
}
