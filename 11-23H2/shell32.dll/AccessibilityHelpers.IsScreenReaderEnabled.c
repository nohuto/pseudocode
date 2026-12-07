/*
 * XREFs of ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall AccessibilityHelpers::IsScreenReaderEnabled(AccessibilityHelpers *this)
{
  char v1; // bl
  const char *v2; // r9
  HANDLE v3; // rax
  HANDLE v4; // rcx
  HANDLE v5; // rdi
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  void **v8; // [rsp+28h] [rbp-18h] BYREF
  HANDLE v9; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v1 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
  {
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x84, (__int64)"shell\\inc\\AccessibilityHelpers.h", v2);
  }
  if ( pvParam )
  {
    return 1;
  }
  v9 = 0LL;
  v8 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v4 = v9;
  v5 = v3;
  if ( v3 != v9 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v8);
    v4 = v5;
    v9 = v5;
  }
  v8 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  pvParam = v4 != 0LL;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v8);
  if ( pvParam )
  {
    return 1;
  }
  return v1;
}
