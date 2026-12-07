/*
 * XREFs of BapdRecordFirmwareBootStats
 * Callers:
 *     IoInitSystemPreDrivers
 *     PopBootLoaderTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     BapdpWriteEventDataToRegistry
 *     BapdRegisterEtwProvider
 *     EtwUnregister
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void BapdRecordFirmwareBootStats()
{
  REGHANDLE v0; // rdi
  _QWORD *Pool2; // rbx
  unsigned __int64 v2; // kr00_8
  __int64 v3; // rdx
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-D0h] BYREF
  REGHANDLE RegHandle; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 Data; // [rsp+48h] [rbp-C0h] BYREF
  REGHANDLE v7; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v10; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 *v17; // [rsp+B8h] [rbp-50h]
  __int64 v18; // [rsp+C0h] [rbp-48h]
  unsigned __int64 *p_Data; // [rsp+C8h] [rbp-40h]
  __int64 v20; // [rsp+D0h] [rbp-38h]
  unsigned __int64 *v21; // [rsp+D8h] [rbp-30h]
  __int64 v22; // [rsp+E0h] [rbp-28h]
  unsigned __int64 *v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F0h] [rbp-18h]
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+F8h] [rbp-10h] BYREF
  REGHANDLE *p_RegHandle; // [rsp+118h] [rbp+10h]
  __int64 v27; // [rsp+120h] [rbp+18h]
  unsigned __int64 *v28; // [rsp+128h] [rbp+20h]
  __int64 v29; // [rsp+130h] [rbp+28h]
  unsigned __int64 *v30; // [rsp+138h] [rbp+30h]
  __int64 v31; // [rsp+140h] [rbp+38h]
  unsigned __int64 *v32; // [rsp+148h] [rbp+40h]
  __int64 v33; // [rsp+150h] [rbp+48h]
  unsigned __int64 *v34; // [rsp+158h] [rbp+50h]
  __int64 v35; // [rsp+160h] [rbp+58h]

  v9 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  v7 = 0LL;
  v0 = 0LL;
  RegHandle = 0LL;
  Pool2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Data = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C06758, 0LL, 0LL);
  if ( !ExIsSoftBoot() )
  {
    if ( BapdRegisterEtwProvider((const GUID *)&BOOTENV_ETW_PROVIDER, 1, &RegHandle) >= 0
      && ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, SIZE_T *))off_140C020E8[0])(
           34LL,
           0LL,
           0LL,
           &NumberOfBytes) == -1073741820
      && (_DWORD)NumberOfBytes
      && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sbwF')) != 0LL
      && ((int (__fastcall *)(__int64, _QWORD, _QWORD *, SIZE_T *))off_140C020E8[0])(
           34LL,
           (unsigned int)NumberOfBytes,
           Pool2,
           &NumberOfBytes) >= 0 )
    {
      v0 = RegHandle;
      v7 = Pool2[2] / 0xF4240uLL;
      v8 = Pool2[3] / 0xF4240uLL;
      Data = Pool2[4] / 0xF4240uLL;
      v9 = Pool2[5] / 0xF4240uLL;
      v2 = Pool2[6];
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&v7;
      v17 = &v8;
      p_Data = &Data;
      v21 = &v9;
      v23 = &v10;
      v10 = v2 / 0xF4240;
      v18 = 8LL;
      v20 = 8LL;
      v22 = 8LL;
      v24 = 8LL;
      EtwWrite(RegHandle, &BOOT_FW_BOOT_PERF_DATA, 0LL, 5u, &UserData);
      if ( (unsigned int)dword_140C06758 > 4 && tlgKeywordOn((__int64)&dword_140C06758, 0x400000000000LL) )
      {
        RegHandle = v7;
        v27 = 8LL;
        p_RegHandle = &RegHandle;
        v11 = v8;
        v28 = &v11;
        v12 = Data;
        v30 = &v12;
        v13 = v9;
        v32 = &v13;
        v14 = v10;
        v34 = &v14;
        v29 = 8LL;
        v31 = 8LL;
        v33 = 8LL;
        v35 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C06758,
          (unsigned __int8 *)&unk_140036000,
          0LL,
          0LL,
          7u,
          &v25);
      }
    }
    else
    {
      v0 = RegHandle;
    }
  }
  RtlInitUnicodeString(&DestinationString, L"FwPOSTTime");
  BapdpWriteEventDataToRegistry(&Data, v3, &DestinationString);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, NumberOfBytes);
  }
  if ( v0 )
  {
    EtwUnregister(v0);
  }
}
