/*
 * XREFs of ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     memmove
 */

__int64 __fastcall RGNOBJ::bCopy(unsigned int **this, struct RGNOBJ *a2)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  _DWORD *v9; // r9
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r13
  unsigned int *v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int *v17; // rax
  int v18; // eax
  void *v19; // rcx
  SIZE_T v21; // rdx
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h]
  __int64 v24; // [rsp+80h] [rbp+18h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)a2;
  v3 = 24LL;
  v5 = 32LL;
  v6 = 8LL;
  v7 = 28LL;
  v8 = 16LL;
  if ( *(_QWORD *)a2 )
  {
    v25 = v2 + 40;
    v9 = (_DWORD *)(v2 + 24);
    v10 = v2 + 48;
    v11 = v2 + 52;
    v12 = v2 + 56;
    v13 = v2 + 32;
  }
  else
  {
    v9 = 0LL;
    v25 = 16LL;
    v10 = 24LL;
    v11 = 28LL;
    v12 = 32LL;
    v13 = 8LL;
  }
  v14 = *this;
  v24 = v12;
  v23 = v11;
  if ( v14 )
  {
    v14 += 6;
  }
  v15 = *v14;
  v16 = *(_DWORD *)v10;
  if ( v15 < *(_DWORD *)v10 && *v9 > 0x70u || v15 > 0x70 && *v9 <= 0x70u )
  {
    v21 = 112LL;
    v22 = 0LL;
    if ( v16 > 0x70 )
    {
      v21 = v16;
    }
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v22, v21);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v22);
    if ( !v22 )
    {
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
      return 0LL;
    }
    RGNOBJ::vSwap((RGNOBJ *)this, (struct RGNOBJ *)&v22);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
    v11 = v23;
    v12 = v24;
  }
  v17 = *this;
  if ( *this )
  {
    v3 = (__int64)(v17 + 12);
    v7 = (__int64)(v17 + 13);
    v5 = (__int64)(v17 + 14);
    v6 = (__int64)(v17 + 8);
    v8 = (__int64)(v17 + 10);
  }
  *(_DWORD *)v3 = *(_DWORD *)v10;
  v18 = *(_DWORD *)v11;
  v19 = *(void **)v6;
  *(_DWORD *)v7 = v18;
  *(_OWORD *)v5 = *(_OWORD *)v12;
  memmove(v19, *(const void **)v13, *(unsigned int *)v10);
  *(_QWORD *)v8 = *(_QWORD *)v6 + *(_DWORD *)v25 - *(_DWORD *)v13;
  return 1LL;
}
