/*
 * XREFs of SeAppendPrivileges
 * Callers:
 *     CMFCheckAccess
 *     CmpCheckKeyBodyAccess
 *     CmpDoParseKey
 *     IopCreateSecurityCheck
 *     IopParseDevice
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpAdjustCreatorAccessState
 *     ObpCheckTraverseAccess
 *     ObpCreateHandle
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SepConcatenatePrivileges
 */

NTSTATUS __stdcall SeAppendPrivileges(PACCESS_STATE AccessState, PPRIVILEGE_SET Privileges)
{
  PVOID *AuxData; // rdi
  ULONG PrivilegeCount; // r8d
  _DWORD *v6; // rcx
  int v7; // r9d
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // eax
  _DWORD *Pool2; // rsi
  _DWORD *v13; // rdx
  __int64 v14; // rdx

  AuxData = (PVOID *)AccessState->AuxData;
  PrivilegeCount = Privileges->PrivilegeCount;
  v6 = *AuxData;
  v7 = *(_DWORD *)*AuxData;
  if ( v7 + Privileges->PrivilegeCount <= 3 )
  {
    SepConcatenatePrivileges(v6, (__int64)Privileges, &Privileges->PrivilegeCount);
    return 0;
  }
  v9 = 8;
  if ( PrivilegeCount )
  {
    v10 = 12 * PrivilegeCount + 8;
  }
  else
  {
    v10 = 8;
  }
  if ( v6 )
  {
    if ( v7 )
    {
      v11 = 12 * v7 + 8;
    }
    else
    {
      v11 = 8;
    }
  }
  else
  {
    v11 = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v11 + v10), 'rPeS');
  if ( Pool2 )
  {
    v13 = *AuxData;
    if ( *AuxData )
    {
      if ( *v13 )
      {
        v9 = 12 * *v13 + 8;
      }
    }
    else
    {
      v9 = 0;
    }
    memmove(Pool2, v13, v9);
    SepConcatenatePrivileges(Pool2, v14, &Privileges->PrivilegeCount);
    if ( AccessState->PrivilegesAllocated )
    {
      ExFreePoolWithTag(*AuxData, 0);
    }
    *AuxData = Pool2;
    AccessState->PrivilegesAllocated = 1;
    return 0;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
