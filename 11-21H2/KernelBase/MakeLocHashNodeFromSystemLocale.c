/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x1800360EC
 * Callers:
 *     MakeLocHashNode @ 0x180035D58 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180006DD4 (GetLocaleNullStringFromArrayInPool.c)
 *     InsertLocaleHashNode @ 0x180036218 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18003635C (CreateLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x180080520 (GetTransientLCID.c)
 */

__int64 __fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  result = CreateLocaleHashNode(a2);
  v8 = (_QWORD *)result;
  if ( !result )
    return result;
  *(_QWORD *)(result + 40) = a1;
  *(_QWORD *)(result + 56) = a1;
  *(_QWORD *)(result + 48) = qword_18033A5D0;
  v9 = *(_QWORD *)(result + 48);
  *(_QWORD *)(result + 64) = qword_18033A5D0;
  *(_DWORD *)(result + 72) = dword_18033A5B4;
  LocaleNullStringFromArrayInPool = v9 + 2 * (*a1 + 1LL);
  *(_QWORD *)(result + 16) = LocaleNullStringFromArrayInPool;
  *(_QWORD *)(result + 24) = v9 + 2 * (a1[46] + 1LL);
  *(_WORD *)(result + 80) = *((_WORD *)a1 + 5);
  *(_WORD *)(result + 82) = (unsigned __int8)*((_WORD *)a1 + 61);
  *(_WORD *)(result + 84) = *((unsigned __int8 *)a1 + 123);
  if ( (a2 & 0xF0000) != 0 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        qword_18033A5D0,
                                        a1[54],
                                        (HIWORD(a2) & 0xF) - 1);
  v8[4] = LocaleNullStringFromArrayInPool;
  if ( !a4 )
    a4 = LocaleNullStringFromArrayInPool;
  v8[1] = a4;
  if ( (a1[6] & 1) != 0 )
  {
    *((_DWORD *)v8 + 19) = 33;
  }
  else
  {
    *((_DWORD *)v8 + 19) = 17;
    NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v9 + 2 * (a1[73] + 1LL)));
    v8[13] = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
      goto LABEL_9;
  }
  v8[13] = v8;
LABEL_9:
  if ( a2 == 4096 )
    *(_DWORD *)v8 = GetTransientLCID(v8[2]);
  return InsertLocaleHashNode(v8);
}
