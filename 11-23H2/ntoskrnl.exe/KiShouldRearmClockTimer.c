/*
 * XREFs of KiShouldRearmClockTimer
 * Callers:
 *     KePrepareNonClockOwnerForIdle
 *     KiCancelClockTimer
 *     KiRestoreClockTickRate
 *     KiSetClockTimer
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiGetClockTimerEarliestDeadline
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiShouldRearmClockTimer(__int64 a1, char a2)
{
  ULONGLONG InterruptTimePrecise; // rsi
  int ClockTimerEarliestDeadline; // eax
  LARGE_INTEGER v7; // r8
  __int64 v8; // r9
  int v9; // r14d
  LARGE_INTEGER v10; // r10
  LARGE_INTEGER v11; // r11
  unsigned int v12; // edx
  bool v13; // cc
  char v14; // al
  char v15; // [rsp+30h] [rbp-D0h] BYREF
  char v16; // [rsp+31h] [rbp-CFh] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v19; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v20; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v21; // [rsp+50h] [rbp-B0h] BYREF
  LONGLONG v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23[32]; // [rsp+60h] [rbp-A0h] BYREF
  char *v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  ULONGLONG *v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  ULONGLONG *v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+ACh] [rbp-54h]
  int *v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+BCh] [rbp-44h]
  LARGE_INTEGER *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CCh] [rbp-34h]
  LONGLONG *v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  char *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]

  if ( !*(_BYTE *)(a1 + 36488) )
  {
    return 1;
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  ClockTimerEarliestDeadline = KiGetClockTimerEarliestDeadline(a1, a2);
  v7 = *(LARGE_INTEGER *)(a1 + 36352);
  v8 = (unsigned int)KeMinimumIncrement;
  v9 = ClockTimerEarliestDeadline;
  v10.QuadPart = (unsigned int)KeMinimumIncrement + InterruptTimePrecise;
  v11 = *(LARGE_INTEGER *)(a1 + 16LL * ClockTimerEarliestDeadline + 36376);
  v12 = *(_DWORD *)(a1 + 16LL * ClockTimerEarliestDeadline + 36384);
  if ( v12 >= KeMinimumIncrement )
  {
    v8 = v12;
  }
  if ( v10.QuadPart > (unsigned __int64)(v11.QuadPart + v8) )
  {
    v13 = v7.QuadPart <= (unsigned __int64)v10.QuadPart;
  }
  else
  {
    if ( v7.QuadPart < (unsigned __int64)v11.QuadPart )
    {
      return 1;
    }
    v13 = v7.QuadPart <= (unsigned __int64)(v11.QuadPart + v8);
  }
  if ( !v13 )
  {
    return 1;
  }
  if ( (unsigned int)dword_140C02F98 > 5 )
  {
    v14 = *(_BYTE *)(a1 + 33);
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v15 = v14;
    v24 = &v15;
    v27 = &v19;
    v30 = &v20;
    v33 = &v17;
    v36 = &v21;
    v39 = &v22;
    p_PerformanceCounter = &PerformanceCounter;
    v45 = &v16;
    v28 = 8;
    v31 = 8;
    v37 = 8;
    v22 = v11.QuadPart + v8;
    v40 = 8;
    PerformanceCounter = v7;
    v43 = 8;
    v25 = 1;
    v19 = InterruptTimePrecise;
    v20 = (unsigned int)KeMinimumIncrement + InterruptTimePrecise;
    v17 = v9;
    v34 = 4;
    v21 = v11;
    v16 = a2;
    v46 = 1;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C02F98, byte_14002D510, 0LL, 0LL, 10, v23);
  }
  return 0;
}
