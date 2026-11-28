/*
 * XREFs of AppPolicyGetClrCompat @ 0x1800B0F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetClrCompat(HANDLE processToken, AppPolicyClrCompat *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyClrCompat_Other;
  result = sub_18007F460(processToken, 18, &v4);
  if ( !result )
  {
    switch ( v4 )
    {
      case 1179648:
        *policy = AppPolicyClrCompat_Other;
        break;
      case 1179649:
        *policy = AppPolicyClrCompat_ClassicDesktop;
        break;
      case 1179650:
        *policy = AppPolicyClrCompat_Universal;
        break;
      case 1179651:
        *policy = AppPolicyClrCompat_PackagedDesktop;
        break;
      default:
        return 1168;
    }
  }
  return result;
}
