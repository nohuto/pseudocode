/*
 * XREFs of ??_GCTDR_GDI_RESET_THREAD@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTDR_GDI_RESET_THREAD@@MEAA@XZ
 */

CTDR_GDI_RESET_THREAD *__fastcall CTDR_GDI_RESET_THREAD::`scalar deleting destructor'(
        CTDR_GDI_RESET_THREAD *P,
        char a2)
{
  CTDR_GDI_RESET_THREAD::~CTDR_GDI_RESET_THREAD(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 'RDTv');
  }
  return P;
}
