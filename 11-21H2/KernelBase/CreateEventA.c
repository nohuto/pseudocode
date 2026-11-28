/*
 * XREFs of CreateEventA @ 0x18001E110
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180066DF0 (BasepProcessNameGrafting.c)
 *     BasepCheckCopyChunkFile @ 0x1800F7D58 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800F89E4 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800F8D24 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800F8E70 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800F9DB0 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800F9EF8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800FA184 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x180146400 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180146660 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1801467C0 (GetCommConfig.c)
 *     GetCommMask @ 0x180146A20 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180146B10 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180146E90 (GetCommProperties.c)
 *     GetCommState @ 0x180146FA0 (GetCommState.c)
 *     GetCommTimeouts @ 0x180147350 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180147580 (PurgeComm.c)
 *     SetCommConfig @ 0x180147680 (SetCommConfig.c)
 *     SetCommMask @ 0x180147780 (SetCommMask.c)
 *     SetCommState @ 0x180147890 (SetCommState.c)
 *     SetCommTimeouts @ 0x180147CD0 (SetCommTimeouts.c)
 *     SetupComm @ 0x180147DF0 (SetupComm.c)
 *     TransmitCommChar @ 0x180147F20 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x180148000 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180052B20 (BaseFormatObjectAttributes.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18008BC10 (Basep8BitStringToDynamicUnicodeString.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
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
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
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
    v11 = BaseFormatObjectAttributes(&v20, lpEventAttributes, &DestinationString, &ObjectAttributes);
    if ( v11 < 0 )
    {
LABEL_22:
      BaseSetLastNTError((unsigned int)v11);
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
  v11 = NtCreateEvent(&EventHandle, 0x1F0003u, v10, (EVENT_TYPE)!bManualReset, bInitialState);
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
