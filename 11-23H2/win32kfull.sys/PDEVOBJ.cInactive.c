/*
 * XREFs of ?cInactive@PDEVOBJ@@QEAAIXZ
 * Callers:
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKAEAVPDEVOBJ@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAVPDEVOBJ@@PEAVPFFOBJ@@H@Z
 *     prfntKillList
 *     vDeactivateEudcRFONTsWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall PDEVOBJ::cInactive(PDEVOBJ *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x800000) != 0 )
  {
    return *(unsigned int *)(*(_QWORD *)(v1 + 3496) + 1528LL);
  }
  else
  {
    return *(unsigned int *)(v1 + 1528);
  }
}
