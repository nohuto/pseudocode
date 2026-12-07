/*
 * XREFs of ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z
 * Callers:
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
        HSTRING string,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  DWORD v5; // edi
  BYTE *StringRawBuffer; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *pbHash; // [rsp+40h] [rbp+18h] BYREF

  pbHash = a3;
  v5 = 2 * WindowsGetStringLen(string) + 2;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
  v7 = HashData(StringRawBuffer, v5, (BYTE *)&pbHash, 4u);
  if ( v7 < 0 )
  {
    v8 = 1168LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = StringCchPrintfW(a2, 64LL, L"%I32x", (unsigned int)pbHash);
  if ( v7 < 0 )
  {
    v8 = 1172LL;
    goto LABEL_3;
  }
  return 0LL;
}
