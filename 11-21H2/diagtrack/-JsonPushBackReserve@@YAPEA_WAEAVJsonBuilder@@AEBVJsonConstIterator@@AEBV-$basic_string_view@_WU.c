/*
 * XREFs of ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180063EE8
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1800640B0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x180131E48 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

unsigned __int64 __fastcall JsonPushBackReserve(JsonBuilder *a1, __int64 a2, char **a3, int a4)
{
  unsigned __int64 v8; // rdi
  unsigned int v9; // r13d
  unsigned int v10; // ecx
  __int64 v11; // r12
  size_t v12; // r8
  unsigned int v13; // esi
  unsigned __int64 v14; // r14
  __int64 v15; // rsi
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned int v21; // [rsp+78h] [rbp+20h]

  if ( *(JsonBuilder **)a2 != a1 )
    __int2c();
  JsonBuilder::EnsureRootExists(a1);
  v8 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
    __int2c();
  v9 = 2 * a4;
  if ( (unsigned __int64)a3[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v9 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v10 = *((_DWORD *)a1 + 2);
  v11 = *((unsigned int *)a3 + 2);
  v21 = v10;
  v12 = 2 * v11;
  v13 = v10 + ((unsigned __int64)(2 * v11 + 15) >> 2) + (((unsigned __int64)v9 + 3) >> 2);
  if ( v13 <= v10 )
    std::_Xlength_error("JsonBuilder - too much data");
  v14 = *(_QWORD *)a1;
  if ( *((_DWORD *)a1 + 3) < v13 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(a1, v13);
    v10 = v21;
    v12 = 2 * v11;
    v14 = *(_QWORD *)a1;
  }
  *((_DWORD *)a1 + 2) = v13;
  v15 = v10;
  *(_DWORD *)(v14 + 4LL * v10 + 4) &= 0xFF000000;
  *(_DWORD *)(v14 + 4LL * v10 + 4) |= v11 & 0xFFFFFF;
  *(_DWORD *)(v14 + 4LL * v10) = 0;
  *(_BYTE *)(v14 + 4LL * v10 + 7) = -11;
  v16 = *a3;
  if ( v8 != *(_QWORD *)a1 && v8 < (unsigned __int64)v16 && (unsigned __int64)v16 < v8 + 4LL * v10 )
    v16 += *(_QWORD *)a1 - v8;
  memcpy_0((void *)(v14 + 4 * (v10 + 3LL)), v16, v12);
  *(_DWORD *)(v14 + 4 * v15 + 8) = v9;
  v17 = *(unsigned int *)(a2 + 8);
  v18 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v17 + 8);
  *(_DWORD *)(*(_QWORD *)a1 + 4 * v17 + 8) = v21;
  v19 = *(_QWORD *)a1;
  *(_DWORD *)(v19 + 4 * v15) = *(_DWORD *)(*(_QWORD *)a1 + 4 * v18);
  *(_DWORD *)(v19 + 4LL * (unsigned int)v18) = v21;
  return *(_QWORD *)a1
       + 4 * v15
       + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)a1 + 4 * v15 + 4) & 0xFFFFFF) + 15) >> 2);
}
