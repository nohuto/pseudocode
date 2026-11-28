/*
 * XREFs of ??1CBackstackApp@@EEAA@XZ @ 0x180174D5C
 * Callers:
 *     ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x180174DB0 (--_ECBackstackApp@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CBackstackApp::~CBackstackApp(CBackstackApp *this)
{
  *(_QWORD *)this = &CBackstackApp::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
