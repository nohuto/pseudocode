/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x18059D1D0
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x18017DFB0 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
