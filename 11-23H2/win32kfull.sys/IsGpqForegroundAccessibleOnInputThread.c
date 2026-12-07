/*
 * XREFs of ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     EditionLLMouseButtonHook
 *     EditionLLMouseWheelHook
 *     EditionxxxReportMouseBreakToAccessibility
 * Callees:
 *     <none>
 */

char __fastcall IsGpqForegroundAccessibleOnInputThread(char a1, const struct tagUIPI_INFO_INT *a2)
{
  if ( a1 && gpqForeground && !*((_DWORD *)a2 + 2) )
  {
    return CheckAccess((__int64)a2, gpqForeground + 432LL);
  }
  else
  {
    return 1;
  }
}
