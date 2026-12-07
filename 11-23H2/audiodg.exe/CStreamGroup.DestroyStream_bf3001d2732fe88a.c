/*
 * XREFs of ?DestroyStream@CStreamGroup@@UEAAJ_K@Z
 * Callers:
 *     ?DestroyStream@CStreamGroup@@WBI@EAAJ_K@Z
 * Callees:
 *     ?DestroyStream@CSubmixImpl@@UEAAJ_K@Z
 */

__int64 __fastcall CStreamGroup::DestroyStream(CStreamGroup *this, __int64 a2)
{
  return CSubmixImpl::DestroyStream((CStreamGroup *)((char *)this + 24), a2);
}
