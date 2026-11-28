/*
 * XREFs of SetPnpFailureDescription @ 0x1C003A270
 * Callers:
 *     HidpFdoStartDevice @ 0x1C0032D18 (HidpFdoStartDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00038D0 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     GetImageBase @ 0x1C001B0DC (GetImageBase.c)
 *     RtlUnalignedStringCbLengthW @ 0x1C001C35C (RtlUnalignedStringCbLengthW.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C001C70C (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001CB88 (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall SetPnpFailureDescription(__int64 *a1, ULONG a2)
{
  wchar_t *Data; // rdi
  ULONG v4; // r15d
  char v5; // bl
  __int64 v6; // rax
  _DEVICE_OBJECT **v7; // rcx
  _DEVICE_OBJECT *v8; // r12
  int ImageBase; // eax
  int v10; // edx
  NTSTATUS Message; // eax
  int v12; // edx
  void *v13; // rdx
  NTSTATUS v14; // eax
  char *v15; // r14
  wchar_t *Pool2; // rax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-59h]
  PVOID BaseAddress; // [rsp+40h] [rbp-39h] BYREF
  PMESSAGE_RESOURCE_ENTRY v22; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v23[3]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  wchar_t v26; // [rsp+8Ch] [rbp+13h]

  v22 = 0LL;
  BaseAddress = 0LL;
  v25 = *(_DWORD *)L"ys";
  Data = 0LL;
  v4 = a2;
  v26 = aSystem32Driver[30];
  v5 = 0;
  v6 = *a1;
  v23[0] = *(_OWORD *)L"@System32\\drivers\\hidclass.sys";
  v23[1] = *(_OWORD *)L"2\\drivers\\hidclass.sys";
  v24 = *(_QWORD *)L"ss.sys";
  v23[2] = *(_OWORD *)L"s\\hidclass.sys";
  v7 = *(_DEVICE_OBJECT ***)(v6 + 64);
  v8 = *v7;
  if ( !a2 )
    goto LABEL_17;
  ImageBase = GetImageBase((__int64)v7, &BaseAddress);
  v5 = ImageBase;
  if ( ImageBase < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qd(a1[84], v10, 3, 51, (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids, *a1, ImageBase);
    }
    TraceLoggingGetImageBaseFailed();
    goto LABEL_17;
  }
  Message = RtlFindMessage(BaseAddress, 0xBu, 0, v4, &v22);
  v5 = Message;
  if ( Message < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_19;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qd(a1[84], v12, 3, 52, (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids, *a1, Message);
    goto LABEL_17;
  }
  v13 = (void *)(v22->Length - 4LL);
  BaseAddress = v13;
  if ( (unsigned __int64)v13 > 0xFFFFFFFE )
    return;
  v14 = RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v22->Text, (size_t)v13, (size_t *)&BaseAddress);
  v5 = v14;
  if ( v14 < 0 )
    goto LABEL_11;
  v15 = (char *)BaseAddress + 90;
  BaseAddress = (char *)BaseAddress + 90;
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, BaseAddress, 1130654024LL);
  Data = Pool2;
  if ( !Pool2 )
    goto LABEL_19;
  LODWORD(MessageResourceEntry) = v4;
  v17 = RtlStringCbPrintfW(Pool2, (size_t)v15, L"%s,#%d;%s", v23, MessageResourceEntry, v22->Text);
  v5 = v17;
  if ( v17 < 0 || (v18 = RtlUnalignedStringCbLengthW(Data, (size_t)v15, (size_t *)&BaseAddress), v5 = v18, v18 < 0) )
  {
LABEL_11:
    TraceLoggingStrSafeOverflow();
    goto LABEL_17;
  }
  v19 = IoSetDevicePropertyData(v8, &DEVPKEY_Device_DriverProblemDesc, 0, 0, 0x19u, (_DWORD)BaseAddress + 2, Data);
  v5 = v19;
  if ( v19 < 0 )
  {
LABEL_17:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(a1[84], a2, 3, 53, (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids, *a1, v5);
    }
LABEL_19:
    if ( !Data )
      return;
  }
  ExFreePoolWithTag(Data, 0);
}
