/*
 * XREFs of ?MarkAsInactive@CStreamInstance@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStreamInstance::MarkAsInactive(CStreamInstance *this)
{
  *((_BYTE *)this + 96) = 0;
}
