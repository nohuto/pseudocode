/*
 * XREFs of ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  _BYTE v6[4]; // [rsp+20h] [rbp-F8h] BYREF
  int v7; // [rsp+24h] [rbp-F4h]
  LPWSTR v8; // [rsp+68h] [rbp-B0h]
  __int64 v9; // [rsp+C8h] [rbp-50h]
  LPWSTR ppwsz; // [rsp+E8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v9 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v6);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v6,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 |= 0x4000u;
    v2 = SHStrDupW(L"page=SettingsPageEaseOfAccessMagnifier", &ppwsz);
    v3 = v2;
    v8 = ppwsz;
    if ( v2 >= 0 )
    {
      v2 = CExecuteItem::Execute((CExecuteItem *)v6);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v4 = 849LL;
    }
    else
    {
      v4 = 848LL;
    }
  }
  else
  {
    v4 = 847LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v2);
LABEL_9:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v6);
  return v3;
}
