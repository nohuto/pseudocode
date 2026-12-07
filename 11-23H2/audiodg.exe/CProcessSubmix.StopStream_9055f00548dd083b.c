/*
 * XREFs of ?StopStream@CProcessSubmix@@UEAAJ_K@Z
 * Callers:
 *     ?StopStream@CProcessSubmix@@WBA@EAAJ_K@Z
 * Callees:
 *     ?StopStream@CSubmixImpl@@UEAAJ_K@Z
 */

__int64 __fastcall CProcessSubmix::StopStream(CProcessSubmix *this, __int64 a2)
{
  return CSubmixImpl::StopStream((CProcessSubmix *)((char *)this + 16), a2);
}
