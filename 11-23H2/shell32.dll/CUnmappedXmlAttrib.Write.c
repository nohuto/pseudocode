/*
 * XREFs of ?Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
