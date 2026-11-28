/*
 * XREFs of NtfsRepairLogAddData @ 0x1C0263EDC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAttributeRecord @ 0x1C026979C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C02652AC (NtfsRepairLogGrowBuffer.c)
 */

char __fastcall NtfsRepairLogAddData(__int64 a1, const void *a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  size_t v4; // r15
  int v7; // ebx
  unsigned __int16 v8; // bx
  _WORD *PoolWithTag; // rax
  _WORD *v10; // rdi
  _WORD *v12; // r14
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // cx
  void *v16; // rdi
  __int16 v17; // ax
  _WORD *v18; // [rsp+30h] [rbp-10h] BYREF
  char v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v20; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = a3;
  v19 = 0;
  if ( v3 )
  {
    v12 = (_WORD *)(a1 + 54);
    v13 = *(unsigned __int16 *)(a1 + 54);
    v10 = (_WORD *)(v3 + v13);
    v18 = (_WORD *)(v3 + v13);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v7 + 4096) >= 0xFFFF )
      v8 = -1;
    else
      v8 = v7 + 4096;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4846744Eu);
    v18 = PoolWithTag;
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_6;
    memset(PoolWithTag, 0, v8);
    v12 = (_WORD *)(a1 + 54);
    *(_QWORD *)(a1 + 56) = v10;
    *(_WORD *)(a1 + 54) = 0;
    LOWORD(v13) = 0;
    *(_WORD *)(a1 + 48) = v8;
  }
  v14 = *(_WORD *)(a1 + 48) - v13;
  v15 = *(_WORD *)(a1 + 50);
  v20 = v14;
  if ( v15 )
  {
    if ( v14 <= v15 )
    {
      v20 = 0;
      v14 = 0;
    }
    else
    {
      v14 -= v15;
      v20 = v14;
    }
  }
  if ( v14 >= (unsigned __int16)(v4 + 4) )
    goto LABEL_16;
  if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, (int)v4 + 4, (unsigned int)&v18, (unsigned int)&v20, (__int64)&v19) )
  {
    v10 = v18;
LABEL_16:
    *v10 = 0;
    v10[1] = v4;
    v16 = v10 + 2;
    memmove(v16, a2, v4);
    v17 = (_WORD)v16 + v4;
    goto LABEL_17;
  }
  v17 = (__int16)v18;
LABEL_17:
  if ( v19 )
  {
LABEL_6:
    ++*(_DWORD *)(a1 + 72);
    return 0;
  }
  *v12 = v17 - *(_WORD *)(a1 + 56);
  return 1;
}
