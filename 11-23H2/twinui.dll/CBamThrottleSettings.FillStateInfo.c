/*
 * XREFs of ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z
 * Callees:
 *     __security_check_cookie
 */

signed int __fastcall CBamThrottleSettings::FillStateInfo(__int64 a1, __int64 a2, DWORD a3, int a4)
{
  HANDLE v7; // rax
  signed int result; // eax
  signed int v9; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+34h] [rbp-35h] BYREF
  _DWORD v11[2]; // [rsp+38h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  void *v14; // [rsp+60h] [rbp-9h]
  int v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+6Ch] [rbp+3h]
  _DWORD *v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+7Ch] [rbp+13h]
  int *v20; // [rsp+80h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]
  signed int *v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]

  v7 = OpenProcess(0x2000u, 0, a3);
  if ( v7 )
  {
    *(_QWORD *)a2 = v7;
    result = 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
    }
    *(_DWORD *)a2 = a3;
    a4 = 5;
  }
  *(_DWORD *)(a2 + 8) = a4;
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v25 = 0;
    v22 = 0;
    v19 = 0;
    EventDescriptor.Keyword = 0LL;
    v9 = result;
    v23 = &v9;
    v20 = &v10;
    v17 = v11;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_180547CC0;
    v24 = 4;
    v21 = 4;
    v18 = 4;
    v10 = a4;
    v11[0] = a3;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_180547CC0;
    v14 = &unk_1804AE0B9;
    UserData.Reserved = 2;
    v15 = 43;
    v16 = 1;
    v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  return result;
}
