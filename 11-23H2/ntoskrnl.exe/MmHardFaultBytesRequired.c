/*
 * XREFs of MmHardFaultBytesRequired
 * Callers:
 *     CcFetchDataForRead
 * Callees:
 *     MiGetSystemCacheReverseMap
 */

__int64 __fastcall MmHardFaultBytesRequired(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rax
  unsigned __int64 i; // rcx
  __int64 v10; // rdx
  _DWORD *v11; // rax
  _DWORD *v12; // r8

  v3 = *(_QWORD *)(MiGetSystemCacheReverseMap(a1 & 0xFFFFFFFFFFFC0000uLL, a2, a3, a2) + 24);
  v6 = v3 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v3 & 1) == 0 )
  {
    v6 = v3;
  }
  v7 = ((unsigned __int64)(v5 & 0xFFF) + v4 + 4095) >> 12;
  v8 = v5 / 4096 - (*(unsigned int *)(v6 + 36) | ((unsigned __int64)(*(_WORD *)(v6 + 32) & 0xFFC0) << 26));
  for ( i = *(unsigned int *)(v6 + 44); v8 >= i; i = *(unsigned int *)(v6 + 44) )
  {
    v6 = *(_QWORD *)(v6 + 16);
    v8 -= i;
  }
  v10 = *(_QWORD *)(v6 + 8);
  v11 = (_DWORD *)(v10 + 8 * v8);
  v12 = (_DWORD *)(v10 + 8LL * *(unsigned int *)(v6 + 44));
  if ( !v7 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( v11 >= v12 )
    {
      v6 = *(_QWORD *)(v6 + 16);
      v11 = *(_DWORD **)(v6 + 8);
      v12 = &v11[2 * *(unsigned int *)(v6 + 44)];
    }
    if ( (*v11 & 0x401) == 0x400LL )
    {
      break;
    }
    v11 += 2;
    if ( !--v7 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
