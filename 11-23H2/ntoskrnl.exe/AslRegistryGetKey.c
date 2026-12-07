/*
 * XREFs of AslRegistryGetKey
 * Callers:
 *     AslpProcessMatchRegNode
 *     SdbGetMergeRedirectPath
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeSdbsDisabled
 *     SdbpQueryAppCompatFlagsByExeID
 * Callees:
 *     AslLogCallPrintf
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     ExFreePoolWithTag
 *     ZwOpenKey
 */

__int64 __fastcall AslRegistryGetKey(_QWORD *a1, const WCHAR *a2, ACCESS_MASK a3, int a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  const char *v10; // r9
  __int64 v11; // r8
  HANDLE v12; // rax
  PVOID P[2]; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF

  *a1 = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)P = 0LL;
  if ( !a4 )
  {
    v7 = AslRegistryBuildUserPath((PUNICODE_STRING)P, a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      goto LABEL_3;
    }
    v10 = "AslRegistryBuildUserPath failed for %ws [%x]";
    v11 = 1563LL;
LABEL_11:
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetKey", v11, (__int64)v10, a2, v7, P[0]);
    goto LABEL_5;
  }
  v7 = AslRegistryBuildMachinePath((PUNICODE_STRING)P, a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = "AslRegistryBuildMachinePath failed for %ws [%x]";
    v11 = 1556LL;
    goto LABEL_11;
  }
LABEL_3:
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_5;
    }
    v10 = "NtOpenKey failed for %ws [%x]";
    v11 = 1599LL;
    goto LABEL_11;
  }
  v12 = KeyHandle;
  v8 = 0;
  KeyHandle = 0LL;
  *a1 = v12;
LABEL_5:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'tpPA');
  }
  return v8;
}
