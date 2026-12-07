/*
 * XREFs of ??1CBackstackApp@@EEAA@XZ
 * Callers:
 *     ??_ECBackstackApp@@EEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CBackstackApp::~CBackstackApp(CBackstackApp *this)
{
  *(_QWORD *)this = &CBackstackApp::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
