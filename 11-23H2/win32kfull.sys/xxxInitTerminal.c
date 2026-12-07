/*
 * XREFs of ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 * Callers:
 *     xxxCreateWindowStation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     xxxInitInput
 */

NTSTATUS __fastcall xxxInitTerminal(struct tagTERMINAL *a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // edi
  NTSTATUS v4; // eax
  HANDLE v5; // rcx
  void *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 CurrentProcess; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  PVOID Object; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[52]; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+B4h] [rbp-4Ch]

  EventHandle = 0LL;
  Handle = 0LL;
  memset_0(v27, 0, 0x3B8uLL);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( *((_QWORD *)a1 + 7) )
  {
    v6 = (void *)*((_QWORD *)a1 + 5);
    ObfReferenceObject(v6);
    UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
    KeWaitForSingleObject(v6, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  else
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( result < 0 )
    {
      return result;
    }
    Object = 0LL;
    v3 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *((_QWORD *)a1 + 7) = Object;
    ZwClose(EventHandle);
    if ( v3 < 0 )
    {
      return v3;
    }
    if ( (*(_DWORD *)a1 & 2) == 0 && !(unsigned int)xxxInitInput((__int64)a1) )
    {
      v3 = STATUS_NO_MEMORY;
LABEL_20:
      ObfDereferenceObject(*((PVOID *)a1 + 7));
      *((_QWORD *)a1 + 7) = 0LL;
      return v3;
    }
    v3 = ZwCreateEvent(&Handle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( v3 < 0 )
    {
      goto LABEL_20;
    }
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    v5 = Handle;
    v3 = v4;
    *((_QWORD *)a1 + 5) = Object;
    ZwClose(v5);
    if ( v3 < 0 )
    {
      goto LABEL_20;
    }
    v6 = (void *)*((_QWORD *)a1 + 5);
    if ( !(unsigned int)InitCreateSystemThreadsMsg((__int64)v27, 1LL, (__int64)a1) )
    {
      goto LABEL_22;
    }
    v11 = 0;
    UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
    if ( PsGetCurrentProcess(v13, v12) == gpepCSRSS )
    {
      v14 = LpcRequestPort(CsrApiPort, (__int64)v27);
    }
    else
    {
      Object = (PVOID)952;
      v14 = LpcSendWaitReceivePort(CsrApiPort, 0x20000LL, (__int64)v27, (__int64)v27, (__int64)&Object, 0LL);
    }
    if ( v14 >= 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v16, v15);
      if ( v28 >= 0 || CurrentProcess == gpepCSRSS )
      {
        KeWaitForSingleObject(v6, WrUserRequest, 0, 0, 0LL);
        v11 = 1;
      }
    }
    EnterCrit(1LL, 0LL);
    if ( !v11 )
    {
LABEL_22:
      ObfDereferenceObject(*((PVOID *)a1 + 7));
      ObfDereferenceObject(v6);
      *((_QWORD *)a1 + 7) = 0LL;
      *((_QWORD *)a1 + 5) = 0LL;
      return STATUS_NO_MEMORY;
    }
  }
  ObfDereferenceObject(v6);
  v18 = *(_DWORD *)a1;
  *((_QWORD *)a1 + 5) = 0LL;
  if ( (v18 & 8) != 0 )
  {
    *(_DWORD *)a1 = v18 & 0xFFFFFFF7;
    return STATUS_NO_MEMORY;
  }
  *(_DWORD *)a1 = v18 | 1;
  return 0;
}
