/*
 * XREFs of SymCryptCrtGenerateForTwoCoprimes
 * Callers:
 *     SymCryptCrtGenerateInverses
 * Callees:
 *     KeReadStateSemaphore
 *     SymCryptIntCreate
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntToModElement
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptCrtGenerateForTwoCoprimes(
        PRKSEMAPHORE Semaphore,
        PRKSEMAPHORE a2,
        unsigned int a3,
        void *a4,
        void *a5,
        _DWORD *a6,
        PRKSEMAPHORE Semaphorea)
{
  unsigned int v9; // ebp
  unsigned int StateSemaphore; // ebx
  unsigned int v11; // eax
  _KSEMAPHORE *v12; // rcx
  LONG v13; // ebx
  unsigned __int64 v14; // rdi
  _DWORD *v15; // r14
  _DWORD *v16; // r15
  _DWORD *v17; // rsi
  char *v18; // rbx
  __int64 v19; // rax
  char ValueLsbits32; // al
  PRKSEMAPHORE v21; // rcx
  char v22; // di
  PRKSEMAPHORE v23; // rcx
  _KSEMAPHORE *v24; // rdi
  void *v25; // r8
  PRKSEMAPHORE v26; // rdx
  char v30; // [rsp+B8h] [rbp+30h]
  _KSEMAPHORE *Semaphoreb; // [rsp+C0h] [rbp+38h]

  v9 = 0;
  StateSemaphore = KeReadStateSemaphore(Semaphore);
  v11 = KeReadStateSemaphore(a2);
  v12 = a2;
  if ( StateSemaphore > v11 )
  {
    v12 = Semaphore;
  }
  v13 = KeReadStateSemaphore(v12);
  v14 = (unsigned int)SymCryptSizeofIntFromDigits(v13);
  v15 = SymCryptIntCreate(a6, v14, v13);
  v16 = SymCryptIntCreate((_DWORD *)((char *)a6 + v14), (unsigned int)v14, v13);
  v17 = (_DWORD *)((char *)a6 + v14 + v14);
  v18 = (char *)Semaphorea - 2 * v14;
  v19 = SymCryptIntFromModulus((__int64)Semaphore);
  ValueLsbits32 = SymCryptIntGetValueLsbits32(v19);
  v21 = a2;
  v22 = ValueLsbits32 & 1;
  v30 = ValueLsbits32 & 1;
  if ( (ValueLsbits32 & 1) == 0 )
  {
    v21 = Semaphore;
  }
  Semaphoreb = (_KSEMAPHORE *)SymCryptIntFromModulus((__int64)v21);
  v23 = Semaphore;
  if ( !v22 )
  {
    v23 = a2;
  }
  v24 = (_KSEMAPHORE *)SymCryptIntFromModulus((__int64)v23);
  if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)Semaphoreb, 0)
    || (SymCryptIntGetValueLsbits32((__int64)v24) & 1) == 0 )
  {
    return 32782;
  }
  else
  {
    SymCryptIntExtendedGcd(Semaphoreb, v24, a3, 0LL, 0LL, (__int64)v15, (__int64)v16, v17, (__int64)v18);
    if ( v30 )
    {
      SymCryptIntToModElement((__int64)v16, a2, a5, v17, (__int64)v18);
      v25 = a4;
      v26 = Semaphore;
    }
    else
    {
      SymCryptIntToModElement((__int64)v16, Semaphore, a4, v17, (__int64)v18);
      v25 = a5;
      v26 = a2;
    }
    SymCryptIntToModElement((__int64)v15, v26, v25, v17, (__int64)v18);
  }
  return v9;
}
