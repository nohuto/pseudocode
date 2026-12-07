/*
 * XREFs of ?GetVertical@CPreviewMetadata@@QEAA_NXZ
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CPreviewMetadata::GetVertical(CPreviewMetadata *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)CPreviewMetadata::VerticalProp, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
