/*
 * XREFs of ?ShouldLogPerfStats@CBaseExpression@@IEAA_NXZ
 * Callers:
 *     ?QueryObjectPropertyValue@CExpressionValueStack@@AEAAJPEAVCExpression@@PEAUExpressionReferenceNode@@_KPEAVCExpressionValue@@PEAVSubchannelMaskInfo@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CBaseExpression::ShouldLogPerfStats(CBaseExpression *this)
{
  bool result; // al

  if ( (*(_DWORD *)(*((_QWORD *)this + 41) + 4LL) & 0x40000000) != 0 )
  {
    return 1;
  }
  result = 0;
  if ( CCommonRegistryData::LogExpressionPerfStats )
  {
    return 1;
  }
  return result;
}
