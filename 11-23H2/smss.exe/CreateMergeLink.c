/*
 * XREFs of CreateMergeLink
 * Callers:
 *     CreateRegistryLinksForMachine
 * Callees:
 *     __security_check_cookie
 *     CreateKeyRecursively
 */

int __fastcall CreateMergeLink(__int128 *a1, PVOID *a2)
{
  int result; // eax
  void *v5; // rdx
  NTSTATUS v6; // ebx
  int v7; // eax
  __int128 v8; // xmm0
  NTSTATUS v9; // esi
  void *v10; // rdx
  HANDLE KeyHandle; // [rsp+30h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-21h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14; // [rsp+48h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-1h] BYREF
  _BYTE KeyInformation[16]; // [rsp+88h] [rbp+2Fh] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  result = CreateKeyRecursively(&KeyHandle, a2, a1, 1);
  if ( result == -1073741790 )
  {
    return -1073741790;
  }
  if ( result != -1073741771 )
  {
    goto LABEL_3;
  }
  v8 = *a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  v14 = v8;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENLINK;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v14;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 0x3001Fu, &ObjectAttributes);
  if ( result < 0 )
  {
    return result;
  }
  v9 = NtQueryKey(KeyHandle, KeyFlagsInformation, KeyInformation, 0xCu, &ResultLength);
  if ( v9 < 0 )
  {
    NtClose(KeyHandle);
    return v9;
  }
  if ( (KeyInformation[4] & 3) != 2 )
  {
    NtClose(KeyHandle);
    goto LABEL_5;
  }
  v9 = NtDeleteKey(KeyHandle);
  NtClose(KeyHandle);
  if ( v9 < 0 )
  {
    return v9;
  }
  result = CreateKeyRecursively(&KeyHandle, v10, a1, 1);
LABEL_3:
  if ( result >= 0 )
  {
    v6 = NtSetValueKey(KeyHandle, &SymbolicLinkValueName, 0, 6u, a2[1], *(unsigned __int16 *)a2);
    NtClose(KeyHandle);
    if ( v6 < 0 )
    {
      return v6;
    }
LABEL_5:
    v7 = CreateKeyRecursively(&Handle, v5, (__int128 *)a2, 0);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -1073741771 || v7 == -1073741790 )
      {
        return 0;
      }
    }
    else
    {
      NtClose(Handle);
    }
    return v6;
  }
  if ( result == -1073741771 )
  {
    goto LABEL_5;
  }
  return result;
}
