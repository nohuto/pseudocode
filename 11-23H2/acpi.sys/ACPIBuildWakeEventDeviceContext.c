/*
 * XREFs of ACPIBuildWakeEventDeviceContext
 * Callers:
 *     ACPIBuildProcessDevicePhasePrw
 * Callees:
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_sLqss
 *     WPP_RECORDER_SF_sqss
 */

__int64 __fastcall ACPIBuildWakeEventDeviceContext(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rsi
  char v4; // dl
  const char *v6; // rax
  const char *v7; // r8
  __int64 v8; // r9
  ULONG_PTR v10; // r14
  int v11; // eax
  ULONG_PTR v12; // rdx
  unsigned int v13; // r10d
  const char *v14; // rax
  const char *v15; // r8
  __int64 v16; // r9
  const char *v17; // rax
  const char *v18; // r10
  __int64 v19; // r8
  __int64 v20; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(BugCheckParameter3 + 32);
  v4 = 0;
  if ( *(_DWORD *)v2 >= 2u )
  {
    v10 = BugCheckParameter2 + 968;
    v11 = AMLIGetNameSpaceObject(*(_BYTE **)(v2 + 40), 0LL, (_QWORD *)(BugCheckParameter2 + 968), 0);
    v12 = 0LL;
    v13 = v11;
    if ( v11 < 0 )
    {
      v14 = (const char *)&qword_1C00622D0;
      v15 = (const char *)&qword_1C00622D0;
      if ( BugCheckParameter2 )
      {
        v16 = *(_QWORD *)(BugCheckParameter2 + 8);
        v12 = BugCheckParameter2;
        if ( (v16 & 0x200000000000LL) != 0 )
        {
          v14 = *(const char **)(BugCheckParameter2 + 608);
          if ( (v16 & 0x400000000000LL) != 0 )
          {
            v15 = *(const char **)(BugCheckParameter2 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          v12,
          (__int64)v15,
          0x12u,
          BugCheckParameter4,
          *(const char **)(v2 + 40),
          v13,
          v12,
          v14,
          v15);
      }
      KeBugCheckEx(0xA5u, 6uLL, BugCheckParameter2, BugCheckParameter3, *(_QWORD *)(v2 + 40));
    }
    if ( *(_WORD *)(**(_QWORD **)v10 + 66LL) != 6 )
    {
      v17 = (const char *)&qword_1C00622D0;
      v18 = (const char *)&qword_1C00622D0;
      if ( BugCheckParameter2 )
      {
        v19 = *(_QWORD *)(BugCheckParameter2 + 8);
        LOBYTE(v12) = BugCheckParameter2;
        if ( (v19 & 0x200000000000LL) != 0 )
        {
          v17 = *(const char **)(BugCheckParameter2 + 608);
          if ( (v19 & 0x400000000000LL) != 0 )
          {
            v18 = *(const char **)(BugCheckParameter2 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x13u,
          BugCheckParameter4,
          *(const char **)(v2 + 40),
          v12,
          v17,
          v18);
      }
      KeBugCheckEx(0xA5u, 0x19uLL, BugCheckParameter2, BugCheckParameter3, *(_QWORD *)(v2 + 40));
    }
    v20 = *(_QWORD *)(BugCheckParameter3 + 32);
    if ( *(_WORD *)(v20 + 50) != 1 )
    {
      KeBugCheckEx(0xA5u, 4uLL, BugCheckParameter2, BugCheckParameter3, *(unsigned __int16 *)(v20 + 50));
    }
    *(_DWORD *)(BugCheckParameter2 + 976) = *(_DWORD *)(v20 + 64);
    _InterlockedOr64((volatile signed __int64 *)(BugCheckParameter2 + 1008), 0x4000000000uLL);
    return v13;
  }
  else
  {
    v6 = (const char *)&qword_1C00622D0;
    v7 = (const char *)&qword_1C00622D0;
    if ( BugCheckParameter2 )
    {
      v8 = *(_QWORD *)(BugCheckParameter2 + 8);
      v4 = BugCheckParameter2;
      if ( (v8 & 0x200000000000LL) != 0 )
      {
        v6 = *(const char **)(BugCheckParameter2 + 608);
        if ( (v8 & 0x400000000000LL) != 0 )
        {
          v7 = *(const char **)(BugCheckParameter2 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xAu,
        0x11u,
        &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
        13,
        v4,
        v6,
        v7);
    }
    return 3221225485LL;
  }
}
