/*
 * XREFs of CreateRestrictedToken @ 0x180086B10
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

BOOL __stdcall CreateRestrictedToken(
        HANDLE ExistingTokenHandle,
        DWORD Flags,
        DWORD DisableSidCount,
        PSID_AND_ATTRIBUTES SidsToDisable,
        DWORD DeletePrivilegeCount,
        PLUID_AND_ATTRIBUTES PrivilegesToDelete,
        DWORD RestrictedSidCount,
        PSID_AND_ATTRIBUTES SidsToRestrict,
        PHANDLE NewTokenHandle)
{
  struct _TOKEN_GROUPS *v9; // rsi
  __int64 v10; // rbx
  struct _TOKEN_PRIVILEGES *v11; // r14
  struct _TOKEN_GROUPS *RestrictedSids; // rdi
  int v16; // ebx
  unsigned __int64 v18; // rcx
  struct _TOKEN_GROUPS *v19; // rax
  unsigned __int64 v20; // rax
  struct _TOKEN_PRIVILEGES *v21; // rax
  unsigned __int64 v22; // rcx
  struct _TOKEN_GROUPS *v23; // rax

  v9 = 0LL;
  v10 = DisableSidCount;
  v11 = 0LL;
  RestrictedSids = 0LL;
  if ( DisableSidCount )
  {
    if ( !SidsToDisable )
    {
      v16 = -1073741811;
      goto LABEL_30;
    }
    v22 = 16LL * (DisableSidCount - 1);
    if ( v22 > 0xFFFFFFFF || (int)v22 + 24 < (unsigned int)v22 )
    {
      v16 = -1073741675;
      goto LABEL_30;
    }
    v23 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v22 + 24));
    v9 = v23;
    if ( !v23 )
    {
      v16 = -1073741670;
      goto LABEL_30;
    }
    v23->GroupCount = v10;
    memcpy_0(v23->Groups, SidsToDisable, 16 * v10);
  }
  if ( DeletePrivilegeCount )
  {
    if ( !PrivilegesToDelete )
    {
LABEL_32:
      v16 = -1073741811;
      goto LABEL_5;
    }
    v20 = 12LL * (DeletePrivilegeCount - 1);
    if ( v20 > 0xFFFFFFFF || (int)v20 + 16 < (unsigned int)v20 )
      goto LABEL_34;
    v21 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0, (unsigned int)(v20 + 16));
    v11 = v21;
    if ( !v21 )
    {
LABEL_33:
      v16 = -1073741670;
      goto LABEL_5;
    }
    v21->PrivilegeCount = DeletePrivilegeCount;
    memcpy_0(v21->Privileges, PrivilegesToDelete, 12LL * DeletePrivilegeCount);
  }
  if ( !RestrictedSidCount )
  {
LABEL_4:
    v16 = NtFilterToken(ExistingTokenHandle, Flags, v9, v11, RestrictedSids, NewTokenHandle);
    goto LABEL_5;
  }
  if ( !SidsToRestrict )
    goto LABEL_32;
  v18 = 16LL * (RestrictedSidCount - 1);
  if ( v18 <= 0xFFFFFFFF && (int)v18 + 24 >= (unsigned int)v18 )
  {
    v19 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v18 + 24));
    RestrictedSids = v19;
    if ( v19 )
    {
      v19->GroupCount = RestrictedSidCount;
      memcpy_0(v19->Groups, SidsToRestrict, 16LL * RestrictedSidCount);
      goto LABEL_4;
    }
    goto LABEL_33;
  }
LABEL_34:
  v16 = -1073741675;
LABEL_5:
  if ( v9 )
    LocalFree(v9);
  if ( v11 )
    LocalFree(v11);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v16 >= 0 )
    return 1;
LABEL_30:
  BaseSetLastNTError(v16);
  return 0;
}
