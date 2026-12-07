/*
 * XREFs of ?StartStream@CStreamGroup@@UEAAJ_K@Z
 * Callers:
 *     ?StartStream@CStreamGroup@@WBI@EAAJ_K@Z
 * Callees:
 *     ?StartStream@CSubmixImpl@@UEAAJ_K@Z
 */

__int64 __fastcall CStreamGroup::StartStream(CStreamGroup *this, __int64 a2)
{
  return CSubmixImpl::StartStream((CStreamGroup *)((char *)this + 24), a2);
}
