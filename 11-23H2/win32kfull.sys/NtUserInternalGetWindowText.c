/*
 * XREFs of NtUserInternalGetWindowText
 * Callers:
 *     <none>
 * Callees:
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     DesktopVerifyHeapLargeUnicodeString
 *     TextCopy
 */

ULONG NtUserInternalGetWindowText(HWND WindowHandle, LPWSTR pString, ULONG cchMaxCount)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  ULONG v12; // ebx
  tagWND::ProtectedLargeUnicodeStringWNDstrName *v13; // r14
  struct _LARGE_UNICODE_STRING *StrName; // rax
  struct _LARGE_UNICODE_STRING *v15; // rax
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v3 = (int)cchMaxCount;
  EnterSharedCrit(WindowHandle, pString);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v11 = v6;
  v12 = 0;
  if ( v6 )
  {
    v13 = (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v6 + 184);
    if ( *(_QWORD *)(v6 + 184) )
    {
      v17 = 0LL;
      StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                  (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v6 + 184),
                  (struct _LARGE_UNICODE_STRING *)&v17);
      DesktopVerifyHeapLargeUnicodeString(*(_QWORD *)(v11 + 24), (ULONG_PTR)StrName);
    }
    if ( (_DWORD)v3 )
    {
      if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
      {
        ExRaiseAccessViolation();
      }
      ProbeForWrite(pString, 2 * v3, 2u);
      *pString = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 40) + 184LL) )
      {
        v17 = 0LL;
        v15 = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(v13, (struct _LARGE_UNICODE_STRING *)&v17);
        v12 = TextCopy((__int64)v15, (char *)pString, v3);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v12;
}
