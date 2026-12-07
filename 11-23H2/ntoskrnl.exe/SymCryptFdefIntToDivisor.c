/*
 * XREFs of SymCryptFdefIntToDivisor
 * Callers:
 *     SymCryptIntToDivisor
 * Callees:
 *     SymCryptFdefIntCopy
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntSetValueUint32
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefIntToDivisor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // ebx
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  char v11; // bp
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  unsigned __int64 v14; // rdx
  unsigned int *v15; // r11
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // [rsp+20h] [rbp-8h]

  xHalTimerWatchdogStop(a5, a6, (unsigned int)(16 * *(_DWORD *)(a1 + 4)), a4, v19);
  SymCryptFdefIntCopy(a1, a2 + 32);
  v8 = SymCryptIntBitsizeOfValue(a2 + 32);
  if ( !v8 )
  {
    SymCryptIntSetValueUint32(1, a2 + 32);
  }
  *(_DWORD *)(a2 + 12) = v8;
  v9 = (unsigned int)(v8 + 31) >> 5;
  v10 = 0;
  v11 = ((v8 - 1) & 0x1F) + 1;
  v12 = 0x80000000;
  do
  {
    v13 = v12 | v10;
    v14 = 0LL;
    if ( v9 )
    {
      v15 = (unsigned int *)(a2 + 64);
      v16 = v9;
      do
      {
        v17 = *v15++;
        v14 = v17 + ((v13 * (unsigned __int64)(unsigned int)v17 + v14) >> 32);
        --v16;
      }
      while ( v16 );
    }
    v10 = v12 & -((v14 >> v11) & 1) ^ v13;
    v12 >>= 1;
  }
  while ( v12 );
  result = v10;
  *(_QWORD *)(a2 + 24) = v10;
  return result;
}
