/*
 * XREFs of MiZeroLargePage
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocatePartitionPhysicalPages
 *     MiGetLargePage
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 * Callees:
 *     __security_check_cookie
 *     KeZeroPages
 *     memset
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiInitializePageColorBase
 *     MiMakeProtectionPfnCompatible
 *     MiSearchNumaNodeTable
 *     MiWriteLargePte
 *     MiZeroPhysicalPage
 */

void __fastcall MiZeroLargePage(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rbp
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r14
  int v9; // edi
  int ProtectionPfnCompatible; // esi
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r12
  __m128i *UltraMapping; // rbx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int128 v18; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v19[128]; // [rsp+40h] [rbp-C8h] BYREF

  v4 = a3;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  v7 = MiLargePageSizes[v4];
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  if ( v8 <= qword_140C65C60 && ((*(_QWORD *)(16 * ((a2 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    v9 = 4;
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, a2);
  }
  else
  {
    v9 = 4;
    ProtectionPfnCompatible = 4;
  }
  v11 = 0;
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 == 1 )
    {
      v9 = 2;
    }
  }
  else
  {
    v9 = 1;
  }
  v12 = MiSearchNumaNodeTable(v8);
  MiInitializePageColorBase(0LL, *((_DWORD *)v12 + 2) + 1, (__int64)&v18);
  if ( (unsigned int)MiCreateUltraThreadContext((__int64)v19, (__int64)&v18, v9, 0) )
  {
    v14 = 32LL * (unsigned int)v4;
    UltraMapping = (__m128i *)MiGetUltraMapping((unsigned __int64 *)&v19[v14], v4, v7, 0);
    if ( (_DWORD)v4 == 2 )
    {
      UltraMapping = (__m128i *)MiGetUltraMapping((unsigned __int64 *)&v19[v14], 2u, v7, 0);
      v16 = ProtectionPfnCompatible | 0xA0000000;
    }
    else
    {
      v16 = ProtectionPfnCompatible | 0xA0000000;
      if ( (unsigned int)v4 <= 1 )
      {
        v16 = ProtectionPfnCompatible | 0xA4000000;
      }
    }
    MiWriteLargePte((unsigned __int64)UltraMapping, v8, v4, v16);
    KeZeroPages(UltraMapping, v7 << 12);
    MiWriteLargePte((unsigned __int64)UltraMapping, v8, v4, 0);
    MiDeleteUltraThreadContext((__int64)v19);
  }
  else if ( v7 )
  {
    v17 = 0LL;
    do
    {
      MiZeroPhysicalPage(v13, v17 + v8, 0, a4);
      v17 = ++v11;
    }
    while ( v11 < v7 );
  }
}
