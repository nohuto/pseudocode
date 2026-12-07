/*
 * XREFs of SymCryptFdefRawDivMod
 * Callers:
 *     SymCryptFdefIntDivMod
 *     SymCryptFdefIntToModElement
 *     SymCryptFdefModElementSetValueGeneric
 *     SymCryptFdefModMulGeneric
 *     SymCryptFdefModSquareGeneric
 *     SymCryptFdefModulusInitMontgomeryInternal
 * Callees:
 *     memmove
 *     SymCryptFdefRawMaskedAddSubdigit
 *     SymCryptFdefRawMultSubUint32
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefRawDivMod(void *Src, int a2, _DWORD *a3, __int64 a4, void *a5, _DWORD *a6, __int64 a7)
{
  __int64 v7; // rdi
  int v10; // ebp
  unsigned __int64 v12; // rsi
  unsigned int v13; // r15d
  int v14; // ebx
  __int64 v15; // rdi
  int v16; // r11d
  char v17; // bp
  int v18; // r10d
  __int64 v19; // rdx
  __int64 v20; // r11
  unsigned __int64 v21; // r9
  unsigned int v22; // r12d
  unsigned int v23; // r12d
  _DWORD *v24; // rbx
  __int64 v25; // [rsp+20h] [rbp-48h]
  int v26; // [rsp+78h] [rbp+10h]
  int v27; // [rsp+80h] [rbp+18h]

  v7 = (unsigned int)(16 * a2);
  v10 = a3[1] << 6 >> 2;
  v12 = ((unsigned __int64)(unsigned int)a3[3] + 31) >> 5;
  LODWORD(v25) = v10;
  v13 = (a2 << 6) + 16;
  if ( (unsigned int)v7 >= (unsigned int)v12 )
  {
    a6[1] = 0;
    *a6 = 0;
    memmove(a6 + 2, Src, 4LL * (unsigned int)v7);
    a6[(unsigned int)(v7 + 3)] = 0;
    a6[(unsigned int)(v7 + 2)] = 0;
    v14 = -a3[3] & 0x1F;
    v15 = (unsigned int)(v7 - v12 + 1);
    if ( a4 )
    {
      SymCryptWipe(a4 + 4 * v15, 4LL * (unsigned int)(v12 - 1));
    }
    v16 = v15 + v12;
    v17 = 32 - v14;
    v18 = 2 - v12;
    do
    {
      v19 = (unsigned int)a6[(unsigned int)(v12 + v15)];
      v20 = (unsigned int)(v16 - 1);
      v27 = v20;
      v15 = (unsigned int)(v15 - 1);
      v21 = (((unsigned __int64)(unsigned int)v19 << 32) + (unsigned int)a6[v20]) >> v17;
      v22 = (((unsigned int)v21
            + (((unsigned __int64)(unsigned int)a3[6] >> 1) & -((unsigned int)v21 >> 31))
            + ((unsigned int)a3[6] + 0x100000000LL)
            * (unsigned int)((v19 + ((unsigned __int64)(unsigned int)a6[(unsigned int)(v20 + 2)] << 32)) >> v17)) >> 32)
          + 1;
      v23 = ~((unsigned __int64)-(__int64)v22 >> 32) + v22;
      v24 = &a6[(unsigned int)(v18 + v20)];
      v26 = SymCryptFdefRawMultSubUint32(v24, (__int64)(a3 + 16), v23, v12);
      SymCryptFdefRawMaskedAddSubdigit(v24, (__int64)(a3 + 16), -v26, (unsigned int)v12);
      if ( a4 )
      {
        *(_DWORD *)(a4 + 4 * v15) = v23 - v26;
      }
      v18 = 2 - v12;
      v16 = v27;
    }
    while ( (_DWORD)v15 );
    if ( a5 )
    {
      memmove(a5, a6 + 2, 4LL * (unsigned int)v12);
      SymCryptWipe((__int64)a5 + 4 * (unsigned int)v12, 4LL * (unsigned int)(v25 - v12));
    }
  }
  else
  {
    if ( a4 )
    {
      SymCryptWipe(a4, (unsigned int)(a2 << 6));
    }
    if ( a5 )
    {
      memmove(a5, Src, 4 * v7);
      SymCryptWipe((__int64)a5 + 4 * v7, 4LL * (unsigned int)(v10 - v7));
    }
    xHalTimerWatchdogStop((__int64)a6, a7, v13, a4, v25);
  }
}
