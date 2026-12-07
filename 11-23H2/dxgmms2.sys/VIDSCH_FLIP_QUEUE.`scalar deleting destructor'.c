/*
 * XREFs of ??_GVIDSCH_FLIP_QUEUE@@QEAAPEAXI@Z
 * Callers:
 *     VidSchiSetFlipDevice
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(char *P)
{
  `vector destructor iterator'(
    P + 120,
    1384LL,
    64LL,
    (void (__fastcall *)(char *))_VIDSCH_FLIP_QUEUE_ENTRY::~_VIDSCH_FLIP_QUEUE_ENTRY);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
