/*
 * XREFs of ExpAeThresholdInitWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExpAeMeasureContention
 *     KeYieldProcessorEx
 */

unsigned __int64 __fastcall ExpAeThresholdInitWorker(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  signed __int32 v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 result; // rax
  __int64 v11; // r9
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v8 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v9 = ~v8 & 0x80000000;
  if ( (v8 & 0x7FFFFFFF) != 0 )
  {
    v12 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v9 )
    {
      KeYieldProcessorEx(&v12);
    }
  }
  else
  {
    *(_DWORD *)a4 = *(_DWORD *)(a4 + 4) | v9;
  }
  do
  {
    result = ExpAeMeasureContention((signed __int64 *)a2);
    v4 += result;
  }
  while ( v11 != 1 );
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 136));
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 128), v4);
  _InterlockedDecrement(a3);
  return result;
}
