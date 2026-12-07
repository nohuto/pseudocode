/*
 * XREFs of ValidateUniqueGpuVaMapping
 * Callers:
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 */

char __fastcall ValidateUniqueGpuVaMapping(__int64 a1)
{
  __int64 VidMmGlobalAllocFromOwner; // rax
  _QWORD *v2; // r8
  unsigned __int64 v3; // rcx
  _QWORD *v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r11
  __int64 v12; // r14
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rdi
  bool v15; // r15
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v19; // rdi
  bool v20; // cl

  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(
                                (int)(*(_DWORD *)(a1 + 64) << 28) >> 28,
                                *(_QWORD *)(a1 + 56));
  if ( VidMmGlobalAllocFromOwner )
  {
    v3 = v2[9];
    v4 = (_QWORD *)(VidMmGlobalAllocFromOwner + 168);
    v5 = v2[13];
    v6 = v2[12];
    v7 = *(_QWORD **)(VidMmGlobalAllocFromOwner + 168);
    v8 = v3 + v5 - v6;
    v9 = v2[10] & 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 != (_QWORD *)(VidMmGlobalAllocFromOwner + 168) )
    {
      while ( 1 )
      {
        v10 = v7[4];
        v11 = v7[7];
        v12 = v7[5] & 0x7FFFFFFFFFFFFFFFLL;
        v13 = v7[8];
        v14 = v10 + v13 - v11;
        if ( v8 <= v10 )
        {
          return 1;
        }
        if ( v3 < v14 && v9 != v12 )
        {
          v15 = 1;
          if ( *v2 == *(v7 - 5) && (v6 > v11 || v5 < v13) )
          {
            break;
          }
        }
LABEL_24:
        v7 = (_QWORD *)*v7;
        if ( v7 == v4 )
        {
          return 1;
        }
      }
      v16 = 0LL;
      v17 = 0LL;
      if ( v6 > v11 && v6 < v13 )
      {
        v16 = v6 - v11;
      }
      if ( v5 < v13 && v5 > v11 )
      {
        v17 = v13 - v5;
      }
      if ( v16 )
      {
        v15 = v2[9] >= v10 + v16;
        if ( !v17 )
        {
LABEL_22:
          if ( !v15 )
          {
LABEL_17:
            WdLogSingleEntry4(3LL, v11, v13, v12, v9);
            return 0;
          }
          v3 = v2[9];
          goto LABEL_24;
        }
      }
      else if ( !v17 )
      {
        goto LABEL_17;
      }
      v19 = v14 - v17;
      v20 = 0;
      if ( v8 <= v19 )
      {
        v20 = v15;
      }
      v15 = v20;
      goto LABEL_22;
    }
  }
  return 1;
}
