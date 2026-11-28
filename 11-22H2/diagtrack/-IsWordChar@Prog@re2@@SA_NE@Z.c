/*
 * XREFs of ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x1802D48F4
 * Callers:
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D442C (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802D4AA0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1802D815C (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1802D8884 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::Prog::IsWordChar(int a1)
{
  __int64 v1; // rdx
  bool result; // al

  result = (unsigned __int8)(a1 - 48) <= 0x2Fu && (v1 = 0x87FFFFFE03FFLL, _bittest64(&v1, (unsigned int)(a1 - 48)))
        || (unsigned __int8)(a1 - 97) <= 0x19u;
  return result;
}
