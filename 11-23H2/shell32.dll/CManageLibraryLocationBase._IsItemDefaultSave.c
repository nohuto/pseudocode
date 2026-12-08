/*
 * XREFs of ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall CManageLibraryLocationBase::_IsItemDefaultSave(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  ULONG v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  if ( (int)GetParentAndChildIDListFromItem(a2, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v8, &pv) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, LPVOID, ULONG *))(a1 + 24))(a1 + 24, pv, &v8.Size) >= 0 )
    {
      LOBYTE(v5) = a3 == 1;
      v5 = v8.Size & (v5 + 1);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v8.Ptr + 16LL))(v8.Ptr);
  }
  return v5;
}
