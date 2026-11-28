/*
 * XREFs of ??0CIStreamAdapter@@QEAA@PEAUIWerByteStream@@@Z @ 0x180163B14
 * Callers:
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800563F8 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CIStreamAdapter *__fastcall CIStreamAdapter::CIStreamAdapter(CIStreamAdapter *this, struct IWerByteStream *a2)
{
  CIStreamAdapter *result; // rax

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
