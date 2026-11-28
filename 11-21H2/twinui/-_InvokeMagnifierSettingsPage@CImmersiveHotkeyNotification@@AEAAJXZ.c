/*
 * XREFs of ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E404
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18001DC10 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180255408 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F4B2C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F4BF8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F585C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage(CImmersiveHotkeyNotification *this)
{
  int v2; // eax
  HRESULT v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  _BYTE v7[4]; // [rsp+20h] [rbp-F8h] BYREF
  int v8; // [rsp+24h] [rbp-F4h]
  LPWSTR v9; // [rsp+68h] [rbp-B0h]
  __int64 v10; // [rsp+C8h] [rbp-50h]
  LPWSTR ppwsz; // [rsp+E8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v10 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v7);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v7,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 942LL;
LABEL_7:
    v5 = (unsigned int)v2;
    goto LABEL_8;
  }
  v8 |= 0x4000u;
  v3 = SHStrDupW(L"page=SettingsPageEaseOfAccessMagnifier", &ppwsz);
  v9 = ppwsz;
  if ( v3 >= 0 )
  {
    v2 = CExecuteItem::Execute((CExecuteItem *)v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v4 = 944LL;
    goto LABEL_7;
  }
  v5 = (unsigned int)v3;
  v4 = 943LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)v5);
LABEL_10:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v7);
  return (unsigned int)v3;
}
