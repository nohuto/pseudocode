/*
 * XREFs of IsAdvancedQuerySyntaxLocation @ 0x18059D260
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x18059CE64 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsAdvancedQuerySyntaxLocation(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  BOOL v1; // ebx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  if ( (**a1)(a1, &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &v3) >= 0 )
      v1 = (v3 & 1) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
