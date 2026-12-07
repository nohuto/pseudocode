/*
 * XREFs of AslRegistryGetKey
 * Callers:
 *     AslpProcessMatchRegNode
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetMergeSdbsDisabled
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslRegistryBuildMachinePath
 */

__int64 __fastcall AslRegistryGetKey(_QWORD *a1, const WCHAR *a2, ACCESS_MASK a3)
{
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  const char *v8; // r9
  __int64 v9; // r8
  HANDLE v10; // rax
  _UNICODE_STRING Destination; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF

  *a1 = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  v6 = AslRegistryBuildMachinePath(&Destination, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = "AslRegistryBuildMachinePath failed %x for %ws";
    v9 = 1650LL;
LABEL_3:
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetKey", v9, (__int64)v8, v6, a2);
    goto LABEL_8;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = KeyHandle;
    v7 = 0;
    KeyHandle = 0LL;
    *a1 = v10;
  }
  else if ( v6 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v8 = "NtOpenKey failed %x for %ws";
    v9 = 1701LL;
    goto LABEL_3;
  }
LABEL_8:
  if ( Destination.Buffer )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, Destination.Buffer);
  }
  return v7;
}
