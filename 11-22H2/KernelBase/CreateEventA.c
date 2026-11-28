/*
 * XREFs of CreateEventA @ 0x18004FE70
 * Callers:
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     sub_18004F134 @ 0x18004F134 (sub_18004F134.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012CFD8 @ 0x18012CFD8 (sub_18012CFD8.c)
 *     sub_18012DD1C @ 0x18012DD1C (sub_18012DD1C.c)
 *     sub_18012E05C @ 0x18012E05C (sub_18012E05C.c)
 *     sub_18012E1A8 @ 0x18012E1A8 (sub_18012E1A8.c)
 *     sub_18012EAE4 @ 0x18012EAE4 (sub_18012EAE4.c)
 *     sub_18012F1C0 @ 0x18012F1C0 (sub_18012F1C0.c)
 *     sub_18012F308 @ 0x18012F308 (sub_18012F308.c)
 *     sub_18012F594 @ 0x18012F594 (sub_18012F594.c)
 *     ClearCommError @ 0x180179BF0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180179E40 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180179FA0 (GetCommConfig.c)
 *     GetCommMask @ 0x18017A200 (GetCommMask.c)
 *     GetCommModemStatus @ 0x18017A2F0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x18017A670 (GetCommProperties.c)
 *     GetCommState @ 0x18017A780 (GetCommState.c)
 *     GetCommTimeouts @ 0x18017AB30 (GetCommTimeouts.c)
 *     PurgeComm @ 0x18017AD60 (PurgeComm.c)
 *     SetCommConfig @ 0x18017AE60 (SetCommConfig.c)
 *     SetCommMask @ 0x18017AF60 (SetCommMask.c)
 *     SetCommState @ 0x18017B070 (SetCommState.c)
 *     SetCommTimeouts @ 0x18017B4B0 (SetCommTimeouts.c)
 *     SetupComm @ 0x18017B5D0 (SetupComm.c)
 *     TransmitCommChar @ 0x18017B700 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x18017B7E0 (WaitCommEvent.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     BaseFormatObjectAttributes @ 0x180044ED0 (BaseFormatObjectAttributes.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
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
    if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpName) )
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
      sub_18002BF60(v11);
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
    if ( qword_180384E58 )
      qword_180384E58(&v20);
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
