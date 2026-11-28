/*
 * XREFs of ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x180129608
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x180129AB4 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803E6DC8 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180068B98 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 */

void __fastcall CShellProtectedRegLock::Lock(CShellProtectedRegLock *this)
{
  int v2; // ebx
  DWORD v3; // r14d
  void *v4; // rcx
  DWORD LengthSid; // r15d
  DWORD nAceListLength; // esi
  __int64 v7; // rbx
  ACL *pDacl; // rbp
  _WORD *v9; // rbx
  int v10; // esi
  DWORD v11; // ebx
  DWORD dwAclRevision; // [rsp+40h] [rbp-48h] BYREF
  PACL pAcl; // [rsp+48h] [rbp-40h] BYREF
  _DWORD pAclInformation[4]; // [rsp+50h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 2)
    && !EqualSid(&unk_1804CC2D0, **(PSID **)this)
    && GetAclInformation(*((PACL *)this + 2), pAclInformation, 0xCu, AclSizeInformation) )
  {
    v2 = pAclInformation[1];
    v3 = 2;
    if ( GetAclInformation(*((PACL *)this + 2), &dwAclRevision, 4u, AclRevisionInformation) )
      v3 = dwAclRevision;
    LengthSid = GetLengthSid(**(PSID **)this);
    nAceListLength = LengthSid + 8;
    v7 = LengthSid + 8 + v2;
    if ( LengthSid + 8 <= 0xFFFF
      && (unsigned int)v7 <= 0xFFFF
      && (int)CTLocalAllocPolicy::Alloc(v4, 64, nAceListLength + (unsigned int)v7, (void **)&pAcl) >= 0 )
    {
      pDacl = pAcl;
      InitializeAcl(pAcl, v7, v3);
      v9 = (_WORD *)((char *)pDacl + v7);
      *(_BYTE *)v9 = 1;
      v9[1] = LengthSid + 8;
      *((_DWORD *)v9 + 1) = 2;
      memcpy_0(v9 + 4, **(const void ***)this, LengthSid);
      if ( AddAce(pDacl, v3, 0xFFFFFFFF, v9, nAceListLength) )
      {
        v10 = 0;
        v11 = 0;
        if ( !pAclInformation[0] )
          goto LABEL_16;
        do
        {
          if ( GetAce(*((PACL *)this + 2), v11, (LPVOID *)&pAcl) )
          {
            if ( !AddAce(pDacl, v3, 0xFFFFFFFF, pAcl, pAcl->AclSize) )
              v10 = 1;
          }
          ++v11;
        }
        while ( v11 < pAclInformation[0] );
        if ( !v10 )
LABEL_16:
          SetSecurityInfo(*((HANDLE *)this + 1), SE_REGISTRY_KEY, 0x20000004u, 0LL, 0LL, pDacl, 0LL);
      }
      LocalFree(pDacl);
    }
  }
}
