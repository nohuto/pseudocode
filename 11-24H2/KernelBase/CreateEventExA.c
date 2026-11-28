/*
 * XREFs of CreateEventExA @ 0x180066DE0
 * Callers:
 *     ClearCommError @ 0x180065CC0 (ClearCommError.c)
 *     BasepRemotePrefetchSource @ 0x1800D12B8 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800D13F8 (BasepDisableLocalFileBuffering.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     GetCommModemStatus @ 0x1801023F0 (GetCommModemStatus.c)
 *     SetCommMask @ 0x180107ED0 (SetCommMask.c)
 *     BasepRequestCompressedTrafficForFile @ 0x18010B588 (BasepRequestCompressedTrafficForFile.c)
 *     GetCommState @ 0x18010D100 (GetCommState.c)
 *     GetCommProperties @ 0x18010F0D0 (GetCommProperties.c)
 *     WaitCommEvent @ 0x18010FE90 (WaitCommEvent.c)
 *     SetCommTimeouts @ 0x180110000 (SetCommTimeouts.c)
 *     PurgeComm @ 0x1801107C0 (PurgeComm.c)
 *     BasepCheckCopyChunkFile @ 0x180110B70 (BasepCheckCopyChunkFile.c)
 *     BasepWriteRestartState @ 0x18011581C (BasepWriteRestartState.c)
 *     BasepCsvEnableDirectIO @ 0x1801165A0 (BasepCsvEnableDirectIO.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180117354 (BasepCsvCheckCopyChunkFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068810 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventExA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  HANDLE v8; // rbx
  _OBJECT_ATTRIBUTES *v9; // r8
  int NamedObjectDirectory; // eax
  ULONG v11; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  bool bInheritHandle; // cf
  LPVOID v15; // r12
  int v16; // esi
  __int64 v17; // r8
  NTSTATUS v18; // eax
  HANDLE EventHandle; // [rsp+30h] [rbp-39h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-31h] BYREF
  _STRING v21; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  __int128 v23; // [rsp+68h] [rbp-1h] BYREF
  __int128 v24; // [rsp+78h] [rbp+Fh]
  LPVOID v25; // [rsp+88h] [rbp+1Fh]
  __int64 v26; // [rsp+90h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+6Fh] BYREF

  UnicodeString = 0LL;
  if ( lpName )
  {
    v21 = 0LL;
    if ( RtlInitAnsiStringEx(&v21, lpName) < 0 )
      goto LABEL_26;
    LOBYTE(v17) = 1;
    v18 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
            &UnicodeString,
            &v21,
            v17);
    if ( v18 >= 0 )
      goto LABEL_2;
    if ( v18 == -2147483643 )
LABEL_26:
      RtlSetLastWin32Error(0xCEu);
    else
      BaseSetLastNTError(v18);
    return 0LL;
  }
LABEL_2:
  v25 = 0LL;
  v8 = 0LL;
  LODWORD(v26) = 0;
  EventHandle = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    BaseSetLastNTError(-1073741583);
    goto LABEL_10;
  }
  if ( !UnicodeString.Buffer )
  {
    if ( !lpEventAttributes )
    {
      v9 = 0LL;
      goto LABEL_6;
    }
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *((_QWORD *)&v23 + 1) = 0LL;
    *(_QWORD *)&v24 = 0LL;
    v25 = lpSecurityDescriptor;
    DWORD2(v24) = bInheritHandle ? 2 : 0;
LABEL_14:
    v26 = 0LL;
    LODWORD(v23) = 48;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v23);
    v9 = (_OBJECT_ATTRIBUTES *)&v23;
LABEL_6:
    NamedObjectDirectory = NtCreateEvent(
                             &EventHandle,
                             dwDesiredAccess,
                             v9,
                             (EVENT_TYPE)((dwFlags & 1) == 0),
                             (dwFlags & 2) != 0);
    if ( NamedObjectDirectory >= 0 )
    {
      if ( NamedObjectDirectory == 0x40000000 )
        v11 = 183;
      else
        v11 = 0;
      RtlSetLastWin32Error(v11);
      v8 = EventHandle;
      goto LABEL_10;
    }
    goto LABEL_25;
  }
  RtlInitUnicodeString(&DestinationString, UnicodeString.Buffer);
  v27 = 0LL;
  if ( lpEventAttributes )
  {
    v15 = lpEventAttributes->lpSecurityDescriptor;
    v16 = lpEventAttributes->bInheritHandle ? 2 : 0;
  }
  else
  {
    v16 = 0;
    v15 = 0LL;
  }
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v27);
  if ( NamedObjectDirectory >= 0 )
  {
    *((_QWORD *)&v23 + 1) = v27;
    *(_QWORD *)&v24 = &DestinationString;
    DWORD2(v24) = v16 | 0x80;
    v25 = v15;
    goto LABEL_14;
  }
LABEL_25:
  BaseSetLastNTError(NamedObjectDirectory);
LABEL_10:
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v8;
}
