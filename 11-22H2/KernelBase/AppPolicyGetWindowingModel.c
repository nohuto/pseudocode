/*
 * XREFs of AppPolicyGetWindowingModel @ 0x18007F2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetWindowingModel(HANDLE processToken, AppPolicyWindowingModel *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyWindowingModel_None;
  result = sub_18007F460(processToken, 3LL, &v4);
  if ( !result )
  {
    switch ( v4 )
    {
      case 196608:
        *policy = AppPolicyWindowingModel_ClassicDesktop;
        break;
      case 196609:
        *policy = AppPolicyWindowingModel_Universal;
        break;
      case 196610:
        *policy = AppPolicyWindowingModel_ClassicPhone;
        break;
      case 196611:
        *policy = AppPolicyWindowingModel_None;
        break;
      default:
        return 1168;
    }
  }
  return result;
}
