/*
 * XREFs of ??1CRunningShareUI@@UEAA@XZ @ 0x18008C470
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x18008C430 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x18008C4AC (--1ErrorToastInfo@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRunningShareUI::~CRunningShareUI(CRunningShareUI *this)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 176));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 56));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
}
