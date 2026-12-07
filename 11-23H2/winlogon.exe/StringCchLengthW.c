/*
 * XREFs of StringCchLengthW
 * Callers:
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     WlSecureDesktoppCompleteConfirmationRequest
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  if ( !psz )
  {
    result = -2147024809;
LABEL_12:
    if ( pcchLength )
    {
      *pcchLength = 0LL;
    }
    return result;
  }
  v3 = cchMax;
  do
  {
    if ( !*psz )
    {
      break;
    }
    ++psz;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( v3 )
    {
      *pcchLength = cchMax - v3;
    }
    else
    {
      *pcchLength = 0LL;
    }
  }
  if ( !v3 )
  {
    goto LABEL_12;
  }
  return result;
}
