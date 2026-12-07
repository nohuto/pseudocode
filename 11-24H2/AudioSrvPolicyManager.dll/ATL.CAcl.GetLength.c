/*
 * XREFs of ?GetLength@CAcl@ATL@@QEBAIXZ
 * Callers:
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callees:
 *     ?AtlThrowLastWin32@ATL@@YAXXZ
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall ATL::CAcl::GetLength(ATL::CAcl *this)
{
  ACL *PACL; // rax
  __int64 pAclInformation; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  PACL = (ACL *)ATL::CAcl::GetPACL(this);
  pAclInformation = 0LL;
  v5 = 0;
  if ( *((_BYTE *)this + 16) )
  {
    return 0LL;
  }
  if ( !GetAclInformation(PACL, &pAclInformation, 0xCu, AclSizeInformation) )
  {
    ATL::AtlThrowLastWin32();
  }
  return HIDWORD(pAclInformation);
}
