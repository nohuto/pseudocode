/*
 * XREFs of ?InitializeThreadInfoIocp@@YAJPEAU_EPROCESS@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeThreadInfoIocp(struct _EPROCESS *a1, HANDLE *a2)
{
  __int64 *v2; // r14
  int v5; // ebx
  void *v6; // rcx
  HANDLE *v7; // rdi
  HANDLE v8; // r15
  NTSTATUS v9; // eax
  __int64 v10; // r8
  PVOID v11; // r12
  PVOID *Object; // [rsp+20h] [rbp-50h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-48h]
  ULONG_PTR IoStatusInformation; // [rsp+30h] [rbp-40h]
  PBOOLEAN AlreadySignaled; // [rsp+38h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PVOID v18; // [rsp+B8h] [rbp+48h] BYREF
  PVOID v19; // [rsp+C0h] [rbp+50h] BYREF
  _OBJECT_HANDLE_INFORMATION v20; // [rsp+C8h] [rbp+58h] BYREF

  v2 = (__int64 *)(a2 + 184);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateIoCompletion(a2 + 184, 0x1F0003u, &ObjectAttributes, 0);
  if ( v5 < 0 )
  {
    *v2 = 0LL;
    return (unsigned int)v5;
  }
  v6 = (void *)*v2;
  v18 = 0LL;
  v5 = ObReferenceObjectByHandle(v6, 0x1F0003u, 0LL, 0, &v18, 0LL);
  a2[183] = v18;
  if ( v5 < 0 )
  {
    a2[183] = 0LL;
    return (unsigned int)v5;
  }
  v7 = a2 + 185;
  LOBYTE(AlreadySignaled) = 0;
  LODWORD(IoStatusInformation) = 2;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v5 = ObDuplicateObject(
         (__int64)a1,
         *v2,
         (__int64)a1,
         (__int64)(a2 + 185),
         (__int64)Object,
         (__int64)HandleInformation,
         IoStatusInformation,
         (__int64)AlreadySignaled);
  if ( v5 < 0 )
  {
    goto LABEL_13;
  }
  v8 = *v7;
  v20 = 0LL;
  v19 = 0LL;
  v9 = ObReferenceObjectByHandle(v8, 0x1F0003u, 0LL, 1, &v19, &v20);
  v11 = v19;
  v5 = v9;
  if ( v9 >= 0 )
  {
    LOBYTE(v10) = 1;
    BYTE1(v18) = 1;
    LOBYTE(v18) = (v20.HandleAttributes & 2) != 0;
    v5 = ObSetHandleAttributes((__int64)v8, (__int64)&v18, v10);
    ObfDereferenceObject(v11);
  }
  if ( v5 < 0 )
  {
    ObCloseHandle(*v7, 1);
    goto LABEL_13;
  }
  v7 = a2 + 187;
  v5 = ZwCreateWaitCompletionPacket(a2 + 187, 1u, &ObjectAttributes);
  if ( v5 < 0 )
  {
LABEL_13:
    *v7 = 0LL;
    return (unsigned int)v5;
  }
  return (unsigned int)ZwAssociateWaitCompletionPacket(*v7, (HANDLE)*v2, a2[186], 0LL, (PVOID)1, 0, 0LL, 0LL);
}
