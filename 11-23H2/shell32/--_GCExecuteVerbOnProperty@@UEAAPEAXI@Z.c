/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1804FA080
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z @ 0x18017B440 (--_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x180008460 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
