/*
 * XREFs of ??1CAPOInstance@@QEAA@XZ
 * Callers:
 *     ??_GCAPOInstance@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

void __fastcall CAPOInstance::~CAPOInstance(CAPOInstance *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 5);
}
