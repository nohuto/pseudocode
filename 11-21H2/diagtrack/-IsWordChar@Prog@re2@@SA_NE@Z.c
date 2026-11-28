/*
 * XREFs of ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x180297F0C
 * Callers:
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180297A38 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x18029BFF4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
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
