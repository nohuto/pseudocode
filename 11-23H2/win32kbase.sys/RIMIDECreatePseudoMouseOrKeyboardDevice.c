/*
 * XREFs of RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callers:
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMAddInjectionDeviceOfType
 *     rimFindReferencedRimObj
 *     RIMIDECreateDeviceInstancePath
 */

__int64 __fastcall RIMIDECreatePseudoMouseOrKeyboardDevice(unsigned int a1, __int64 *a2)
{
  int ReferencedRimObj; // ebx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v18; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v19[9]; // [rsp+60h] [rbp-A0h] BYREF
  char v20; // [rsp+F0h] [rbp-10h] BYREF

  if ( a1 >= 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 868);
  }
  *(_QWORD *)&v18.Length = 0x1000000LL;
  v18.Buffer = (PWCH)&v20;
  Handle = (HANDLE)-1LL;
  v17 = -1LL;
  memset(v19, 0, sizeof(v19));
  Object = 0LL;
  ReferencedRimObj = RIMIDECreateDeviceInstancePath(a1, 0, 0, &v18);
  if ( ReferencedRimObj >= 0 )
  {
    v5 = 1;
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        v5 = 2;
      }
      else
      {
        v5 = 0;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 882);
      }
    }
    ReferencedRimObj = rimFindReferencedRimObj(v5, 0, 0, &Object);
    if ( ReferencedRimObj >= 0 )
    {
      ReferencedRimObj = RawInputManagerObjectCreateKernelHandle(Object, 3u, 0, 0, &Handle);
      if ( ReferencedRimObj >= 0 )
      {
        HIDWORD(v19[0]) &= 0xFFFFFFF8;
        *(_QWORD *)&v19[5] = 0LL;
        DWORD2(v19[5]) = 0;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
        if ( CurrentProcessWin32Process )
        {
          v11 = -*(_QWORD *)CurrentProcessWin32Process;
          v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v10;
        }
        *(_QWORD *)((char *)&v19[7] + 4) = *(_QWORD *)(CurrentProcessWin32Process + 896);
        v13 = PsGetCurrentProcessWin32Process(v11, v10, v12);
        if ( v13 )
        {
          v13 &= -(__int64)(*(_QWORD *)v13 != 0LL);
        }
        HIDWORD(v19[7]) = *(_DWORD *)(v13 + 12) & 0x80000000;
        ReferencedRimObj = RIMAddInjectionDeviceOfType((char *)Handle, &v18, a1, v19, 0, &v17);
        if ( ReferencedRimObj >= 0 )
        {
          *a2 = v17;
        }
        ZwClose(Handle);
      }
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)ReferencedRimObj;
}
