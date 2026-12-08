/*
 * XREFs of EfsFilePostCreate
 * Callers:
 *     <none>
 * Callees:
 *     EfspPostCreate
 *     EfspPostCreateGetUserInformation
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall EfsFilePostCreate(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        int a5,
        char a6,
        CLIENT_CALL_RETURN a7,
        int *a8,
        void **a9)
{
  void **v9; // rsi
  char v10; // r14
  char v11; // r12
  unsigned int UserInformation; // edi
  _QWORD *v13; // rbx
  PIO_SECURITY_CONTEXT SecurityContext; // r13
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  SECURITY_IMPERSONATION_LEVEL v19; // [rsp+88h] [rbp-31h] BYREF
  void **v20; // [rsp+90h] [rbp-29h] BYREF
  void *v21; // [rsp+98h] [rbp-21h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-19h] BYREF
  void *v23; // [rsp+A8h] [rbp-11h] BYREF

  v23 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  v22 = 0LL;
  v11 = 0;
  UserInformation = a5;
  v19 = SecurityImpersonation;
  v20 = 0LL;
  if ( !a9 )
  {
    return UserInformation;
  }
  v13 = *a9;
  if ( !*a9 )
  {
    return UserInformation;
  }
  if ( ((unsigned int)a5 <= 0x102 || a5 >= 261) && *(_DWORD *)v13 )
  {
    SecurityContext = a3->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    UserInformation = EfspPostCreateGetUserInformation(
                        (__int64)&SecurityContext->AccessState->SubjectSecurityContext,
                        &v23,
                        (PVOID *)&v20,
                        &v21,
                        &v22,
                        (int *)&v19);
    if ( (UserInformation & 0x80000000) != 0 )
    {
LABEL_17:
      v9 = v20;
      goto LABEL_18;
    }
    v15 = v13[1];
    if ( !v15 || *(_DWORD *)(v15 + 4) != 1 )
    {
LABEL_16:
      UserInformation = EfspPostCreate(
                          a1,
                          a2,
                          a3,
                          (__int64)SecurityContext,
                          v23,
                          a6,
                          a4,
                          &v20,
                          (__int64 *)&v21,
                          v22,
                          v19,
                          a7,
                          v11,
                          a8,
                          (__int64)v13);
      goto LABEL_17;
    }
    v9 = v20;
    if ( (*(_DWORD *)v13 & 0xFFFFFFF) == 4 && (*(_BYTE *)(v15 + 14) & 3) != 0 )
    {
      v10 = 1;
    }
    else if ( !v20 || !RtlEqualSid(SeExports->SeLocalSystemSid, *v20) )
    {
      UserInformation = -1073741790;
      goto LABEL_18;
    }
    v11 = v10;
    if ( v10 == 1 )
    {
      goto LABEL_16;
    }
  }
LABEL_18:
  *a9 = 0LL;
  v16 = (void *)v13[1];
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    v13[1] = 0LL;
  }
  v17 = (void *)v13[2];
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    v13[2] = 0LL;
  }
  ExFreeToNPagedLookasideList(&Lookaside, v13);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v21 )
  {
    SrpDeleteEnterpriseId(v21);
  }
  return UserInformation;
}
