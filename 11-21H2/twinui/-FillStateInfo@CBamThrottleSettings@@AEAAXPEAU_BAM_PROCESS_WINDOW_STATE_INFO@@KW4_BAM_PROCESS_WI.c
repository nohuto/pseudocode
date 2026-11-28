/*
 * XREFs of ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z @ 0x1800811EC
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x180057730 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

signed int __fastcall CBamThrottleSettings::FillStateInfo(__int64 a1, __int64 a2, DWORD a3, int a4)
{
  HANDLE v7; // rax
  signed int result; // eax
  signed int v9; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+34h] [rbp-35h] BYREF
  _DWORD v11[2]; // [rsp+38h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-29h] BYREF
  void *UserData; // [rsp+50h] [rbp-19h] BYREF
  int v14; // [rsp+58h] [rbp-11h]
  int v15; // [rsp+5Ch] [rbp-Dh]
  void *v16; // [rsp+60h] [rbp-9h]
  int v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+6Ch] [rbp+3h]
  _DWORD *v19; // [rsp+70h] [rbp+7h]
  int v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+7Ch] [rbp+13h]
  int *v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+8Ch] [rbp+23h]
  signed int *v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+98h] [rbp+2Fh]
  int v27; // [rsp+9Ch] [rbp+33h]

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
      result = (unsigned __int16)result | 0x80070000;
    *(_DWORD *)a2 = a3;
    a4 = 5;
  }
  *(_DWORD *)(a2 + 8) = a4;
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v27 = 0;
    v24 = 0;
    v21 = 0;
    EventDescriptor.Keyword = 0LL;
    v9 = result;
    v25 = &v9;
    v22 = &v10;
    v19 = v11;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18054CCF0;
    v26 = 4;
    v23 = 4;
    v20 = 4;
    v10 = a4;
    v11[0] = a3;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v14 = *(unsigned __int16 *)off_18054CCF0;
    v16 = &unk_1804A7361;
    v15 = 2;
    v17 = 43;
    v18 = 1;
    v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EventWriteTransfer(qword_18054CD08, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
