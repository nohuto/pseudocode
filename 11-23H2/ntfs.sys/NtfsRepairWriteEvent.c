/*
 * XREFs of NtfsRepairWriteEvent
 * Callers:
 *     NtfsRepairWriteEventWithLimit
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteEtwEvent
 */

__int64 __fastcall NtfsRepairWriteEvent(
        unsigned __int16 *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5)
{
  int v7; // edx
  int v8; // ecx
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ebx
  __int16 v12; // [rsp+20h] [rbp-21h] BYREF
  __int16 v13; // [rsp+24h] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-11h] BYREF
  __int64 v15; // [rsp+40h] [rbp-1h]
  int v16; // [rsp+48h] [rbp+7h]
  int v17; // [rsp+4Ch] [rbp+Bh]
  const WCHAR *v18; // [rsp+50h] [rbp+Fh]
  int v19; // [rsp+58h] [rbp+17h]
  int v20; // [rsp+5Ch] [rbp+1Bh]
  __int16 *v21; // [rsp+60h] [rbp+1Fh]
  int v22; // [rsp+68h] [rbp+27h]
  int v23; // [rsp+6Ch] [rbp+2Bh]
  __int64 v24; // [rsp+70h] [rbp+2Fh]
  int v25; // [rsp+78h] [rbp+37h]
  int v26; // [rsp+7Ch] [rbp+3Bh]

  if ( !a4 || (v7 = a5) == 0 )
  {
    a4 = &word_1C00761D0;
    v7 = 2;
  }
  v8 = *a1;
  UserData.Reserved = 0;
  v17 = 0;
  v20 = 0;
  v23 = 0;
  v26 = 0;
  v12 = (unsigned __int16)v8 >> 1;
  UserData.Ptr = (ULONGLONG)&v12;
  v15 = *((_QWORD *)a1 + 1);
  v16 = v8;
  v21 = &v13;
  UserData.Size = 2;
  v18 = a4;
  v19 = v7;
  v13 = 152;
  v22 = 2;
  v24 = a3;
  v25 = 152;
  _InterlockedIncrement((_DWORD *)&xmmword_1C00A77E0 + 2);
  v9 = NtfsWriteEtwEvent(a2, 5u, &UserData);
  v10 = v9;
  if ( NtfsStatusDebugFlags
    && v9 != 294
    && v9
    && v9 - 298 > 1
    && v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 0x2E3880u);
  }
  return v10;
}
