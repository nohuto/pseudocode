/*
 * XREFs of ?QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD840
 * Callers:
 *     CTaskCondition_CreateInstance @ 0x18007BF20 (CTaskCondition_CreateInstance.c)
 *     ?QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CA60 (-QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTaskCondition::QueryInterface(CTaskCondition *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CTaskCondition::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CTaskConditionBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
