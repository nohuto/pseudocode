/*
 * XREFs of ?AddEnumFlag@COpenControlPanel@@UEAAJK@Z @ 0x1800E6E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddEnumFlag(COpenControlPanel *this, int a2)
{
  *((_DWORD *)this + 10) = a2;
  return 0LL;
}
