/*
 * XREFs of ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180085A78
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ABF40 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACC70 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E2B50 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E2D90 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180087930 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

_OWORD *__fastcall JsonEventReaderBase::AddContainer(__int64 a1, _OWORD *a2, __int64 a3, char **a4, unsigned int a5)
{
  size_t v8; // rbx
  char *v9; // r14
  unsigned int v10; // edx
  __int64 v11; // r12
  size_t v12; // r8
  __int64 v13; // r15
  unsigned int v14; // esi
  char *v15; // rdi
  SIZE_T v16; // rdi
  HANDLE ProcessHeap; // rax
  char *v18; // rax
  int v19; // edx
  char *v20; // rcx
  char *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  char *v24; // rdx
  _OWORD *result; // rax
  char *v26; // rdx
  int v27; // eax
  unsigned int NewCapacity; // [rsp+20h] [rbp-68h]
  unsigned int v29; // [rsp+24h] [rbp-64h]
  char *lpMem; // [rsp+30h] [rbp-58h]
  size_t Size[2]; // [rsp+40h] [rbp-48h]
  int dwFlags; // [rsp+90h] [rbp+8h]

  if ( *(_DWORD *)(a1 + 36) )
  {
    *(_OWORD *)Size = *(_OWORD *)a3;
    goto LABEL_17;
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)a3 != v8 )
    __int2c();
  JsonBuilder::EnsureRootExists(*(JsonBuilder **)(a1 + 40));
  v9 = *(char **)v8;
  if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
    __int2c();
  if ( (unsigned __int64)a4[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v11 = *(unsigned int *)(v8 + 8);
  v29 = *((_DWORD *)a4 + 2);
  v10 = v29;
  v12 = 2LL * v29;
  v13 = (unsigned int)v11 + (unsigned int)((v12 + 15) >> 2);
  v14 = v13 + ((unsigned __int8)(a5 >= 0xFE ? 8 : 0) >> 2);
  if ( v14 <= (unsigned int)v11 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *(char **)v8;
  if ( *(_DWORD *)(v8 + 12) < v14 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v14, v29);
    lpMem = *(char **)v8;
    v16 = 4LL * NewCapacity;
    dwFlags = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v18 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, v16);
    else
      v18 = (char *)HeapAlloc(ProcessHeap, dwFlags, v16);
    v15 = v18;
    if ( !v18 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      goto LABEL_22;
    }
    v10 = v29;
    v12 = 2LL * v29;
    *(_QWORD *)v8 = v18;
    *(_DWORD *)(v8 + 12) = NewCapacity;
  }
  *(_DWORD *)(v8 + 8) = v14;
  v19 = *(_DWORD *)&v15[4 * v11 + 4] ^ v10;
  *(_DWORD *)&v15[4 * v11] = 0;
  *(_DWORD *)&v15[4 * v11 + 4] ^= v19 & 0xFFFFFF;
  v15[4 * v11 + 7] = a5;
  v20 = *(char **)v8;
  v21 = *a4;
  if ( v9 != *(char **)v8 )
  {
LABEL_22:
    if ( v9 < v21 && v21 < &v9[4 * v11] )
      v21 += v20 - v9;
  }
  memcpy_0(&v15[4 * v11 + 12], v21, v12);
  if ( a5 >= 0xFE )
  {
    *(_DWORD *)&v15[4 * v11 + 8] = v13;
    v26 = *(char **)v8;
    v27 = **(_DWORD **)v8;
    *(_DWORD *)&v26[4 * v13 + 4] &= 0xFF000000;
    v26[4 * v13 + 7] = -3;
    *(_DWORD *)&v26[4 * v13] = v27;
    *(_DWORD *)v26 = v13;
  }
  else
  {
    *(_DWORD *)&v15[4 * v11 + 8] = a5 >= 0xFE ? 8 : 0;
  }
  v22 = *(unsigned int *)(a3 + 8);
  Size[0] = v8;
  LODWORD(Size[1]) = v11;
  v23 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v22 + 8);
  *(_DWORD *)(*(_QWORD *)v8 + 4 * v22 + 8) = v11;
  v24 = *(char **)v8;
  *(_DWORD *)&v24[4 * v11] = *(_DWORD *)(*(_QWORD *)v8 + 4 * v23);
  *(_DWORD *)&v24[4 * (unsigned int)v23] = v11;
LABEL_17:
  result = a2;
  *a2 = *(_OWORD *)Size;
  return result;
}
