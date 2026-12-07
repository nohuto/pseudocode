/*
 * XREFs of ?SetFloatProperty@CGenericMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetSimpleProperty@VCFloatProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIMPEA_N@Z
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetFloatProperty(
        DirectComposition::CGenericMarshaler *this,
        int a2,
        float a3,
        bool *a4)
{
  return DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CFloatProperty>(
           (__int64)this,
           a2,
           a3,
           a4);
}
