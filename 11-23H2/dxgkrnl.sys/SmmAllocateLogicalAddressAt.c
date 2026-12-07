/*
 * XREFs of ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$03@@YAXPEAU?$SYSMM_PUSHLOCK@$03@@@Z
 *     ??$SmmReleasePushLockExclusive@$03@@YAXPEAU?$SYSMM_PUSHLOCK@$03@@@Z
 *     SmmAcquireBlock
 *     SmmGetLowerOrderFromPageCount
 *     SmmGetOrderBlockSizeInBytes
 *     SmmNotifyBytesAllocate
 *     SmmReleaseBlock
 */

__int64 __fastcall SmmAllocateLogicalAddressAt(
        struct SYSMM_LOGICAL_ALLOCATOR *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        struct SYSMM_LOGICAL_BLOCK **a5)
{
  unsigned __int64 *v5; // rbx
  unsigned int v7; // edi
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  __int64 v12; // r12
  unsigned __int64 v13; // rcx
  unsigned __int8 LowerOrderFromPageCount; // cl
  unsigned __int64 v15; // r9
  bool v16; // cf
  unsigned __int8 v17; // al
  unsigned __int8 v18; // dl
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 OrderBlockSizeInBytes; // rax
  _QWORD *v22; // r8
  __int64 v23; // rdx
  _QWORD *v25; // rdx
  __int64 v26; // [rsp+68h] [rbp+10h]

  v5 = (unsigned __int64 *)((char *)a1 + 1312);
  v26 = a3;
  v7 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a2;
  SmmAcquirePushLockExclusive<4>((unsigned __int64 *)a1 + 164);
  if ( a3 )
  {
    v13 = a3;
    while ( 1 )
    {
      LowerOrderFromPageCount = SmmGetLowerOrderFromPageCount(v13 >> 12);
      v16 = (unsigned __int8)v19 < LowerOrderFromPageCount;
      v17 = v19;
      v18 = LowerOrderFromPageCount;
      LOBYTE(v19) = 1;
      if ( v16 )
      {
        v18 = v17;
      }
      v20 = SmmAcquireBlock((__int64)a1, v18, v19, v15);
      if ( !v20 )
      {
        break;
      }
      if ( v11 )
      {
        v11[3] = v20;
      }
      if ( !v10 )
      {
        v10 = v20;
      }
      OrderBlockSizeInBytes = SmmGetOrderBlockSizeInBytes((v20[4] >> 53) & 0x3F);
      v12 += OrderBlockSizeInBytes;
      v22[2] = a4;
      v11 = v22;
      v22[3] = 0LL;
      v13 = v26 - OrderBlockSizeInBytes;
      v22[4] = v23 | 0x1010000000000000LL;
      v26 = v13;
      if ( !v13 )
      {
        goto LABEL_11;
      }
    }
    WdLogSingleEntry3(3LL, (__int64)a1, a2, a3);
    while ( v10 )
    {
      v25 = v10;
      v10 = (_QWORD *)v10[3];
      SmmReleaseBlock((__int64)a1, v25);
    }
    v7 = -1073741801;
  }
  else
  {
LABEL_11:
    v11[2] = a4;
    *a5 = (struct SYSMM_LOGICAL_BLOCK *)v10;
    SmmNotifyBytesAllocate(a1, a3, a3);
  }
  SmmReleasePushLockExclusive<4>(v5);
  return v7;
}
