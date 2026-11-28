/*
 * XREFs of ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18008680C
 * Callers:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x18011EEA8 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012A870 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180087930 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

unsigned __int64 __fastcall JsonPushBackReserve(unsigned int *a1, __int64 a2, char **a3, int a4)
{
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  DWORD v10; // r13d
  unsigned int v11; // ecx
  __int64 v12; // r14
  size_t v13; // r8
  __int64 v14; // rbp
  _DWORD *v15; // rdi
  SIZE_T v16; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD *v18; // rax
  int v19; // r14d
  unsigned __int64 v20; // rcx
  char *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned int NewCapacity; // [rsp+80h] [rbp+8h]
  int v27; // [rsp+88h] [rbp+10h]
  void *lpMem; // [rsp+90h] [rbp+18h]
  unsigned int v29; // [rsp+98h] [rbp+20h]

  if ( *(unsigned int **)a2 != a1 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)a1);
  v9 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
    __int2c();
  v10 = 2 * a4;
  v27 = 2 * a4;
  if ( (unsigned __int64)a3[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v10 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v11 = a1[2];
  v12 = *((unsigned int *)a3 + 2);
  v29 = v11;
  v13 = 2 * v12;
  v14 = v11 + (unsigned int)((unsigned __int64)(2 * v12 + 15) >> 2) + (unsigned int)(((unsigned __int64)v10 + 3) >> 2);
  if ( (unsigned int)v14 <= v11 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *(_DWORD **)a1;
  if ( a1[3] >= (unsigned int)v14 )
  {
LABEL_13:
    a1[2] = v14;
    v14 = v11;
    v19 = v15[v11 + 1] ^ v12;
    v15[v11] = 0;
    v15[v11 + 1] ^= v19 & 0xFFFFFF;
    HIBYTE(v15[v11 + 1]) = -11;
    v20 = *(_QWORD *)a1;
    v21 = *a3;
    if ( v9 == *(_QWORD *)a1 )
      goto LABEL_14;
    goto LABEL_18;
  }
  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v14, v8);
  lpMem = *(void **)a1;
  v16 = 4LL * NewCapacity;
  v10 = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    v18 = HeapReAlloc(ProcessHeap, v10, lpMem, v16);
  else
    v18 = HeapAlloc(ProcessHeap, v10, v16);
  v15 = v18;
  if ( v18 )
  {
    v10 = v27;
    v11 = v29;
    v13 = 2 * v12;
    *(_QWORD *)a1 = v18;
    a1[3] = NewCapacity;
    goto LABEL_13;
  }
  std::_Xbad_alloc();
  __debugbreak();
LABEL_18:
  if ( v9 < (unsigned __int64)v21 && (unsigned __int64)v21 < v9 + 4 * v14 )
    v21 += v20 - v9;
LABEL_14:
  memcpy_0(&v15[v14 + 3], v21, v13);
  v15[v14 + 2] = v10;
  v22 = *(unsigned int *)(a2 + 8);
  v23 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v22 + 8);
  *(_DWORD *)(*(_QWORD *)a1 + 4 * v22 + 8) = v29;
  v24 = *(_QWORD *)a1;
  *(_DWORD *)(v24 + 4 * v14) = *(_DWORD *)(*(_QWORD *)a1 + 4 * v23);
  *(_DWORD *)(v24 + 4LL * (unsigned int)v23) = v29;
  return *(_QWORD *)a1
       + 4 * v14
       + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)a1 + 4 * v14 + 4) & 0xFFFFFF) + 15) >> 2);
}
