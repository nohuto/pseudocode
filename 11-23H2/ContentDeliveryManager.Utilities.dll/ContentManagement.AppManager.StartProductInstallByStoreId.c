/*
 * XREFs of ?StartProductInstallByStoreId@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@EE00@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ContentManagement::AppManager::StartProductInstallByStoreId(
        ContentManagement::AppManager *this,
        HSTRING a2,
        __int64 a3,
        char a4,
        HSTRING a5,
        HSTRING a6)
{
  HSTRING v7; // r9

  v7 = a5;
  LOBYTE(v7) = a4;
  return (*(__int64 (__fastcall **)(ContentManagement::AppManager *, HSTRING, __int64, HSTRING, HSTRING, _QWORD, _QWORD, HSTRING))(*(_QWORD *)this + 112LL))(
           this,
           a2,
           a3,
           v7,
           a5,
           0LL,
           0LL,
           a6);
}
