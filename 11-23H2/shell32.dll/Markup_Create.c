/*
 * XREFs of Markup_Create
 * Callers:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Markup_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64, GUID *, __int64); // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, GUID *, __int64))qword_180824D80;
  if ( qword_180824D80 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D80, (const CHAR *)0x18B);
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, GUID *, __int64))qword_180824D80;
  }
  if ( v6 )
  {
    return v6(a1, 0LL, a3, a4, &GUID_d6d2fbae_f116_458c_8c34_03569877a2d2, a6);
  }
  else
  {
    return 2147500037LL;
  }
}
