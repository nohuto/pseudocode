/*
 * XREFs of HUBFDO_RegisterSleepstudyBlockerReasons
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_RegisterSleepstudyBlockerReason
 *     HUBFDO_UnregisterSleepstudyBlockerReasons
 *     SleepstudyHelper_GenerateGuid
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_RegisterSleepstudyBlockerReasons(__int64 a1, __int64 a2)
{
  int v4; // ebx
  const wchar_t *v5; // r8
  unsigned __int64 v6; // r9
  __int16 v7; // cx
  __int64 v8; // rdx
  __int64 v9; // r10
  USHORT v10; // r9
  char v12[8]; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  char *v14; // [rsp+38h] [rbp-C8h]
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h] BYREF
  __int128 v20; // [rsp+90h] [rbp-70h] BYREF
  char v21; // [rsp+A0h] [rbp-60h] BYREF

  v13 = 0x2000000LL;
  v14 = &v21;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  SleepstudyHelper_GenerateGuid(0LL, a1, (GUID *)&v17);
  if ( !qword_1C006DD70 || (v4 = qword_1C006DD70(a1, &v13), v4 == -1073741637) )
  {
    if ( (v13 & 1) != 0
      || (v13 & 0x10000) != 0
      || (unsigned __int16)v13 > WORD1(v13)
      || WORD1(v13) == 0xFFFF
      || !v14 && (_DWORD)v13 )
    {
      v4 = -1073741811;
    }
    else
    {
      v5 = L"Sleepstudy Unsupported";
      v6 = (unsigned __int64)WORD1(v13) >> 1;
      v7 = 0;
      if ( L"Sleepstudy Unsupported" )
      {
        v4 = 0;
        v8 = 22LL;
        if ( v6 )
        {
          v9 = v14 - (char *)L"Sleepstudy Unsupported";
          while ( v8 )
          {
            --v8;
            *(const wchar_t *)((char *)v5 + v9) = *v5;
            ++v7;
            ++v5;
            if ( !--v6 )
            {
              goto LABEL_15;
            }
          }
        }
        else
        {
LABEL_15:
          if ( v8 )
          {
            v4 = -2147483643;
          }
        }
      }
      else
      {
        v4 = -1073741811;
      }
      LOWORD(v13) = 2 * v7;
    }
  }
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 101;
LABEL_31:
      *(_DWORD *)v12 = v4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 2520),
        2u,
        2u,
        v10,
        &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
        *(_QWORD *)v12,
        v13);
      goto LABEL_32;
    }
    goto LABEL_32;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 336, (GUID *)&v18);
  v15 = v18;
  v16 = v17;
  v4 = HUBFDO_RegisterSleepstudyBlockerReason(
         a2,
         &v16,
         (__int64)&v13,
         &v15,
         (__int64)L"Suspend unsupported by parent",
         (_QWORD *)(a2 + 2616));
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 102;
      goto LABEL_31;
    }
LABEL_32:
    HUBFDO_UnregisterSleepstudyBlockerReasons((_QWORD *)a2);
    return (unsigned int)v4;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 672, (GUID *)&v19);
  v16 = v19;
  v15 = v17;
  v4 = HUBFDO_RegisterSleepstudyBlockerReason(
         a2,
         &v15,
         (__int64)&v13,
         &v16,
         (__int64)L"Suspend unsupported by hardware",
         (_QWORD *)(a2 + 2624));
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 103;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, (GUID *)&v20);
  v16 = v20;
  v15 = v17;
  v4 = HUBFDO_RegisterSleepstudyBlockerReason(
         a2,
         &v15,
         (__int64)&v13,
         &v16,
         (__int64)L"Selective Suspend Disabled By User",
         (_QWORD *)(a2 + 2632));
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 104;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  return (unsigned int)v4;
}
