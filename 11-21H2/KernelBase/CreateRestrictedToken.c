/*
 * XREFs of CreateRestrictedToken @ 0x180087A50
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
  unsigned __int64 v16; // rcx
  struct _TOKEN_GROUPS *v17; // rax
  int v18; // ebx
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
      v18 = -1073741811;
      goto LABEL_30;
    }
    v22 = 16LL * (DisableSidCount - 1);
    if ( v22 > 0xFFFFFFFF || (int)v22 + 24 < (unsigned int)v22 )
    {
      v18 = -1073741675;
      goto LABEL_30;
    }
    v23 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v22 + 24));
    v9 = v23;
    if ( !v23 )
    {
      v18 = -1073741670;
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
      v18 = -1073741811;
      goto LABEL_10;
    }
    v20 = 12LL * (DeletePrivilegeCount - 1);
    if ( v20 > 0xFFFFFFFF || (int)v20 + 16 < (unsigned int)v20 )
      goto LABEL_34;
    v21 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0, (unsigned int)(v20 + 16));
    v11 = v21;
    if ( !v21 )
    {
LABEL_33:
      v18 = -1073741670;
      goto LABEL_10;
    }
    v21->PrivilegeCount = DeletePrivilegeCount;
    memcpy_0(v21->Privileges, PrivilegesToDelete, 12LL * DeletePrivilegeCount);
  }
  if ( !RestrictedSidCount )
  {
LABEL_9:
    v18 = NtFilterToken(ExistingTokenHandle, Flags, v9, v11, RestrictedSids, NewTokenHandle);
    goto LABEL_10;
  }
  if ( !SidsToRestrict )
    goto LABEL_32;
  v16 = 16LL * (RestrictedSidCount - 1);
  if ( v16 <= 0xFFFFFFFF && (int)v16 + 24 >= (unsigned int)v16 )
  {
    v17 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v16 + 24));
    RestrictedSids = v17;
    if ( v17 )
    {
      v17->GroupCount = RestrictedSidCount;
      memcpy_0(v17->Groups, SidsToRestrict, 16LL * RestrictedSidCount);
      goto LABEL_9;
    }
    goto LABEL_33;
  }
LABEL_34:
  v18 = -1073741675;
LABEL_10:
  if ( v9 )
    LocalFree(v9);
  if ( v11 )
    LocalFree(v11);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v18 >= 0 )
    return 1;
LABEL_30:
  BaseSetLastNTError(v18);
  return 0;
}
