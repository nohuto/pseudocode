/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D1C0
 * Callers:
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1800640B0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(char **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned __int64 v5; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  char *v12; // rcx
  size_t v13; // r8
  __int64 v14; // r14
  unsigned int v15; // esi
  char *v16; // r13
  __int64 v17; // rsi
  char *v18; // rdi
  char *v19; // rdx
  char *v20; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  SIZE_T v24; // r13
  HANDLE ProcessHeap; // rax
  char *v26; // rax
  char *v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  int dwFlags; // [rsp+20h] [rbp-48h]
  char *lpMem; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+38h] [rbp-30h]
  unsigned int v33; // [rsp+78h] [rbp+10h]

  v5 = (unsigned __int64)a2[1];
  if ( v5 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v9 = 8LL;
  v10 = *((unsigned int *)a1 + 2);
  if ( a3 < 0xFE )
    v9 = a4;
  Size = v9;
  v11 = v9 + 3;
  v12 = *a1;
  v13 = 2LL * (unsigned int)v5;
  v14 = (unsigned int)v10 + (unsigned int)((v13 + 15) >> 2);
  lpMem = *a1;
  v15 = v14 + (v11 >> 2);
  if ( v15 <= (unsigned int)v10 )
    std::_Xlength_error("JsonBuilder - too much data");
  v16 = *a1;
  if ( *((_DWORD *)a1 + 3) < v15 )
  {
    if ( v15 <= 0xF )
    {
      v23 = 15;
    }
    else
    {
      _BitScanReverse(&v22, v15);
      v23 = (2 << v22) - 1;
      v33 = v23;
      if ( 2 << v22 )
      {
LABEL_19:
        v24 = 4LL * v23;
        dwFlags = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( lpMem )
          v26 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, v24);
        else
          v26 = (char *)HeapAlloc(ProcessHeap, dwFlags, v24);
        v16 = v26;
        if ( v26 )
        {
          v12 = lpMem;
          v13 = 2LL * (unsigned int)v5;
          *a1 = v26;
          *((_DWORD *)a1 + 3) = v33;
          goto LABEL_7;
        }
        std::_Xbad_alloc();
        __debugbreak();
LABEL_33:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      if ( v15 == -1 )
        goto LABEL_33;
      v23 = -2;
    }
    v33 = v23;
    goto LABEL_19;
  }
LABEL_7:
  *((_DWORD *)a1 + 2) = v15;
  v17 = 4 * v10;
  *(_DWORD *)&v16[v17 + 4] &= 0xFF000000;
  *(_DWORD *)&v16[v17 + 4] |= v5 & 0xFFFFFF;
  v16[v17 + 7] = a3;
  *(_DWORD *)&v16[v17] = 0;
  v18 = *a1;
  v19 = *a2;
  if ( v12 != *a1 && v12 < v19 && v19 < &v12[v17] )
    v19 += v18 - v12;
  memcpy_0(&v16[v17 + 12], v19, v13);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)&v16[v17 + 8] = v14;
    v27 = *a1;
    v28 = *(_DWORD *)*a1;
    v29 = (__int64)&(*a1)[4 * v14];
    *(_DWORD *)(v29 + 4) &= 0xFF000000;
    *(_BYTE *)(v29 + 7) = -3;
    *(_DWORD *)v29 = v28;
    *(_DWORD *)v27 = v14;
  }
  else
  {
    v20 = Src;
    *(_DWORD *)&v16[v17 + 8] = Size;
    if ( Src )
    {
      if ( lpMem != v18 && lpMem < Src && Src < &lpMem[v17] )
        v20 = &Src[v18 - lpMem];
      memcpy_0(&(*a1)[4 * v14], v20, Size);
    }
  }
  return (unsigned int)v10;
}
