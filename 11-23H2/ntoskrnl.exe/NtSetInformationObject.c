/*
 * XREFs of NtSetInformationObject
 * Callers:
 *     <none>
 * Callees:
 *     MmGetSessionObjectById
 *     ObfDereferenceObject
 *     ObpLockDirectoryExclusive
 *     ObpUnlockDirectory
 *     ObReferenceObjectByHandle
 *     ObSetHandleAttributes
 *     PsGetCurrentProcessSessionId
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetInformationObject(
        HANDLE Handle,
        OBJECT_INFORMATION_CLASS ObjectInformationClass,
        PVOID ObjectInformation,
        ULONG ObjectInformationLength)
{
  int v5; // edi
  __int32 v6; // edx
  char v7; // cl
  __int32 v9; // edx
  KPROCESSOR_MODE PreviousMode; // bl
  unsigned int CurrentProcessSessionId; // eax
  void *SessionObjectById; // rsi
  _QWORD *v13; // rbx
  KPROCESSOR_MODE v14; // bl
  PVOID Object; // [rsp+38h] [rbp-40h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h]
  __int16 v19; // [rsp+88h] [rbp+10h] BYREF

  v19 = 0;
  v5 = -1073741821;
  v6 = ObjectInformationClass - 4;
  if ( v6 )
  {
    v9 = v6 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        return v5;
      }
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        HandleInformation = 0LL;
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(Handle, 0, ObpDirectoryObjectType, PreviousMode, &Object, &HandleInformation);
        if ( v5 >= 0 )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          SessionObjectById = MmGetSessionObjectById(CurrentProcessSessionId);
          v13 = Object;
          if ( !SessionObjectById )
          {
            v5 = -1073740715;
            goto LABEL_17;
          }
          v17 = 0LL;
          v18 = 0LL;
          ObpLockDirectoryExclusive((__int64)&v17, (__int64)Object);
          if ( v13[41] )
          {
            v5 = -1073741790;
            ObfDereferenceObject(SessionObjectById);
          }
          else
          {
            v13[41] = SessionObjectById;
          }
LABEL_16:
          ObpUnlockDirectory((__int64)&v17);
LABEL_17:
          ObfDereferenceObject(v13);
        }
        return v5;
      }
    }
    else
    {
      v14 = KeGetCurrentThread()->PreviousMode;
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, v14) )
      {
        HandleInformation = 0LL;
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(Handle, 0, ObpDirectoryObjectType, v14, &Object, &HandleInformation);
        if ( v5 < 0 )
        {
          return v5;
        }
        v17 = 0LL;
        v18 = 0LL;
        v13 = Object;
        ObpLockDirectoryExclusive((__int64)&v17, (__int64)Object);
        *((_DWORD *)v13 + 85) = PsGetCurrentProcessSessionId();
        goto LABEL_16;
      }
    }
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( ObjectInformationLength == 2 )
  {
    v7 = KeGetCurrentThread()->PreviousMode;
    if ( v7
      && ((unsigned __int64)ObjectInformation + 2 > 0x7FFFFFFF0000LL || (char *)ObjectInformation + 2 < ObjectInformation) )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    v19 = *(_WORD *)ObjectInformation;
    return ObSetHandleAttributes((__int64)Handle, &v19, v7);
  }
  return STATUS_INFO_LENGTH_MISMATCH;
}
