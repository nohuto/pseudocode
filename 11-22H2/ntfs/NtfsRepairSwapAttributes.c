/*
 * XREFs of NtfsRepairSwapAttributes @ 0x1C0265EFC
 * Callers:
 *     NtfsSortFileRecord @ 0x1C005D9CC (NtfsSortFileRecord.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsRestartInsertAttribute @ 0x1C012196C (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F924 (NtfsRestartRemoveAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairSwapAttributes(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        int *Src,
        char a6,
        __int64 a7)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rsi
  PVOID v12; // r12
  unsigned int *PoolWithTag; // rdi
  __int16 v14; // ax
  unsigned __int64 v15; // rbx
  int v16; // ebx
  unsigned int v17; // ebx
  char *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-A8h]
  __int64 v22; // [rsp+28h] [rbp-A0h]
  __int64 v23; // [rsp+30h] [rbp-98h]
  const void *v24; // [rsp+78h] [rbp-50h] BYREF
  PVOID v25; // [rsp+80h] [rbp-48h]
  __int64 v28; // [rsp+E8h] [rbp+20h]

  v9 = a1;
  if ( *(_QWORD *)(a4 + 48) )
    v10 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v24 = 0LL;
  v28 = *(_QWORD *)(a1 + 96);
  v12 = 0LL;
  v25 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)Src[1], 0x4846744Eu);
  memmove(PoolWithTag, Src, (unsigned int)Src[1]);
  v14 = *((unsigned __int8 *)PoolWithTag + 9);
  if ( (_BYTE)v14 )
  {
    v15 = (unsigned __int16)(2 * v14);
    LOWORD(v24) = 2 * v14;
    WORD1(v24) = v15 + 2;
    v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)(v15 + 2), 0x4846744Eu);
    v25 = v12;
    memmove(v12, (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5), (unsigned int)v15);
    *((_WORD *)v12 + (v15 >> 1)) = 0;
    v9 = a1;
  }
  if ( !a6 )
    a3[1] = NtfsWriteLog(
              v9,
              *(_QWORD *)(v28 + 48),
              *(void **)(a4 + 16),
              6,
              0LL,
              0,
              5,
              (__int64 *)Src,
              Src[1],
              v11,
              (unsigned __int16)Src - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v28 + 360));
  NtfsRestartRemoveAttribute((__int64)a3, (_DWORD)Src - (_DWORD)a3);
  v16 = (_DWORD)Src + Src[1];
  if ( !a6 )
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v28 + 48),
              *(void **)(a4 + 16),
              5,
              (__int64 *)PoolWithTag,
              PoolWithTag[1],
              6,
              0LL,
              0,
              v11,
              (unsigned __int16)v16 - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v28 + 360));
  v17 = v16 - (_DWORD)a3;
  if ( *((_BYTE *)PoolWithTag + 8) )
  {
    v20 = *((unsigned __int16 *)PoolWithTag + 16);
    v18 = (char *)PoolWithTag + v20;
    v19 = PoolWithTag[1] - v20;
  }
  else
  {
    v18 = (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 10);
    v19 = PoolWithTag[4];
  }
  NtfsRestartInsertAttribute((__int64)a3, v17, (__int64)PoolWithTag, &v24, v18, v19);
  if ( a7 )
  {
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x8000000000000uLL;
    LODWORD(v23) = *((unsigned __int16 *)Src + 7);
    LODWORD(v22) = *Src;
    LODWORD(v21) = *((unsigned __int16 *)PoolWithTag + 7);
    NtfsRepairLogAddMsg(a7, 0x61C7u, L"%x%x%x%x%I64x", *PoolWithTag, v21, v22, v23, *(_QWORD *)(a2 + 8));
  }
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
}
