/*
 * XREFs of ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030F250
 * Callers:
 *     ?QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CC50 (-QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CC70 (-QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CC90 (-QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CCB0 (-QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CCD0 (-QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CVerbStateTask_CreateInstance @ 0x1803162F0 (CVerbStateTask_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CVerbStateTask::QueryInterface(CVerbStateTask *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1807097F8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
