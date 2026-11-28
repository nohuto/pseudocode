/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x180505750
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x180148510 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
