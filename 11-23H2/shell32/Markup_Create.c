/*
 * XREFs of Markup_Create @ 0x18068BE28
 * Callers:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1803E4724 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Markup_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64, GUID *, __int64); // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, GUID *, __int64))qword_180824D80;
  if ( qword_180824D80 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D80, (const CHAR *)0x18B);
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, GUID *, __int64))qword_180824D80;
  }
  if ( v6 )
    return v6(a1, 0LL, a3, a4, &GUID_d6d2fbae_f116_458c_8c34_03569877a2d2, a6);
  else
    return 2147500037LL;
}
