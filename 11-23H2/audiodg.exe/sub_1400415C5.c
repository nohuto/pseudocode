/*
 * XREFs of sub_1400415C5
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall sub_1400415C5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        int a14,
        unsigned __int64 a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        wil::details::in1diag3 *a29,
        int a30,
        int a31,
        char *a32)
{
  if ( (int)a32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      a29,
      2445LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)a32);
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt((_QWORD *)(a10 + 128), a15);
    JUMPOUT(0x1400414ACLL);
  }
  JUMPOUT(0x140010726LL);
}
