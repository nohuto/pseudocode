/*
 * XREFs of ?StartStream@CProcessSubmix@@UEAAJ_K@Z
 * Callers:
 *     ?StartStream@CProcessSubmix@@WBA@EAAJ_K@Z
 * Callees:
 *     ?StartStream@CSubmixImpl@@UEAAJ_K@Z
 */

__int64 __fastcall CProcessSubmix::StartStream(CProcessSubmix *this, __int64 a2)
{
  return CSubmixImpl::StartStream((CProcessSubmix *)((char *)this + 16), a2);
}
