/*
 * XREFs of ??_EBLTQUEUE_EMULATED_VSYNC_SOURCE@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BLTQUEUE_EMULATED_VSYNC_SOURCE@@UEAA@XZ
 */

BLTQUEUE_EMULATED_VSYNC_SOURCE *__fastcall BLTQUEUE_EMULATED_VSYNC_SOURCE::`vector deleting destructor'(
        BLTQUEUE_EMULATED_VSYNC_SOURCE *P,
        char a2)
{
  BLTQUEUE_EMULATED_VSYNC_SOURCE::~BLTQUEUE_EMULATED_VSYNC_SOURCE(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
