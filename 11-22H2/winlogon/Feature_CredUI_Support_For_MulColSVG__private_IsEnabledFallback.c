/*
 * XREFs of Feature_CredUI_Support_For_MulColSVG__private_IsEnabledFallback @ 0x140055FF8
 * Callers:
 *     Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage @ 0x140055FD0 (Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_CredUI_Support_For_MulColSVG__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CredUI_Support_For_MulColSVG__private_descriptor);
}
