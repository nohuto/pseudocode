/*
 * XREFs of NtUserBuildNameList
 * Callers:
 *     <none>
 * Callees:
 *     _BuildNameList
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtUserBuildNameList(
        HWINSTA WindowStationHandle,
        ULONG NameListInformationLength,
        PVOID NameListInformation,
        PULONG ReturnLength)
{
  __int64 v8; // rdx
  PVOID v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // rdx
  NTSTATUS v13; // ebx
  PVOID Object[7]; // [rsp+20h] [rbp-38h] BYREF
  ULONG v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0;
  Object[0] = 0LL;
  EnterSharedCrit(WindowStationHandle, *(_QWORD *)&NameListInformationLength);
  if ( NameListInformationLength < 0xC )
  {
    v13 = STATUS_INVALID_HANDLE;
  }
  else
  {
    v12 = ReturnLength;
    if ( (unsigned __int64)ReturnLength >= MmUserProbeAddress )
    {
      v12 = (_DWORD *)MmUserProbeAddress;
    }
    *v12 = *v12;
    ProbeForWrite(NameListInformation, NameListInformationLength, 4u);
    if ( WindowStationHandle )
    {
      LOBYTE(v8) = 1;
      v13 = ValidateHwinsta((__int64)WindowStationHandle, v8, 1LL, (__int64)Object);
    }
    else
    {
      v13 = 0;
    }
    if ( v13 < 0 )
    {
      *((_WORD *)NameListInformation + 4) = 0;
      *(_DWORD *)NameListInformation = 1;
    }
    else
    {
      v13 = BuildNameList((__int64)Object[0], NameListInformation, NameListInformationLength, &v16);
      *ReturnLength = v16;
      v9 = Object[0];
      if ( Object[0] )
      {
        ObfDereferenceObject(Object[0]);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  return v13;
}
