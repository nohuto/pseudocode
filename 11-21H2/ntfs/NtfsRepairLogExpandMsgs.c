/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x1C025CB40
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1C025D820 (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGetMsg @ 0x1C025D07C (NtfsRepairLogGetMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // r12
  char v7; // r13
  __int64 v9; // rax
  int v10; // esi
  int Msg; // ebx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-F8h]
  __int64 v14; // [rsp+28h] [rbp-F0h]
  __int64 v15; // [rsp+30h] [rbp-E8h]
  PULONG v16; // [rsp+38h] [rbp-E0h]
  __int64 v17; // [rsp+40h] [rbp-D8h]
  __int64 v18; // [rsp+48h] [rbp-D0h]
  char v19; // [rsp+50h] [rbp-C8h]
  ULONG v20; // [rsp+54h] [rbp-C4h] BYREF
  int v21; // [rsp+58h] [rbp-C0h]
  int v22; // [rsp+60h] [rbp-B8h]
  __int64 v23; // [rsp+68h] [rbp-B0h]
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-98h]
  int v27[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v28; // [rsp+90h] [rbp-88h]
  _DWORD *v29; // [rsp+A0h] [rbp-78h]
  _DWORD *v30; // [rsp+B0h] [rbp-68h]
  _TIME_FIELDS TimeFields; // [rsp+C0h] [rbp-58h] BYREF

  v5 = a3;
  v29 = a1;
  v26 = a3;
  v30 = a4;
  *(_QWORD *)v27 = 0LL;
  v20 = 0;
  v28 = 0LL;
  v7 = 0;
  v19 = 1;
  *a4 = 0;
  if ( a2 < 0x1800 )
    return 2147483653LL;
  v9 = a3 + 2 * ((unsigned __int64)(a2 - 4096) >> 1);
  v23 = v9;
  v10 = a2 - 5120;
  while ( 2 )
  {
    v22 = v10;
    while ( 1 )
    {
      do
      {
        LOBYTE(a3) = v7;
        Msg = NtfsRepairLogGetMsg((int)a1, (int)v27, a3, (int)a4, v9, v10, v5, &v20);
        v21 = Msg;
        v9 = v23;
      }
      while ( Msg == 279 );
      if ( Msg >= 0 )
        goto LABEL_27;
      if ( Msg != -2147483622 || !v19 )
        break;
      SystemTime.QuadPart = 0LL;
      LocalTime.QuadPart = 0LL;
      TimeFields = 0LL;
      v19 = 0;
      v12 = a1[16];
      if ( v12 || a1[17] || a1[18] )
        NtfsRepairLogAddMsg((__int64)a1, 0x61C6u, L"!%d", (unsigned int)(v12 + a1[17] + a1[18]));
      SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      LODWORD(v18) = TimeFields.Milliseconds;
      LODWORD(v17) = TimeFields.Second;
      LODWORD(v16) = TimeFields.Minute;
      LODWORD(v15) = TimeFields.Hour;
      LODWORD(v14) = TimeFields.Day;
      LODWORD(v13) = TimeFields.Month;
      NtfsRepairLogAddMsg(
        (__int64)a1,
        0x61B1u,
        L"!%04d%02d%02d%02d%02d%02d%03d",
        (unsigned int)TimeFields.Year,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18);
LABEL_14:
      v9 = v23;
    }
    if ( Msg == -2147483643 )
    {
      if ( !v7 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00A37F0 + 2);
        v10 += 1024;
        v7 = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37F0 + 3);
      goto LABEL_21;
    }
    break;
  }
  if ( Msg != -2147483622 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A3800);
LABEL_21:
    Msg = v21;
  }
  if ( Msg == -2147483643 && v20 )
  {
LABEL_27:
    v20 -= 2;
    v10 -= v20;
    v22 = v10;
    v5 += v20;
    v26 = v5;
    *a4 += v20;
    goto LABEL_14;
  }
  if ( *a4 )
    *a4 += 2;
  return (unsigned int)Msg;
}
