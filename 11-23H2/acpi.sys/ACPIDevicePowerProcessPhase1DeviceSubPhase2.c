/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     WPP_RECORDER_SF_qLdqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase2(__int64 a1)
{
  _QWORD *v1; // rbx
  char v2; // si
  __int64 v3; // rax
  int v5; // ebp
  __int64 *v6; // r14
  int v7; // eax
  __int64 v8; // rdx
  const char *v9; // rcx
  const char *v10; // r8
  __int64 result; // rax
  const char *v12; // rcx
  __int64 v13; // r8
  const char *v14; // rdx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-48h]

  v1 = *(_QWORD **)(a1 + 40);
  v2 = 0;
  v3 = *(int *)(a1 + 104);
  v5 = 0;
  *(_DWORD *)(a1 + 212) = 5;
  v6 = (__int64 *)v1[v3 + 57];
  if ( !v6 )
  {
    v12 = (const char *)&qword_1C00622D0;
    v13 = 0LL;
    v14 = (const char *)&qword_1C00622D0;
    if ( v1 )
    {
      v15 = v1[1];
      v13 = (__int64)v1;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v12 = (const char *)v1[76];
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v14 = (const char *)v1[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLdqss(WPP_GLOBAL_Control->AutoLogContext, (__int64)v14, v13, 0x3Au, v16, a1, 0, 5, v13, v12, v14);
    }
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 56) |= 0x1000000u;
  v7 = AMLIAsyncEvalObject(v6, 0LL, 0, 0LL);
  v9 = (const char *)&qword_1C00622D0;
  v5 = v7;
  v10 = (const char *)&qword_1C00622D0;
  if ( v1 )
  {
    v8 = v1[1];
    v2 = (char)v1;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v9 = (const char *)v1[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v10 = (const char *)v1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      (__int64)v10,
      0x39u,
      (int)ACPIDeviceCompleteGenericPhase,
      a1,
      v7,
      *(_DWORD *)(a1 + 212),
      v2,
      v9,
      v10);
  }
  result = 259LL;
  if ( v5 != 259 )
  {
LABEL_16:
    ACPIDeviceCompleteGenericPhase((__int64)v6, v5, 0LL, a1);
    return 0LL;
  }
  return result;
}
