/*
 * XREFs of SymCryptFdefModDivPow2
 * Callers:
 *     SymCryptModDivPow2
 * Callees:
 *     memmove
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefModDivPow2(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // ebx
  char *v7; // r13
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // r12d
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned int *v17; // r10
  __int64 v18; // r15
  unsigned int *v19; // r11
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-28h]

  v6 = *(_DWORD *)(a1 + 4);
  v7 = (char *)(a1 + 128);
  xHalTimerWatchdogStop(a5, a6, (unsigned int)((v6 << 8) + 64), (__int64)a4, v24);
  if ( a3 <= 1 || a2 == a4 )
  {
    if ( !a3 )
    {
      return;
    }
  }
  else
  {
    memmove(a4, a2, (unsigned int)(v6 << 6));
    a2 = a4;
  }
  v11 = 16 * v6;
  do
  {
    v12 = *a2;
    v13 = 1;
    v14 = -(*a2 & 1);
    v15 = (unsigned int)v12 + (v14 & *(_DWORD *)v7);
    v16 = (v12 + (unsigned __int64)((unsigned int)v14 & *(_DWORD *)v7)) >> 32;
    if ( v11 > 1 )
    {
      v17 = a2 + 1;
      v18 = v11 - 1;
      v19 = a4;
      v13 = v11;
      do
      {
        v20 = *v17 + v16;
        v21 = v14 & *(unsigned int *)((char *)v17++ + v7 - (char *)a2);
        v22 = v21 + v20;
        v16 = (v21 + v20) >> 32;
        v23 = (v22 << 32) | v15;
        v15 = HIDWORD(v23);
        *v19++ = v23 >> 1;
        --v18;
      }
      while ( v18 );
    }
    a4[v13 - 1] = (v15 >> 1) | ((_DWORD)v16 << 31);
    --a3;
  }
  while ( a3 );
}
