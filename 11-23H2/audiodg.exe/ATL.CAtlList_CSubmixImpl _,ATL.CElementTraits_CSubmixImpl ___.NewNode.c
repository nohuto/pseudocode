/*
 * XREFs of ?NewNode@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCSubmixImpl@@PEAV312@1@Z
 * Callers:
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z
 */

__int64 *__fastcall ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::NewNode(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *result; // rax
  __int64 v7; // rdx
  struct ATL::CAtlPlex *v8; // r9
  __int64 v9; // r8
  __int64 *i; // rdx

  result = (__int64 *)qword_1400CFB10;
  if ( !qword_1400CFB10 )
  {
    v8 = ATL::CAtlPlex::Create(&qword_1400CFB08, (unsigned int)dword_1400CFB18, 0x18uLL);
    if ( !v8 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    v9 = (unsigned int)(dword_1400CFB18 - 1);
    result = (__int64 *)qword_1400CFB10;
    for ( i = (__int64 *)((char *)v8 + 16 * v9 + 8 * v9 + 8); (int)v9 >= 0; LODWORD(v9) = v9 - 1 )
    {
      *i = (__int64)result;
      result = i;
      qword_1400CFB10 = (__int64)i;
      i -= 3;
    }
  }
  v7 = *result;
  result[2] = *a2;
  qword_1400CFB10 = v7;
  result[1] = 0LL;
  *result = a4;
  ++qword_1400CFB00;
  return result;
}
