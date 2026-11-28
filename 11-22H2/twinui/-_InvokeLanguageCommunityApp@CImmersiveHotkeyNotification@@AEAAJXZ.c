/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262990
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180012930 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026AB9C (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F75FC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F76C8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F83EC (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  int v2; // ebx
  HRESULT v3; // eax
  __int64 v4; // rdx
  _BYTE v6[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+24h] [rbp-DCh]
  CHAR *v8; // [rsp+30h] [rbp-D0h]
  LPWSTR v9; // [rsp+68h] [rbp-98h]
  CHAR pszDst[64]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v11; // [rsp+C8h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v11 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v6);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v6,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", pszDst, 64);
    v8 = pszDst;
    v7 |= 0x4000u;
    v3 = SHStrDupW(L"LCT:tabid=9&CID=Hotkey", &ppwsz);
    v2 = v3;
    v9 = ppwsz;
    if ( v3 < 0 )
    {
      v4 = 1232LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_7;
    }
    v3 = CExecuteItem::Execute((CExecuteItem *)v6);
    v2 = v3;
    if ( v3 < 0 )
    {
      v4 = 1234LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v6);
  return (unsigned int)v2;
}
