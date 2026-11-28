/*
 * XREFs of EfsFilePostCreate @ 0x1C0299210
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     SrpDeleteEnterpriseId @ 0x1C003CB20 (SrpDeleteEnterpriseId.c)
 *     EfspPostCreate @ 0x1C0299544 (EfspPostCreate.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0299A84 (EfspPostCreateGetUserInformation.c)
 */

__int64 __fastcall EfsFilePostCreate(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        void **a9)
{
  PSID *v9; // rsi
  char v10; // r14
  char v11; // r12
  unsigned int UserInformation; // edi
  _QWORD *v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  int v19; // [rsp+88h] [rbp-31h] BYREF
  PSID *v20; // [rsp+90h] [rbp-29h] BYREF
  void *v21; // [rsp+98h] [rbp-21h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-11h] BYREF
  int v26; // [rsp+118h] [rbp+5Fh]

  v26 = a3;
  v23 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  v22 = 0LL;
  v11 = 0;
  UserInformation = a5;
  v19 = 2;
  v20 = 0LL;
  if ( !a9 )
    return UserInformation;
  v13 = *a9;
  if ( !*a9 )
    return UserInformation;
  if ( ((unsigned int)a5 <= 0x102 || a5 >= 261) && *(_DWORD *)v13 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
    UserInformation = EfspPostCreateGetUserInformation(
                        (unsigned int)*(_QWORD *)(v14 + 8) + 32,
                        (unsigned int)&v23,
                        (unsigned int)&v20,
                        (unsigned int)&v21,
                        (__int64)&v22,
                        (__int64)&v19);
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
                          v26,
                          v14,
                          v23,
                          a6,
                          a4,
                          (__int64)&v20,
                          (__int64)&v21,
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
      goto LABEL_16;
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
    ExFreePoolWithTag(v9, 0);
  if ( v21 )
    SrpDeleteEnterpriseId(v21);
  return UserInformation;
}
