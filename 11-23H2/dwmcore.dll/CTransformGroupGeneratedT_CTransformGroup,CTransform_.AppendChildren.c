/*
 * XREFs of ?AppendChildren@?$CTransformGroupGeneratedT@VCTransformGroup@@VCTransform@@@@QEAAJAEBV?$span@PEAVCTransform@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetOrAppendChildren@?$CTransformGroupGeneratedT@VCTransformGroup@@VCTransform@@@@AEAAJAEBV?$span@PEAVCTransform@@$0?0@gsl@@_N@Z
 */

__int64 __fastcall CTransformGroupGeneratedT<CTransformGroup,CTransform>::AppendChildren(
        struct CResource ***a1,
        __int64 a2)
{
  return CTransformGroupGeneratedT<CTransformGroup,CTransform>::SetOrAppendChildren(a1, a2, 1);
}
