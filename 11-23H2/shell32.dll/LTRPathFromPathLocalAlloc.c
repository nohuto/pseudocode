/*
 * XREFs of ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z
 * Callees:
 *     SHFormatMessageArgAlloc
 */

__int64 __fastcall LTRPathFromPathLocalAlloc(const unsigned __int16 *a1, WCHAR *a2)
{
  if ( !COperationStatusService::s_fIsRTL )
  {
    return 2147500037LL;
  }
  *(_QWORD *)a2 = 0LL;
  return SHFormatMessageArgAlloc(1024, "* %", 0, 0, a2, a1);
}
