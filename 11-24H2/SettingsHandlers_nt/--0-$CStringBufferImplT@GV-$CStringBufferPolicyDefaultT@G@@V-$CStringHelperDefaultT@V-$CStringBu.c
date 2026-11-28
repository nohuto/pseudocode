/*
 * XREFs of ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800F5C70
 * Callers:
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x18028AF80 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18028C574 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18028EEE8 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F09E0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  *(_DWORD *)(a1 + 12) = 0;
  result = a1;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
