/*
 * XREFs of CreateSmallerIcon
 * Callers:
 *     SHPrivateExtractIcons
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateSmallerIcon(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_180824D78;
  if ( qword_180824D78 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D78, (const CHAR *)0x189);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_180824D78;
  }
  if ( v4 )
  {
    return v4(a1, a2, a3, a4);
  }
  else
  {
    return 2147500037LL;
  }
}
