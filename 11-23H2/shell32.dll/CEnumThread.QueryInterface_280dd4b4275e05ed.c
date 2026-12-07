/*
 * XREFs of ?QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CEnumThread@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEnumThread@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEnumThread@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEnumThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEnumThread@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CEnumThread@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumThread::QueryInterface(CEnumThread *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CEnumThread::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
  {
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
