/*
 * XREFs of ??1CLibrarySaveOperation@@EEAA@XZ
 * Callers:
 *     ??_ECLibrarySaveOperation@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this, __int64 a2, __int64 a3)
{
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( *((_DWORD *)this + 5)
    && !*((_DWORD *)this + 4)
    && *((_QWORD *)this + 6)
    && *((_QWORD *)this + 7)
    && *((_QWORD *)this + 3)
    && (int)CLibrarySaveOperation::_EnsureRealItems(this, a2, a3) >= 0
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
