/*
 * XREFs of AcpiEval_PSS
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sD
 */

__int64 __fastcall AcpiEval_PSS(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  _DWORD *Pool2; // r15
  int v6; // ebx
  _DWORD *v7; // rdi
  USHORT v9; // r9
  int v10; // eax
  _WORD *v11; // r14
  __int64 v12; // rax
  char v13[8]; // [rsp+28h] [rbp-A1h]
  char v14[8]; // [rsp+30h] [rbp-99h]
  int v15; // [rsp+40h] [rbp-89h] BYREF
  int v16[3]; // [rsp+44h] [rbp-85h] BYREF
  unsigned __int8 v17[2]; // [rsp+50h] [rbp-79h] BYREF
  int v18; // [rsp+52h] [rbp-77h]
  const char *v19; // [rsp+58h] [rbp-71h]
  __int64 (__fastcall *v20)(); // [rsp+60h] [rbp-69h]
  char v21; // [rsp+68h] [rbp-61h]
  int v22; // [rsp+6Ah] [rbp-5Fh]
  const char *v23; // [rsp+70h] [rbp-59h]
  __int64 (__fastcall *v24)(); // [rsp+78h] [rbp-51h]
  char v25; // [rsp+80h] [rbp-49h]
  int v26; // [rsp+82h] [rbp-47h]
  const char *v27; // [rsp+88h] [rbp-41h]
  __int64 (__fastcall *v28)(); // [rsp+90h] [rbp-39h]
  char v29; // [rsp+98h] [rbp-31h]
  int v30; // [rsp+9Ah] [rbp-2Fh]
  const char *v31; // [rsp+A0h] [rbp-29h]
  __int64 (__fastcall *v32)(); // [rsp+A8h] [rbp-21h]
  char v33; // [rsp+B0h] [rbp-19h]
  int v34; // [rsp+B2h] [rbp-17h]
  const char *v35; // [rsp+B8h] [rbp-11h]
  __int64 (__fastcall *v36)(); // [rsp+C0h] [rbp-9h]
  char v37; // [rsp+C8h] [rbp-1h]
  int v38; // [rsp+CAh] [rbp+1h]
  const char *v39; // [rsp+D0h] [rbp+7h]
  __int64 (__fastcall *v40)(); // [rsp+D8h] [rbp+Fh]

  v2 = 0;
  v22 = 0x40000;
  v15 = 0;
  v19 = "CoreFrequency";
  v17[0] = 0;
  v23 = "Power";
  v18 = 0;
  v27 = "Latency";
  v21 = 1;
  v29 = 3;
  v25 = 2;
  v20 = AcpiParseULong;
  v31 = "BmLatency";
  Pool2 = 0LL;
  v24 = AcpiParseULong;
  v35 = "Control";
  v39 = "Status";
  v26 = 0x80000;
  v28 = AcpiParseULong;
  v30 = 786432;
  v32 = AcpiParseULong;
  v33 = 4;
  v34 = 0x100000;
  v36 = AcpiParseULong;
  v37 = 5;
  v38 = 1572864;
  v40 = AcpiParseULong;
  *(_QWORD *)&v16[1] = 0LL;
  v16[0] = 1397968991;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x40u);
  v6 = AcpiEvaluateMethod(a1, v16[0], 0LL, (unsigned int **)&v16[1], &v15);
  if ( v6 < 0 )
  {
    goto LABEL_6;
  }
  v7 = *(_DWORD **)&v16[1];
  *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x30000000;
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x17u,
        (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
    }
    v6 = -1073741823;
    goto LABEL_6;
  }
  if ( !v15 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_16:
      v6 = -1073741275;
      goto LABEL_6;
    }
    v9 = 24;
LABEL_15:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v9,
      (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
    goto LABEL_16;
  }
  v10 = v7[2];
  if ( !v10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_16;
    }
    v9 = 25;
    goto LABEL_15;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(48 * v10 + 8), (ULONG)1919119952);
  if ( Pool2 )
  {
    v11 = v7 + 3;
    *Pool2 = *((unsigned __int8 *)v7 + 8);
    if ( !v7[2] )
    {
LABEL_28:
      *a2 = Pool2;
      goto LABEL_9;
    }
    while ( *v11 == 3 )
    {
      v6 = AcpiParseCore(
             v17,
             6LL,
             (unsigned __int64)(v11 + 2),
             (unsigned __int16)v11[1],
             (__int64)&Pool2[12 * v2 + 2],
             48,
             "_PSS",
             0);
      if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v13 = v2;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x1Bu,
            (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
            *(_QWORD *)v13);
        }
        goto LABEL_6;
      }
      v12 = (unsigned __int16)v11[1];
      if ( (unsigned __int16)v12 < 4u )
      {
        v12 = 4LL;
      }
      ++v2;
      v11 = (_WORD *)((char *)v11 + v12 + 4);
      if ( v2 >= v7[2] )
      {
        goto LABEL_28;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = v2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x1Au,
        (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
        (const char *)v16,
        *(_QWORD *)v14);
    }
    v6 = -1072431096;
  }
  else
  {
    v6 = -1073741670;
  }
LABEL_6:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40u);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
  v7 = *(_DWORD **)&v16[1];
LABEL_9:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)1919119952);
  }
  return (unsigned int)v6;
}
