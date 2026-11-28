/*
 * XREFs of _lambda_661bc23c674c805837064d315685ee67_::operator() @ 0x1400B372C
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x1400B3568 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall lambda_661bc23c674c805837064d315685ee67_::operator()(const wchar_t ***a1, __int64 a2)
{
  char v4; // di
  HSTRING v5; // rsi
  int (__fastcall *v6)(__int64, HSTRING *); // rbp
  DWORD LastError; // ebx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  string = 0LL;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 88LL))(a2, &v10) < 0 )
    goto LABEL_7;
  v4 = 1;
  if ( v10 > 1 )
    goto LABEL_7;
  v5 = string;
  v6 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 48LL);
  if ( string )
  {
    LastError = GetLastError();
    WindowsDeleteString(v5);
    SetLastError(LastError);
  }
  string = 0LL;
  if ( v6(a2, &string) < 0
    || (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL), _wcsicmp(**a1, StringRawBuffer)) )
  {
LABEL_7:
    v4 = 0;
  }
  if ( string )
    WindowsDeleteString(string);
  return v4;
}
