/*
 * XREFs of ?Write@CUnmappedXmlNameText@@UEAAJPEAUIXmlWriter@@@Z @ 0x180515240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUnmappedXmlNameText::Write(CUnmappedXmlNameText *this, struct IXmlWriter *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_DWORD *)this + 2) == 7 )
    return ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD))a2->lpVtbl->WriteProcessingInstruction)(
             a2,
             *((_QWORD *)this + 2),
             *((_QWORD *)this + 3));
  return result;
}
