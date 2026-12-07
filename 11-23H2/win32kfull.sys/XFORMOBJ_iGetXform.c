/*
 * XREFs of XFORMOBJ_iGetXform
 * Callers:
 *     ?UmfdEscXFORMOBJ_iGetXform@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     NtGdiXFORMOBJ_iGetXform
 * Callees:
 *     <none>
 */

ULONG __stdcall XFORMOBJ_iGetXform(XFORMOBJ *pxo, XFORML *pxform)
{
  if ( !pxo )
  {
    return -1;
  }
  if ( pxform )
  {
    EXFORMOBJ::vGetCoefficient((__int64)pxo, (__int64)pxform);
  }
  switch ( *(_DWORD *)(*(_QWORD *)&pxo->ulReserved + 32LL) & 0x43 )
  {
    case 1:
      return 2;
    case 3:
      return 1;
    case 67:
      return 0;
  }
  return 3;
}
