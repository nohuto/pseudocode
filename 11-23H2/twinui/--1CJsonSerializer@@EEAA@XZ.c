/*
 * XREFs of ??1CJsonSerializer@@EEAA@XZ @ 0x1801D0240
 * Callers:
 *     ??_ECJsonSerializer@@EEAAPEAXI@Z @ 0x1801D0280 (--_ECJsonSerializer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CJsonSerializer::~CJsonSerializer(CJsonSerializer *this)
{
  *(_QWORD *)this = &CJsonSerializer::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
