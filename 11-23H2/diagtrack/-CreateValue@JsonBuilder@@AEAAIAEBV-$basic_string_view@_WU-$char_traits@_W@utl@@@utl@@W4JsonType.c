/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180074500
 * Callers:
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180074268 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 * Callees:
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(char **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned __int64 v5; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  char *v12; // rcx
  size_t v13; // r8
  __int64 v14; // r12
  __int64 v15; // rsi
  char *v16; // r13
  unsigned int v17; // ecx
  unsigned int v18; // eax
  SIZE_T v19; // r13
  HANDLE ProcessHeap; // rax
  char *v21; // rax
  int v22; // ebx
  char *v23; // rdx
  char *v24; // rdx
  char *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  int dwFlags; // [rsp+20h] [rbp-48h]
  char *lpMem; // [rsp+28h] [rbp-40h]
  size_t v31; // [rsp+38h] [rbp-30h]
  unsigned int v32; // [rsp+78h] [rbp+10h]

  v5 = (unsigned __int64)a2[1];
  if ( v5 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v9 = 8LL;
  v10 = *((unsigned int *)a1 + 2);
  if ( a3 < 0xFE )
    v9 = a4;
  v31 = v9;
  v11 = v9 + 3;
  v12 = *a1;
  v13 = 2LL * (unsigned int)v5;
  v14 = (unsigned int)v10 + (unsigned int)((v13 + 15) >> 2);
  lpMem = *a1;
  v15 = (unsigned int)v14 + (unsigned int)(v11 >> 2);
  if ( (unsigned int)v15 <= (unsigned int)v10 )
    std::_Xlength_error("JsonBuilder - too much data");
  v16 = *a1;
  if ( *((_DWORD *)a1 + 3) >= (unsigned int)v15 )
  {
LABEL_17:
    *((_DWORD *)a1 + 2) = v15;
    v15 = 4 * v10;
    v22 = (*(_DWORD *)&v16[4 * v10 + 4] ^ v5) & 0xFFFFFF;
    *(_DWORD *)&v16[v15] = 0;
    *(_DWORD *)&v16[v15 + 4] ^= v22;
    v16[v15 + 7] = a3;
    v5 = (unsigned __int64)*a1;
    v23 = *a2;
    if ( v12 == *a1 )
      goto LABEL_18;
    goto LABEL_27;
  }
  if ( (unsigned int)v15 <= 0xF )
  {
    v18 = 15;
  }
  else
  {
    _BitScanReverse(&v17, v15);
    v18 = (2 << v17) - 1;
    v32 = v18;
    if ( 2 << v17 )
      goto LABEL_13;
    if ( (_DWORD)v15 == -1 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    v18 = -2;
  }
  v32 = v18;
LABEL_13:
  v19 = 4LL * v18;
  dwFlags = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    v21 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, v19);
  else
    v21 = (char *)HeapAlloc(ProcessHeap, dwFlags, v19);
  v16 = v21;
  if ( v21 )
  {
    v12 = lpMem;
    v13 = 2LL * (unsigned int)v5;
    *a1 = v21;
    *((_DWORD *)a1 + 3) = v32;
    goto LABEL_17;
  }
  std::_Xbad_alloc();
  __debugbreak();
LABEL_27:
  if ( v12 < v23 && v23 < &v12[v15] )
    v23 += v5 - (_QWORD)v12;
LABEL_18:
  memcpy_0(&v16[v15 + 12], v23, v13);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)&v16[v15 + 8] = v14;
    v26 = *a1;
    v27 = *(_DWORD *)*a1;
    v28 = (__int64)&(*a1)[4 * v14];
    *(_DWORD *)(v28 + 4) &= 0xFF000000;
    *(_BYTE *)(v28 + 7) = -3;
    *(_DWORD *)v28 = v27;
    *(_DWORD *)v26 = v14;
  }
  else
  {
    v24 = Src;
    *(_DWORD *)&v16[v15 + 8] = v31;
    if ( Src )
    {
      if ( lpMem != (char *)v5 && lpMem < Src && Src < &lpMem[v15] )
        v24 = &Src[v5 - (_QWORD)lpMem];
      memcpy_0(&(*a1)[4 * v14], v24, v31);
    }
  }
  return (unsigned int)v10;
}
