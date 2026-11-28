/*
 * XREFs of CreateSmallerIcon @ 0x1801DFF7E
 * Callers:
 *     SHPrivateExtractIcons @ 0x1800AF4D8 (SHPrivateExtractIcons.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateSmallerIcon(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_180824D38;
  if ( qword_180824D38 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D38, (const CHAR *)0x189);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_180824D38;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
