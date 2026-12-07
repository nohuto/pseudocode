/*
 * XREFs of LogDiagSDCAccessDenied
 * Callers:
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?RtlStringCchCopyUnicodeStringEx@@YAJPEAG_KPEBU_UNICODE_STRING@@PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall LogDiagSDCAccessDenied(struct _UNICODE_STRING *a1, struct _UNICODE_STRING *a2)
{
  wchar_t *v4; // rdx
  unsigned __int16 **v5; // r9
  wchar_t *v6; // rdx
  unsigned __int16 **v7; // r9
  __int64 v8; // rcx
  __int64 DxgkWin32kInterface; // rax
  _QWORD v11[14]; // [rsp+30h] [rbp-88h] BYREF

  memset(v11, 0, sizeof(v11));
  v11[0] = 0x700000002BLL;
  memset(&v11[1], 0, 36);
  RtlStringCchCopyUnicodeStringEx((NTSTRSAFE_PWSTR)&v11[6], v4, a1, v5);
  RtlStringCchCopyUnicodeStringEx((NTSTRSAFE_PWSTR)&v11[10], v6, a2, v7);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
  return (*(__int64 (__fastcall **)(_QWORD *))(DxgkWin32kInterface + 304))(v11);
}
