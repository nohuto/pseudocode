/*
 * XREFs of ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1802D72F4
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
 *     ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAA?A_TXZ @ 0x1802D6AD8 (--$emplace_back@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@QEAA-A_TXZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x1802D8950 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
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
  LogMessage *v19; // rax
  __int64 v20; // rax
  _BYTE v21[296]; // [rsp+20h] [rbp-128h] BYREF
  int v23; // [rsp+158h] [rbp+10h] BYREF

  v23 = a2;
  v8 = a2;
  v9 = a1;
  v10 = (__int64)a5;
  *a5 = 0;
  v11 = a6;
  v12 = *(_BYTE **)a6;
  *(_QWORD *)(a6 + 8) = *(_QWORD *)a6;
  if ( v12 == *(_BYTE **)(v11 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int const &>((const void **)v11, v12, &v23);
    v8 = v23;
  }
  else
  {
    *(_DWORD *)v12 = v8;
    *(_QWORD *)(v11 + 8) += 4LL;
  }
LABEL_4:
  result = *(_QWORD *)(v11 + 8);
  if ( *(_QWORD *)v11 != result )
  {
    v14 = (signed int *)(result - 4);
    v15 = *v14;
    *(_QWORD *)(v11 + 8) = v14;
    while ( 1 )
    {
      if ( re2::SparseSetT<void>::contains(v10, v15) )
        goto LABEL_4;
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
      if ( (v18 & 7) == 0 )
        goto LABEL_20;
      if ( (v18 & 7) == 1 )
        break;
      if ( (v18 & 7) == 2 || (v18 & 7) == 3 || (v18 & 7) == 4 )
      {
        std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
        *(_QWORD *)(a4[1] - 8LL) = *(_QWORD *)(v17 + 8 * v16);
        *(_DWORD *)(a4[1] - 8LL) = *(_DWORD *)(a4[1] - 8LL) & 7 | (8
                                                                 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4 * ((unsigned __int64)*(unsigned int *)(v17 + 8 * v16) >> 4)) + 4))));
        goto LABEL_18;
      }
      if ( (v18 & 7) == 5 )
        goto LABEL_23;
      if ( (v18 & 7) != 6 )
      {
        if ( (v18 & 7) == 7 )
        {
LABEL_23:
          std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
          *(_QWORD *)(a4[1] - 8LL) = *(_QWORD *)(v17 + 8 * v16);
        }
        else
        {
          v19 = LogMessage::LogMessage((LogMessage *)v21, "OSS\\re2\\2020-11-01\\src\\re2\\prog.cc", 0x31Eu);
          v20 = std::operator<<<std::char_traits<char>>((__int64)v19 + 8, (__int64)"unhandled opcode: ");
          std::ostream::operator<<(v20, *(_DWORD *)(v17 + 8 * v16) & 7);
          LogMessage::~LogMessage((LogMessage *)v21);
        }
LABEL_18:
        v9 = a1;
        goto LABEL_4;
      }
LABEL_21:
      v15 = v18 >> 4;
      v9 = a1;
    }
    std::vector<re2::Prog::Inst>::emplace_back<>((__int64)a4);
    *(_DWORD *)(a4[1] - 8LL) = (8 * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * (*(_DWORD *)(a4[1] - 8LL) >> 4)))) | 1;
    *(_DWORD *)(a4[1] - 8LL) = *(_DWORD *)(a4[1] - 8LL) & 7 | (8
                                                             * ((*(_DWORD *)(a4[1] - 8LL) >> 3) & 1 | (2 * ((__int64)(a4[1] - *a4) >> 3))));
    *(_DWORD *)(a4[1] - 4LL) = ((__int64)(a4[1] - *a4) >> 3) + 1;
LABEL_20:
    LODWORD(a5) = *(_DWORD *)(v17 + 8 * v16 + 4);
    std::vector<int>::push_back(v11, &a5);
    v18 = *(_DWORD *)(v17 + 8 * v16);
    goto LABEL_21;
  }
  return result;
}
