/*
 * XREFs of ?DestroyStream@CProcessSubmix@@UEAAJ_K@Z
 * Callers:
 *     ?DestroyStream@CProcessSubmix@@WBA@EAAJ_K@Z
 * Callees:
 *     ?DestroyStream@CSubmixImpl@@UEAAJ_K@Z
 */

__int64 __fastcall CProcessSubmix::DestroyStream(CProcessSubmix *this, __int64 a2)
{
  return CSubmixImpl::DestroyStream((CProcessSubmix *)((char *)this + 16), a2);
}
