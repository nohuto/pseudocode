/*
 * XREFs of _lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator() @ 0x1802C06D8
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802C0424 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802C0424.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18005A7E0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

char __fastcall lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator()(__int64 *a1, int a2, IMalloc *a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  WPARAM v7; // rbp
  LPARAM v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  _DWORD *v11; // r11

  v5 = *a1;
  v6 = (_QWORD *)(v5 + 248);
  v7 = (unsigned __int16)a2;
  v8 = (unsigned __int16)a3 | ((unsigned __int64)WORD2(a3) << 16);
  v9 = *(_QWORD *)(v5 + 256);
  if ( v9 != *(_QWORD *)(v5 + 272)
    || (v10 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                v5 + 248,
                v9 + 1,
                a3),
        v5 = *a1,
        v10 >= 0) )
  {
    v11 = (_DWORD *)(*v6 + 4 * v6[1]++);
    if ( v11 )
      *v11 = a2;
  }
  PostMessageW(*(HWND *)(v5 + 176), 0x401u, v7, v8);
  return 1;
}
