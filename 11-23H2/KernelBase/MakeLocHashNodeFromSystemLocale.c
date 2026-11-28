/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x180040950
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x18000474C (GetLocaleNullStringFromArrayInPool.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x180040A7C (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x180040AC4 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x180081C48 (GetTransientLCID.c)
 */

__int64 __fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // ebp
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rcx

  v5 = a4;
  v6 = a2;
  result = CreateLocaleHashNode((unsigned int)a2, a2, a3, a4);
  v8 = (_QWORD *)result;
  if ( result )
  {
    *(_QWORD *)(result + 40) = a1;
    *(_QWORD *)(result + 56) = a1;
    *(_QWORD *)(result + 48) = qword_180378670;
    v9 = qword_180378670;
    *(_QWORD *)(result + 64) = qword_180378670;
    *(_DWORD *)(result + 72) = dword_180378654;
    LocaleNullStringFromArrayInPool = v9 + 2 * (*a1 + 1LL);
    *(_QWORD *)(result + 16) = LocaleNullStringFromArrayInPool;
    *(_QWORD *)(result + 24) = v9 + 2 * (a1[46] + 1LL);
    *(_WORD *)(result + 80) = *((_WORD *)a1 + 5);
    *(_WORD *)(result + 82) = (unsigned __int8)*((_WORD *)a1 + 61);
    *(_WORD *)(result + 84) = *((unsigned __int8 *)a1 + 123);
    if ( (v6 & 0xF0000) != 0 )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_180378670,
                                          a1[54],
                                          (HIWORD(v6) & 0xF) - 1);
    v8[4] = LocaleNullStringFromArrayInPool;
    if ( !v5 )
      v5 = LocaleNullStringFromArrayInPool;
    v8[1] = v5;
    if ( (a1[6] & 1) != 0 )
    {
      *((_DWORD *)v8 + 19) = 33;
      v8[13] = v8;
    }
    else
    {
      *((_DWORD *)v8 + 19) = 17;
      NamedLocaleHashNode = GetNamedLocaleHashNode((const wchar_t *)(v9 + 2 + 2LL * a1[73]), 2);
      if ( !NamedLocaleHashNode )
        NamedLocaleHashNode = (__int64)v8;
      v8[13] = NamedLocaleHashNode;
    }
    if ( v6 == 4096 )
      *(_DWORD *)v8 = GetTransientLCID(v8[2]);
    return InsertLocaleHashNode(v8);
  }
  return result;
}
