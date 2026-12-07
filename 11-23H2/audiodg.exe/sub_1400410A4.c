/*
 * XREFs of sub_1400410A4
 * Callers:
 *     <none>
 * Callees:
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 */

void __fastcall sub_1400410A4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        CAPONode *a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 *v20; // rax

  if ( a8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)STACK[0xB10],
      2115LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)a8);
    v20 = ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(a11, a20);
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(a11, v20);
    CAPONode::UnlockForProcess(a9);
    JUMPOUT(0x140040D9ELL);
  }
  JUMPOUT(0x14000FB18LL);
}
