/*
 * XREFs of EditionGetUserObjectInformationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     _GetUserObjectInformation
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall EditionGetUserObjectInformationEntryPoint(
        HANDLE Handle,
        int a2,
        _QWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  SIZE_T v5; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  PERESOURCE *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 CurrentThreadWin32Thread; // rax
  ULONG v18; // r8d
  _DWORD *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int UserObjectInformation; // edi
  PVOID v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int v31; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+50h] [rbp-58h] BYREF
  __int64 v33[7]; // [rsp+58h] [rbp-50h] BYREF

  v5 = a4;
  LODWORD(v33[0]) = 0;
  EnterCrit(0LL, 0LL);
  if ( !*(_QWORD *)(SGDGetUserSessionState(v10, v9, v11) + 8)
    || (v12 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v12)) )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    v31 = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, v31);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v14, v13, v15, v16);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  v18 = 4;
  if ( a2 != 1 )
  {
    v18 = 2;
  }
  ProbeForWrite(a3, v5, v18);
  if ( a5 )
  {
    v19 = a5;
    if ( (unsigned __int64)a5 >= MmUserProbeAddress )
    {
      v19 = (_DWORD *)MmUserProbeAddress;
    }
    *v19 = *v19;
  }
  Object = 0LL;
  if ( ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL) >= 0 )
  {
    if ( (unsigned int)SetHandleFlag((__int64)Handle, 2LL, 1LL) )
    {
      UserObjectInformation = GetUserObjectInformation(Handle, a2, a3, v5, (int *)v33);
      SetHandleFlag((__int64)Handle, 2LL, 0LL);
      if ( a5 )
      {
        *a5 = v33[0];
      }
    }
    else
    {
      UserObjectInformation = 0;
      UserSetLastError(8);
    }
  }
  else
  {
    UserObjectInformation = 0;
  }
  v24 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  v25 = PsGetCurrentThreadWin32Thread(v24, v20, v21, v22);
  --*(_DWORD *)(v25 + 48);
  UserSessionSwitchLeaveCrit(v27, v26, v28, v29);
  return UserObjectInformation;
}
