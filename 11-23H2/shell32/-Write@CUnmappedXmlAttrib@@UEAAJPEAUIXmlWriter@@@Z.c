/*
 * XREFs of ?Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z @ 0x1805ACC20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUnmappedXmlAttrib::Write(CUnmappedXmlAttrib *this, struct IXmlWriter *a2)
{
  return ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->WriteAttributeString)(
           a2,
           *((_QWORD *)this + 1),
           *((_QWORD *)this + 2),
           0LL,
           *((_QWORD *)this + 3));
}
