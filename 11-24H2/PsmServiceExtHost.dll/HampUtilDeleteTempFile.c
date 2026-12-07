/*
 * XREFs of ?HampUtilDeleteTempFile@@YAJPEBG@Z
 * Callers:
 *     ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampSystemDeleteFile@@YAJPEBG@Z
 *     ?HampUtilGetTempFilePath@@YAJPEBGKPEAG@Z
 *     __security_check_cookie
 */

signed __int32 __fastcall HampUtilDeleteTempFile(const unsigned __int16 *a1, __int64 a2)
{
  signed __int32 result; // eax
  unsigned __int16 v3[528]; // [rsp+20h] [rbp-438h] BYREF

  result = HampUtilGetTempFilePath(a1, a2, v3);
  if ( result >= 0 )
  {
    result = HampSystemDeleteFile(v3);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
