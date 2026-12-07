/*
 * XREFs of ?StopStream@CStreamGroup@@UEAAJ_K@Z
 * Callers:
 *     ?StopStream@CStreamGroup@@WBI@EAAJ_K@Z
 * Callees:
 *     ?StopStream@CSubmixImpl@@UEAAJ_K@Z
 */

__int64 __fastcall CStreamGroup::StopStream(CStreamGroup *this, __int64 a2)
{
  return CSubmixImpl::StopStream((CStreamGroup *)((char *)this + 24), a2);
}
