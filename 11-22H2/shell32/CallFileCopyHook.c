/*
 * XREFs of CallFileCopyHook @ 0x1802C24A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CallCopyHooks @ 0x1802C19B0 (CallCopyHooks.c)
 */

__int64 __fastcall CallFileCopyHook(
        void *p,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 a4,
        const WCHAR *a5,
        int a6,
        const WCHAR *a7,
        int a8)
{
  struct _DPA *v12; // rax
  struct _DPA *v14; // [rsp+50h] [rbp-38h] BYREF

  v12 = DPA_Create(1);
  v14 = v12;
  if ( !v12 || DPA_InsertPtr(v12, 0x7FFFFFFF, p) == -1 )
    return 6LL;
  else
    return CallCopyHooks((volatile signed __int64 *)&v14, 0LL, a2, a3, a4, a5, a6, a7, a8);
}
