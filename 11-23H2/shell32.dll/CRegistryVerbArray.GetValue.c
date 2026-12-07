/*
 * XREFs of ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z
 * Callers:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

LSTATUS __fastcall CRegistryVerbArray::GetValue(
        HDSA *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *pdwType,
        void *pvData,
        unsigned int *pcbData)
{
  HKEY *ItemPtr; // rax
  LSTATUS result; // eax
  _QWORD *v13; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    1u);
  if ( *((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) )
  {
    ItemPtr = (HKEY *)DSA_GetItemPtr(*this, a2);
    result = SHGetValueW(ItemPtr[1], a3, a4, pdwType, pvData, pcbData);
    if ( result )
    {
      if ( result > 0 )
      {
        return (unsigned __int16)result | 0x80070000;
      }
      return result;
    }
    return 0;
  }
  if ( pdwType || pvData || pcbData )
  {
    return -2147023728;
  }
  v13 = DSA_GetItemPtr(*this, a2);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)*v13 + 48LL))(
             *v13,
             17760256LL,
             a4);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
