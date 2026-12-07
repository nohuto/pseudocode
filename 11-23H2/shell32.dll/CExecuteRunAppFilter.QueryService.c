/*
 * XREFs of ?QueryService@CExecuteRunAppFilter@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteRunAppFilter::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  IUnknown *v7; // rcx

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICreatedProcess.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICreatedProcess.Data1 )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICreatedProcess.Data4;
  }
  if ( !v5 )
  {
    return (unsigned int)QISearch(this, &stru_1806E3800, a3, a4);
  }
  v7 = this[3];
  if ( v7 )
  {
    return (unsigned int)IUnknown_QueryService(v7, a2, a3, a4);
  }
  return v4;
}
