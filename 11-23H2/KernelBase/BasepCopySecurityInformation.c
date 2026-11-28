/*
 * XREFs of BasepCopySecurityInformation @ 0x18004F774
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     BasepCopyCreatorOwnerACE @ 0x18004C348 (BasepCopyCreatorOwnerACE.c)
 *     GetSecurityDescriptorControl @ 0x18004C3D0 (GetSecurityDescriptorControl.c)
 *     BasepCopyFileCallback @ 0x18004FF10 (BasepCopyFileCallback.c)
 *     IsSetSecurityInfoPresent @ 0x1800B3888 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        HANDLE a5,
        int a6,
        SECURITY_INFORMATION SecurityInfo,
        __int64 a8,
        char a9,
        _DWORD *a10,
        int a11)
{
  SECURITY_INFORMATION v11; // edi
  void *v13; // r14
  SECURITY_INFORMATION v14; // r12d
  BOOL v15; // esi
  int v16; // r15d
  int v17; // r8d
  int v18; // edx
  __int64 v19; // r9
  ULONG v20; // r12d
  int v21; // r12d
  bool v22; // al
  unsigned int v23; // r14d
  bool v25; // zf
  DWORD v26; // eax
  DWORD v27; // eax
  PSID v28; // r8
  ACL *v29; // rcx
  PACL v30; // rdx
  PACL v31; // rcx
  WORD pControl; // [rsp+48h] [rbp-59h] BYREF
  PACL Acl; // [rsp+50h] [rbp-51h] BYREF
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+60h] [rbp-41h] BYREF
  DWORD dwRevision; // [rsp+68h] [rbp-39h] BYREF
  PSID v37; // [rsp+70h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+78h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+80h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+88h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+90h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+98h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v43; // [rsp+A0h] [rbp-1h] BYREF
  bool v44; // [rsp+E8h] [rbp+47h]

  v11 = SecurityInfo;
  pDacl = 0LL;
  Acl = 0LL;
  v13 = a2;
  ppSacl = 0LL;
  v14 = SecurityInfo;
  P = 0LL;
  v44 = 0;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v37 = 0LL;
  ppSecurityDescriptor = 0LL;
  v43 = 0LL;
  hMem = 0LL;
  pControl = 0;
  dwRevision = 0;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
  {
    v23 = 1;
    goto LABEL_31;
  }
  v15 = 1;
  if ( (a9 & 8) == 0 )
  {
    if ( (SecurityInfo & 0xFFFFFFDF) != 0 )
    {
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = a5;
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(a8 + 24) = 50;
        *(_QWORD *)(a8 + 64) = 0LL;
        *(_QWORD *)(a8 + 32) = v13;
      }
      v15 = BasepCopyFileCallback(20LL) != 0;
    }
    goto LABEL_67;
  }
  if ( (SecurityInfo & 4) != 0 )
  {
    v25 = (a3 & 0x80020000) == 0;
    v16 = a6;
    if ( v25 || (a6 & 0x40000) == 0 )
    {
      v11 = SecurityInfo & 0xFFFFFFFB;
      if ( a8 )
      {
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(a8 + 24) = 5;
        *(_QWORD *)(a8 + 64) = 0LL;
        *(_QWORD *)(a8 + 32) = v13;
        *(_QWORD *)(a8 + 40) = a5;
      }
      v23 = 0;
      if ( !(unsigned int)BasepCopyFileCallback(16LL) )
        goto LABEL_31;
      v13 = a2;
    }
  }
  else
  {
    v16 = a6;
  }
  if ( (SecurityInfo & 3) != 0 && ((a3 & 0x80020000) == 0 || (v16 & 0x80000) == 0) )
  {
    v11 &= 0xFFFFFFFC;
    if ( a8 )
    {
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 32) = v13;
      *(_QWORD *)(a8 + 40) = a5;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(17LL) )
      goto LABEL_31;
  }
  v17 = a3;
  if ( (SecurityInfo & 8) == 0 )
    goto LABEL_9;
  if ( (a3 & 0x1000000) == 0 || (v18 = a6, (a6 & 0x1000000) == 0) )
  {
    v11 &= ~8u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 32) = a2;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 1314;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 40) = a5;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19LL) )
      goto LABEL_31;
    v17 = a3;
LABEL_9:
    v18 = a6;
  }
  if ( (SecurityInfo & 0x20) != 0 && ((v17 & 0x80020000) == 0 || (v18 & 0x80040000) != -2147221504) )
    v11 &= ~0x20u;
  if ( (SecurityInfo & 0x10) != 0 && ((v17 & 0x80020000) == 0 || (v18 & 0x80000) == 0) )
  {
    v11 &= ~0x10u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 32) = a2;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 40) = a5;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19LL) )
      goto LABEL_31;
  }
  if ( !v11 )
  {
LABEL_67:
    v23 = v15;
    goto LABEL_31;
  }
  if ( a11 )
    v14 = v11 | 1;
  v20 = GetSecurityInfo(a2, SE_FILE_OBJECT, v14, &ppsidOwner, &psidGroup, &pDacl, &Acl, &ppSecurityDescriptor);
  if ( v20 )
  {
    if ( RtlGetLastNtStatus() != -1073741637 )
      goto LABEL_92;
    if ( a8 )
    {
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 50;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = a5;
    }
    if ( !(unsigned int)BasepCopyFileCallback(20LL) )
    {
LABEL_92:
      RtlSetLastWin32Error(v20);
      goto LABEL_93;
    }
LABEL_30:
    v23 = 1;
    goto LABEL_31;
  }
  if ( (v11 & 0x20) != 0 )
  {
    v21 = a11;
    v22 = RtlFindAceByType(Acl, 0x12u, 0LL) != 0LL;
    v44 = v22;
    if ( (a11 || v22) && GetSecurityInfo(a5, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v43) )
      v11 &= ~0x20u;
  }
  else
  {
    v21 = a11;
  }
  if ( !pDacl )
    v11 &= ~4u;
  if ( !Acl )
    v11 &= 0xFFFFFFC7;
  if ( (v11 & 0xC) == 0 || GetSecurityDescriptorControl(ppSecurityDescriptor, &pControl, &dwRevision) )
  {
    if ( (v11 & 4) != 0 )
    {
      v11 |= (pControl & 0x1000) != 0 ? 0x80000000 : 0x20000000;
      if ( v21 )
      {
        v27 = GetSecurityInfo(a5, SE_FILE_OBJECT, 1u, &v37, 0LL, 0LL, 0LL, &hMem);
        v28 = v37;
        if ( v27 )
          v28 = 0LL;
        v37 = v28;
        BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v28);
      }
    }
    if ( (v11 & 8) != 0 )
    {
      if ( (pControl & 0x2000) != 0 )
        v11 |= 0x40000000u;
      else
        v11 |= 0x10000000u;
    }
    if ( (v11 & 0x20) == 0 )
    {
LABEL_29:
      if ( v11 )
      {
        while ( 1 )
        {
          v26 = SetSecurityInfo(a5, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
          if ( !v26 )
            break;
          if ( (v11 & 3) == 0 )
          {
            if ( a8 )
            {
              *(_DWORD *)(a8 + 20) = 1;
              *(_DWORD *)(a8 + 24) = v26;
              *(_QWORD *)(a8 + 64) = 0LL;
              *(_QWORD *)(a8 + 32) = a2;
              *(_QWORD *)(a8 + 40) = a5;
            }
            if ( (unsigned int)BasepCopyFileCallback(16LL) )
              goto LABEL_30;
            goto LABEL_94;
          }
          if ( a8 )
          {
            *(_DWORD *)(a8 + 20) = 1;
            *(_DWORD *)(a8 + 24) = v26;
            *(_QWORD *)(a8 + 64) = 0LL;
            *(_QWORD *)(a8 + 32) = a2;
            *(_QWORD *)(a8 + 40) = a5;
          }
          if ( !(unsigned int)BasepCopyFileCallback(18LL) )
            goto LABEL_94;
          v11 &= 0xFFFFFFFC;
          if ( !v11 )
            goto LABEL_30;
        }
      }
      goto LABEL_30;
    }
    if ( v21 )
    {
      v30 = Acl;
      LOBYTE(v19) = 1;
      v31 = ppSacl;
    }
    else
    {
      if ( !v44 )
      {
LABEL_61:
        v29 = Acl;
        if ( P )
          v29 = (ACL *)P;
        Acl = v29;
        goto LABEL_29;
      }
      v30 = ppSacl;
      v19 = 0LL;
      v31 = Acl;
    }
    if ( (int)RtlpMergeSecurityAttributeInformation(v31, v30, &P, v19) < 0 )
      goto LABEL_29;
    goto LABEL_61;
  }
LABEL_93:
  *a10 = 1;
LABEL_94:
  v23 = 0;
LABEL_31:
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( hMem )
    LocalFree(hMem);
  if ( v43 )
    LocalFree(v43);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v23;
}
