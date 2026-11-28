/*
 * XREFs of wil::ScopeExit__lambda_2d2d99d07462886260c774614ead2742___ @ 0x18014D030
 * Callers:
 *     AddExtensionProgId @ 0x1800451C0 (AddExtensionProgId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_2d2d99d07462886260c774614ead2742___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int64 v4; // xmm1_8

  v2 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 24) = 1;
  v4 = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = v2;
  *(_QWORD *)(a1 + 16) = v4;
  return result;
}
