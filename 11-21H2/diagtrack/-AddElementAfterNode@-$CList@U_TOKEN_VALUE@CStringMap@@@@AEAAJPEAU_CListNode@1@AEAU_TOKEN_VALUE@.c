/*
 * XREFs of ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180110CB8
 * Callers:
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180110C8C (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 * Callees:
 *     ??4CString@@QEAAAEAV0@AEBV0@@Z @ 0x180110D9C (--4CString@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180179BD8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::AddElementAfterNode(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // rbx

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
    return 2147942414LL;
  *v6 = 0LL;
  v6[1] = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *(_QWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_DWORD *)v6 + 7) = 0;
  *((_DWORD *)v6 + 6) = 0;
  CString::operator=(v6, a3);
  CString::operator=(v6 + 1, a3 + 16);
  *((_QWORD *)v6 + 4) = 0LL;
  if ( a2 )
  {
    *((_QWORD *)v6 + 4) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = v6;
  }
  else
  {
    *((_QWORD *)v6 + 4) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v6;
  }
  if ( a2 == *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = v6;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  ++*(_DWORD *)(a1 + 16);
  return 0LL;
}
