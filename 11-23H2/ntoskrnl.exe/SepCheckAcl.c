/*
 * XREFs of SepCheckAcl
 * Callers:
 *     SeCaptureAcl
 *     SeCaptureSecurityDescriptor
 * Callees:
 *     RtlValidAcl
 */

BOOLEAN __fastcall SepCheckAcl(ACL *a1, unsigned int a2)
{
  if ( a2 >= 8 && a2 == a1->AclSize )
  {
    return RtlValidAcl(a1);
  }
  else
  {
    return 0;
  }
}
