/*
 * XREFs of HalpDmaInitMemory
 * Callers:
 *     HalpDmaInitDiscard
 * Callees:
 *     HalpAllocPhysicalMemory
 */

unsigned __int64 __fastcall HalpDmaInitMemory(__int64 a1)
{
  unsigned int v2; // r8d
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  unsigned int v5; // edi
  unsigned __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // edi
  unsigned __int64 result; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  HalpDmaAdapterListLock = 0LL;
  qword_140C64468 = (__int64)&HalpDmaAdapterList;
  HalpDmaAdapterList = (__int64)&HalpDmaAdapterList;
  LOWORD(HalpNewAdapter.Header.Lock) = 1;
  HalpNewAdapter.Header.Size = 6;
  HalpNewAdapter.Header.SignalState = 1;
  HalpNewAdapter.Header.WaitListHead.Blink = &HalpNewAdapter.Header.WaitListHead;
  HalpNewAdapter.Header.WaitListHead.Flink = &HalpNewAdapter.Header.WaitListHead;
  v10 = 0x1000000LL;
  qword_140C64088 = HalpAllocPhysicalMemory(a1, &v10, 0x10u, 0x10000u);
  dword_140C64080 = qword_140C64088 != 0 ? 0x10000 : 0;
  qword_140C64268 = HalpAllocPhysicalMemory(a1, &v10, 0x10u, 0x10000u);
  v2 = 32;
  dword_140C64260 = qword_140C64268 != 0 ? 0x10000 : 0;
  v3 = (unsigned __int64)HalpMaximumPhysicalMemoryAddress < 0x100000000LL ? 0x10000 : 196608;
  v4 = v3 >> 12;
  do
  {
    v5 = v2;
    v10 = (1LL << v2) - 1;
    v6 = HalpAllocPhysicalMemory(a1, &v10, v4, 0x10000u);
    v2 = v5;
    if ( v6 )
    {
      break;
    }
    v2 = v5 + 1;
  }
  while ( v5 + 1 <= 0x20 );
  qword_140C64168 = v6;
  dword_140C64160 = v6 != 0 ? v3 : 0;
  if ( v2 >= 0x40 )
  {
    qword_140C64130 = -1LL;
  }
  else
  {
    qword_140C64130 = (1LL << v2) - 1;
  }
  v7 = 32;
  while ( 1 )
  {
    v8 = v7;
    v10 = (1LL << v7) - 1;
    result = HalpAllocPhysicalMemory(a1, &v10, v4, 0x10000u);
    v7 = v8;
    if ( result )
    {
      break;
    }
    v7 = v8 + 1;
    if ( v8 + 1 > 0x20 )
    {
      v3 = 0;
      break;
    }
  }
  qword_140C64348 = result;
  dword_140C64340 = v3;
  if ( v7 >= 0x40 )
  {
    qword_140C64310 = -1LL;
  }
  else
  {
    result = (1LL << v7) - 1;
    qword_140C64310 = result;
  }
  return result;
}
