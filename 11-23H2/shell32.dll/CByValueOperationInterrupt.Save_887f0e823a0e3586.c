/*
 * XREFs of ?Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z
 */

int __fastcall CByValueOperationInterrupt::Save(__int64 a1, struct IStream *a2)
{
  return CByValueOperationInterrupt::Save((PCWSTR *)(a1 - 32), a2);
}
