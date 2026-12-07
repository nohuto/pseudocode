/*
 * XREFs of GetNtProcessorNumber
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     LookupNtProcessorNumber
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall GetNtProcessorNumber(_DWORD *a1)
{
  int v2; // edi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  char v6[4]; // [rsp+28h] [rbp-10h]

  v2 = LookupNtProcessorNumber(a1);
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = a1[12];
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)1,
        0x32u,
        (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
        *(_DWORD *)v6);
    }
  }
  else if ( a1[14] != -1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1C001F018,
      0LL);
    *(_QWORD *)(DevExts + 8LL * (unsigned int)a1[14]) = a1;
    v3 = a1 + 8;
    v4 = (_QWORD *)qword_1C001F060;
    if ( *(__int64 **)qword_1C001F060 != &qword_1C001F058 )
    {
      __fastfail(3u);
    }
    *v3 = &qword_1C001F058;
    v3[1] = v4;
    *v4 = v3;
    qword_1C001F060 = (__int64)v3;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1C001F018);
  }
  return (unsigned int)v2;
}
