/*
 * XREFs of ValidatePerfDomainSymmetry
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     ResetEnumerationContext
 *     ValidateCpcSymmetry
 *     ValidatePctPtcSymmetry
 *     ValidatePepPerformanceSymmetry
 *     ValidatePssSymmetry
 *     ValidateTssSymmetry
 *     WPP_RECORDER_SF_ddii
 */

__int64 __fastcall ValidatePerfDomainSymmetry(__int64 a1)
{
  unsigned int v2; // esi
  void (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v11; // [rsp+20h] [rbp-50h]
  _OWORD v12[2]; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+50h] BYREF

  v2 = 0;
  v14 = 0LL;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  memset(v12, 0, sizeof(v12));
  v3(WdfDriverGlobals, qword_1C00124D8, 0LL);
  if ( (unsigned int)GetPerfDomain(a1, (__int64)v12, &v13) != 1 )
  {
    v4 = 0LL;
    ResetEnumerationContext((__int64 *)v12);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v12, &v14) )
    {
      v7 = v14;
      if ( v14 != a1 )
      {
        v8 = *(_QWORD *)(a1 + 280);
        if ( (v8 & 0x10FF300000LL) != (*(_QWORD *)(v14 + 280) & 0x10FF300000LL) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_ddii(WPP_GLOBAL_Control->AutoLogContext, v8 & 0x10FF300000LL, v5, v6, v11);
          }
          v8 = *(_QWORD *)(a1 + 280);
          v4 |= (*(_QWORD *)(v7 + 280) ^ v8) & 0x10FF300000LL;
        }
        if ( (v8 & 0x70000000) != 0 )
        {
          if ( (int)ValidatePctPtcSymmetry(
                      *(_DWORD *)(a1 + 52),
                      (_BYTE *)(a1 + 424),
                      *(_DWORD *)(v7 + 52),
                      a1 + 424,
                      "_PCT") < 0 )
          {
            v4 |= 0x70000000uLL;
          }
          if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0
            && (int)ValidatePssSymmetry(
                      *(_DWORD *)(a1 + 52),
                      *(unsigned int **)(a1 + 456),
                      *(unsigned int *)(v7 + 52),
                      *(_DWORD **)(v7 + 456),
                      "XPSS") < 0 )
          {
            v4 |= 0x40000000uLL;
          }
          if ( (*(_DWORD *)(a1 + 280) & 0x30000000) != 0
            && (int)ValidatePssSymmetry(
                      *(_DWORD *)(a1 + 52),
                      *(unsigned int **)(a1 + 448),
                      *(unsigned int *)(v7 + 52),
                      *(_DWORD **)(v7 + 448),
                      "_PSS") < 0 )
          {
            v4 |= 0x30000000uLL;
          }
        }
        if ( (*(_DWORD *)(a1 + 280) & 0x3300000) != 0 )
        {
          if ( (int)ValidatePctPtcSymmetry(
                      *(_DWORD *)(a1 + 52),
                      (_BYTE *)(a1 + 480),
                      *(_DWORD *)(v7 + 52),
                      a1 + 480,
                      "_PTC") < 0 )
          {
            v4 |= 0x3300000uLL;
          }
          if ( (int)ValidateTssSymmetry(
                      *(_DWORD *)(a1 + 52),
                      *(unsigned int **)(a1 + 504),
                      *(unsigned int *)(v7 + 52),
                      *(_DWORD **)(v7 + 504)) < 0 )
          {
            v4 |= 0x3300000uLL;
          }
        }
        if ( (*(_DWORD *)(a1 + 280) & 0x8000000) != 0
          && (int)ValidateCpcSymmetry(
                    *(_DWORD *)(a1 + 52),
                    *(_QWORD *)(a1 + 592),
                    *(_DWORD *)(v7 + 52),
                    *(_QWORD *)(v7 + 592)) < 0 )
        {
          v4 |= 0x8000000uLL;
        }
        if ( (*(_QWORD *)(a1 + 280) & 0x1000000000LL) != 0
          && (int)ValidatePepPerformanceSymmetry(
                    *(_DWORD *)(a1 + 52),
                    *(_QWORD *)(a1 + 1192),
                    *(unsigned int *)(v7 + 52),
                    *(_QWORD *)(v7 + 1192)) < 0 )
        {
          v4 |= 0x1000000000uLL;
        }
      }
    }
    ResetEnumerationContext((__int64 *)v12);
    if ( !(unsigned int)EnumerateNextDevice((__int64 *)v12, &v14) )
    {
      v9 = ~v4;
      do
      {
        *(_QWORD *)(v14 + 280) &= v9;
      }
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v12, &v14) );
    }
    v2 = (*(_QWORD *)(a1 + 280) & 0x10FF300000LL) == 0 ? 0xC0000001 : 0;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C00124D8);
  return v2;
}
