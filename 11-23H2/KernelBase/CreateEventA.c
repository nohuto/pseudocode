/*
 * XREFs of CreateEventA @ 0x18004FD60
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18004F024 (BasepProcessNameGrafting.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     BasepCheckCopyChunkFile @ 0x1801258C8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18012660C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18012694C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x180126A98 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenRestartableFile @ 0x1801273D4 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x180127AB0 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x180127BF8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x180127E84 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1801725A0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1801727F0 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180172950 (GetCommConfig.c)
 *     GetCommMask @ 0x180172BB0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180172CA0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180173020 (GetCommProperties.c)
 *     GetCommState @ 0x180173130 (GetCommState.c)
 *     GetCommTimeouts @ 0x1801734E0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180173710 (PurgeComm.c)
 *     SetCommConfig @ 0x180173810 (SetCommConfig.c)
 *     SetCommMask @ 0x180173910 (SetCommMask.c)
 *     SetCommState @ 0x180173A20 (SetCommState.c)
 *     SetCommTimeouts @ 0x180173E60 (SetCommTimeouts.c)
 *     SetupComm @ 0x180173F80 (SetupComm.c)
 *     TransmitCommChar @ 0x1801740B0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x180174190 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseFormatObjectAttributes @ 0x180044DC0 (BaseFormatObjectAttributes.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
  _BOOL8 v8; // rsi
  const WCHAR *Buffer; // rdx
  _OBJECT_ATTRIBUTES *v10; // r8
  NTSTATUS v11; // eax
  ULONG v12; // ecx
  HANDLE v13; // rdi
  LPVOID lpSecurityDescriptor; // rdx
  int v16; // ecx
  HANDLE EventHandle; // [rsp+38h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+68h] [rbp+17h]
  __int64 v22; // [rsp+70h] [rbp+1Fh]
  int v23; // [rsp+78h] [rbp+27h]
  LPVOID v24; // [rsp+80h] [rbp+2Fh]
  __int64 v25; // [rsp+88h] [rbp+37h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v8 = bManualReset;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
      return v4;
    Buffer = UnicodeString.Buffer;
  }
  else
  {
    Buffer = 0LL;
    UnicodeString.Buffer = 0LL;
  }
  if ( Buffer )
  {
    RtlInitUnicodeString(&DestinationString, Buffer);
    v11 = BaseFormatObjectAttributes(
            (__int64)&v20,
            (__int64)lpEventAttributes,
            (__int64)&DestinationString,
            &ObjectAttributes);
    if ( v11 < 0 )
    {
LABEL_22:
      BaseSetLastNTError(v11);
      v13 = 0LL;
      goto LABEL_12;
    }
    v10 = ObjectAttributes;
  }
  else if ( lpEventAttributes )
  {
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    v16 = -lpEventAttributes->bInheritHandle;
    v20 = 48;
    v21 = 0LL;
    v23 = v16 & 2;
    v22 = 0LL;
    v24 = lpSecurityDescriptor;
    v25 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v20);
    v10 = (_OBJECT_ATTRIBUTES *)&v20;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = NtCreateEvent(&EventHandle, 0x1F0003u, v10, (EVENT_TYPE)!v8, bInitialState);
  if ( v11 < 0 )
    goto LABEL_22;
  if ( v11 == 0x40000000 )
    v12 = 183;
  else
    v12 = 0;
  RtlSetLastWin32Error(v12);
  v13 = EventHandle;
LABEL_12:
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v13;
}
