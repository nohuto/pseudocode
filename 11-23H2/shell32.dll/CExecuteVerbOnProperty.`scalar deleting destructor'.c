/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
