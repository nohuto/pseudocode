/*
 * XREFs of ndisIfReleaseSiteId
 * Callers:
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIfReleaseSiteId(unsigned int a1)
{
  int v1; // ecx
  __int64 result; // rax

  if ( byte_1C00F7710 )
  {
    if ( a1 > 0x7FFFFFF )
    {
      v1 = (dword_1C00F4968 ^ (a1 - 1)) & 0xFFFFFFF;
      result = v1 ^ (unsigned int)dword_1C00F4968;
      dword_1C00F4968 ^= v1;
    }
  }
  return result;
}
