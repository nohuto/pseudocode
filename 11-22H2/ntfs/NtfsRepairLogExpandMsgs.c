/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x1C0264968
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1C02655C8 (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGetMsg @ 0x1C0264EA0 (NtfsRepairLogGetMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(_DWORD *a1, unsigned int a2, wchar_t *a3, _DWORD *a4)
{
  wchar_t *v5; // r12
  char v7; // r13
  __int64 v9; // rax
  int v10; // esi
  int Msg; // ebx
  __int64 v12; // [rsp+20h] [rbp-F8h]
  __int64 v13; // [rsp+28h] [rbp-F0h]
  wchar_t *v14; // [rsp+30h] [rbp-E8h]
  PULONG v15; // [rsp+38h] [rbp-E0h]
  __int64 v16; // [rsp+40h] [rbp-D8h]
  __int64 v17; // [rsp+48h] [rbp-D0h]
  char v18; // [rsp+50h] [rbp-C8h]
  ULONG v19; // [rsp+54h] [rbp-C4h] BYREF
  int v20; // [rsp+58h] [rbp-C0h]
  int v21; // [rsp+60h] [rbp-B8h]
  __int64 v22; // [rsp+68h] [rbp-B0h]
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+78h] [rbp-A0h] BYREF
  wchar_t *v25; // [rsp+80h] [rbp-98h]
  int v26[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v27; // [rsp+90h] [rbp-88h]
  _DWORD *v28; // [rsp+A0h] [rbp-78h]
  _DWORD *v29; // [rsp+B0h] [rbp-68h]
  _TIME_FIELDS TimeFields; // [rsp+C0h] [rbp-58h] BYREF

  v5 = a3;
  v28 = a1;
  v25 = a3;
  v29 = a4;
  *(_QWORD *)v26 = 0LL;
  v19 = 0;
  v27 = 0LL;
  v7 = 0;
  v18 = 1;
  *a4 = 0;
  if ( a2 < 0x1800 )
    return 2147483653LL;
  v9 = (__int64)&a3[(unsigned __int64)(a2 - 4096) >> 1];
  v22 = v9;
  v10 = a2 - 5120;
  while ( 2 )
  {
    v21 = v10;
    while ( 1 )
    {
      do
      {
        LOBYTE(a3) = v7;
        Msg = NtfsRepairLogGetMsg((int)a1, (int)v26, (int)a3, (int)a4, v9, v10, v5, &v19);
        v20 = Msg;
        v9 = v22;
      }
      while ( Msg == 279 );
      if ( Msg >= 0 )
        goto LABEL_26;
      if ( Msg != -2147483622 || !v18 )
        break;
      SystemTime.QuadPart = 0LL;
      LocalTime.QuadPart = 0LL;
      TimeFields = 0LL;
      v18 = 0;
      if ( *((_QWORD *)a1 + 8) || a1[18] )
        NtfsRepairLogAddMsg((__int64)a1, 0x61C6u, L"!%d", (unsigned int)(a1[16] + a1[17] + a1[18]));
      SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      LODWORD(v17) = TimeFields.Milliseconds;
      LODWORD(v16) = TimeFields.Second;
      LODWORD(v15) = TimeFields.Minute;
      LODWORD(v14) = TimeFields.Hour;
      LODWORD(v13) = TimeFields.Day;
      LODWORD(v12) = TimeFields.Month;
      NtfsRepairLogAddMsg(
        (__int64)a1,
        0x61B1u,
        L"!%04d%02d%02d%02d%02d%02d%03d",
        (unsigned int)TimeFields.Year,
        v12,
        v13,
        v14,
        v15,
        v16,
        v17);
LABEL_13:
      v9 = v22;
    }
    if ( Msg == -2147483643 )
    {
      if ( !v7 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00A77D0 + 2);
        v10 += 1024;
        v7 = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A77D0 + 3);
      goto LABEL_20;
    }
    break;
  }
  if ( Msg != -2147483622 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A77E0);
LABEL_20:
    Msg = v20;
  }
  if ( Msg == -2147483643 && v19 )
  {
LABEL_26:
    v19 -= 2;
    v10 -= v19;
    v21 = v10;
    v5 = (wchar_t *)((char *)v5 + v19);
    v25 = v5;
    *a4 += v19;
    goto LABEL_13;
  }
  if ( *a4 )
    *a4 += 2;
  return (unsigned int)Msg;
}
