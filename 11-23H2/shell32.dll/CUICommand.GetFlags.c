/*
 * XREFs of ?GetFlags@CUICommand@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::GetFlags(CUICommand *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 6);
  return 0LL;
}
