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
  __int64 v12; // rdx
  __int64 v13; // rcx
  PERESOURCE *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 CurrentThreadWin32Thread; // rax
  ULONG v20; // r8d
  _DWORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int UserObjectInformation; // edi
  PVOID v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v33; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+50h] [rbp-58h] BYREF
  __int64 v35[7]; // [rsp+58h] [rbp-50h] BYREF

  v5 = a4;
  LODWORD(v35[0]) = 0;
  EnterCrit(0LL, 0LL);
  if ( !*(_QWORD *)(SGDGetUserSessionState(v10, v9, v11) + 8)
    || (v14 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v13, v12),
        !ExIsResourceAcquiredSharedLite(*v14)) )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    v33 = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, v33);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v16, v15, v17, v18);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  v20 = 4;
  if ( a2 != 1 )
  {
    v20 = 2;
  }
  ProbeForWrite(a3, v5, v20);
  if ( a5 )
  {
    v21 = a5;
    if ( (unsigned __int64)a5 >= MmUserProbeAddress )
    {
      v21 = (_DWORD *)MmUserProbeAddress;
    }
    *v21 = *v21;
  }
  Object = 0LL;
  if ( ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL) >= 0 )
  {
    if ( (unsigned int)SetHandleFlag((__int64)Handle, 2LL, 1LL) )
    {
      UserObjectInformation = GetUserObjectInformation(Handle, a2, a3, v5, (int *)v35);
      SetHandleFlag((__int64)Handle, 2LL, 0LL);
      if ( a5 )
      {
        *a5 = v35[0];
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
  v26 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  v27 = PsGetCurrentThreadWin32Thread(v26, v22, v23, v24);
  --*(_DWORD *)(v27 + 48);
  UserSessionSwitchLeaveCrit(v29, v28, v30, v31);
  return UserObjectInformation;
}
