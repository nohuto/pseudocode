/*
 * XREFs of ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18057FD98
 * Callers:
 *     ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x18057FF10 (--_ECLibrarySaveOperation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z @ 0x1803CBD44 (--$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x180580C8C (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 */

void __fastcall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this)
{
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( *((_DWORD *)this + 5)
    && !*((_DWORD *)this + 4)
    && *((_QWORD *)this + 6)
    && *((_QWORD *)this + 7)
    && *((_QWORD *)this + 3)
    && (int)CLibrarySaveOperation::_EnsureRealItems(this) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 4) + 40LL))(
         *((_QWORD *)this + 4),
         2147581953LL,
         &pv) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 6) + 96LL))(*((_QWORD *)this + 6), pv);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 72LL))(*((_QWORD *)this + 6), 0LL);
    CoTaskMemFree(pv);
  }
  SafeRelease<IShellItem>((__int64 *)this + 3);
  SafeRelease<IShellItem>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 5);
  SafeRelease<IStorage>((__int64 *)this + 6);
  SafeRelease<IStream>((__int64 *)this + 7);
  *(_QWORD *)this = &CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
