/*
 * XREFs of ??_GPPIWin32VtcLayoutOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppLayoutOperation@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

PPIWin32VtcLayoutOperation *__fastcall PPIWin32VtcLayoutOperation::`scalar deleting destructor'(
        PPIWin32VtcLayoutOperation *this,
        char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  *((_DWORD *)this + 47) = -1073741823;
  CAppLayoutOperation::~CAppLayoutOperation((PPIWin32VtcLayoutOperation *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
