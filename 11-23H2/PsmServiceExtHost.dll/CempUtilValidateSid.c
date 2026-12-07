/*
 * XREFs of CempUtilValidateSid
 * Callers:
 *     ?HampAppInfoValidate@@YAJPEBGPEAEKK@Z
 *     ?HampUtilValidateAndCapturePsmInformation@@YAJPEAU_RM_PSM_HOST_INFO@@PEBGPEAEKKK_K@Z
 *     ?HamSrvGetApplicationInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     CempUtilValidateAndCapturePackageInfoWithFamilyName
 *     CempUtilValidateAndCaptureSid
 * Callees:
 *     <none>
 */

__int64 __fastcall CempUtilValidateSid(PSID Sid, unsigned int a2)
{
  unsigned int v4; // ebx

  if ( a2 < 0xC )
  {
    return (unsigned int)-1073741584;
  }
  else
  {
    v4 = 0;
    if ( !RtlValidSid(Sid) || RtlLengthSid(Sid) != a2 )
    {
      return (unsigned int)-1073741585;
    }
  }
  return v4;
}
