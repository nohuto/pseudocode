/*
 * XREFs of ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 * Callees:
 *     <none>
 */

char __fastcall IsAnimationElement(struct DirectUI::Element *a1)
{
  char v1; // di
  __int16 ID; // bx

  v1 = 0;
  ID = DirectUI::Element::GetID((__int64)a1);
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsSrc")
    || ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsSrcInner")
    || ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsDst")
    || ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsDstInner")
    || ID == (unsigned __int16)StrToID((__int64)L"animationProgressSrc")
    || ID == (unsigned __int16)StrToID((__int64)L"animationProgressSrcInner")
    || ID == (unsigned __int16)StrToID((__int64)L"animationProgressDst")
    || ID == (unsigned __int16)StrToID((__int64)L"animationProgressDstInner") )
  {
    return 1;
  }
  return v1;
}
