/*
 * XREFs of SepRegQueryDwordValue
 * Callers:
 *     NtImpersonateAnonymousToken
 * Callees:
 *     SepRegOpenKey
 *     SepRegQueryValue
 *     ZwClose
 */

__int64 __fastcall SepRegQueryDwordValue(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int Value; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  Handle = 0LL;
  Value = SepRegOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa", 0x201u, &Handle);
  if ( Value >= 0 )
  {
    Value = SepRegQueryValue(Handle, a2, 4, 4u, a3);
    ZwClose(Handle);
  }
  return (unsigned int)Value;
}
