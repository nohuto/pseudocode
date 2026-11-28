/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E2F0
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
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  _BYTE v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+24h] [rbp-DCh]
  CHAR *v9; // [rsp+30h] [rbp-D0h]
  LPWSTR v10; // [rsp+68h] [rbp-98h]
  CHAR pszDst[64]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v12; // [rsp+C8h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v12 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v7);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v7,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", pszDst, 64);
    v9 = pszDst;
    v8 |= 0x4000u;
    v2 = SHStrDupW(L"LCT:tabid=9&CID=Hotkey", &ppwsz);
    v10 = ppwsz;
    if ( v2 < 0 )
    {
      v3 = (unsigned int)v2;
      v4 = 1325LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v3);
      goto LABEL_7;
    }
    v5 = CExecuteItem::Execute((CExecuteItem *)v7);
    v2 = v5;
    if ( v5 < 0 )
    {
      v3 = (unsigned int)v5;
      v4 = 1327LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v7);
  return (unsigned int)v2;
}
