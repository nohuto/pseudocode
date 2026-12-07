/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CGetSupportStatusTask::Release(CGetSupportStatusTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
