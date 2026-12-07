/*
 * XREFs of NtDCompositionDuplicateHandleToProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@CompositionObject@@SAJPEAXKDW4CompositionObjectType@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     memset
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionDuplicateHandleToProcess(_OWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r14
  void *v4; // r15
  int v6; // edi
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-148h]
  PVOID *Object; // [rsp+28h] [rbp-140h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-138h]
  __int64 v11; // [rsp+38h] [rbp-130h]
  int ProcessInformation; // [rsp+40h] [rbp-128h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp-120h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-118h] BYREF
  PVOID v15; // [rsp+58h] [rbp-110h] BYREF
  PVOID v16; // [rsp+60h] [rbp-108h] BYREF
  PVOID v17; // [rsp+68h] [rbp-100h] BYREF
  CLIENT_ID ClientId; // [rsp+70h] [rbp-F8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-E8h] BYREF
  ULONG_PTR BugCheckParameter1[16]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = (_QWORD *)a3;
  v4 = (void *)(int)a2;
  v6 = -1073741790;
  if ( !UserIsCurrentProcessDwm((__int64)a1, a2, a3) )
  {
    return (unsigned int)v6;
  }
  if ( (_DWORD)v4 != -1414746709 || v3 )
  {
    v17 = 0LL;
    v6 = CompositionObject::ResolveHandle(a1, 1u, 1, 1, &v17);
    if ( v6 < 0 )
    {
      v6 = CompositionObject::ResolveHandle(a1, 1u, 1, 3, &v17);
    }
    if ( v6 >= 0 )
    {
      ProcessHandle = 0LL;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ClientId.UniqueThread = 0LL;
      ClientId.UniqueProcess = v4;
      v6 = ZwOpenProcess(&ProcessHandle, PROCESS_DUP_HANDLE, &ObjectAttributes, &ClientId);
      if ( v6 >= 0 )
      {
        ProcessInformation = 0;
        v6 = ZwQueryInformationProcess(ProcessHandle, ProcessSessionInformation, &ProcessInformation, 4u, 0LL);
        if ( v6 >= 0 && (unsigned int)PsGetCurrentProcessSessionId() != ProcessInformation )
        {
          v6 = -1073741790;
        }
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v6 = ObReferenceObjectByHandleWithTag(ProcessHandle, 0x40u, 0LL, 0, 0, &v16, 0LL);
          if ( v6 >= 0 )
          {
            v15 = 0LL;
            v6 = ObReferenceObjectByHandleWithTag((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x40u, 0LL, 0, 0, &v15, 0LL);
            if ( v6 >= 0 )
            {
              Handle = (HANDLE)-1LL;
              LOBYTE(v11) = 1;
              LODWORD(HandleInformation) = 2;
              LODWORD(Object) = 0;
              LODWORD(BugCheckParameter4) = 0x80000000;
              v6 = ObDuplicateObject(
                     (__int64)v15,
                     (__int64)a1,
                     (__int64)v16,
                     (__int64)&Handle,
                     BugCheckParameter4,
                     (__int64)Object,
                     (__int64)HandleInformation,
                     v11);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v3 >= MmUserProbeAddress )
                {
                  v3 = (_QWORD *)MmUserProbeAddress;
                }
                *v3 = Handle;
              }
              ObfDereferenceObjectWithTag(v15, 0);
            }
            ObfDereferenceObjectWithTag(v16, 0);
          }
        }
        ObCloseHandle(ProcessHandle, 0);
      }
      ObfDereferenceObject(v17);
    }
    return (unsigned int)v6;
  }
  if ( !PsGetVersion(0LL, 0LL, 0LL, 0LL) )
  {
    memset(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
    if ( a1 )
    {
      if ( a1 + 8 < a1 || (unsigned __int64)(a1 + 8) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *(_OWORD *)BugCheckParameter1 = *a1;
      *(_OWORD *)&BugCheckParameter1[2] = a1[1];
      *(_OWORD *)&BugCheckParameter1[4] = a1[2];
      *(_OWORD *)&BugCheckParameter1[6] = a1[3];
      *(_OWORD *)&BugCheckParameter1[8] = a1[4];
      *(_OWORD *)&BugCheckParameter1[10] = a1[5];
      *(_OWORD *)&BugCheckParameter1[12] = a1[6];
      *(_OWORD *)&BugCheckParameter1[14] = a1[7];
    }
    KeBugCheckEx(0xC0000017, (ULONG_PTR)BugCheckParameter1, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
