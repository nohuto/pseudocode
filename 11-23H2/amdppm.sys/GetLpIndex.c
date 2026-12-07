/*
 * XREFs of GetLpIndex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GetDevExtFromLpIndex
 *     LookupNtProcessorNumber
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall GetLpIndex(__int64 a1)
{
  unsigned int v2; // edi
  int LpIndexFromApicId; // esi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v7; // [rsp+28h] [rbp-20h]
  char v8[4]; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  char v10[4]; // [rsp+30h] [rbp-18h]

  v2 = 0;
  LpIndexFromApicId = HvlGetLpIndexFromApicId(*(unsigned int *)(a1 + 48));
  if ( LpIndexFromApicId != -1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1C00124D8,
      0LL);
    if ( GetDevExtFromLpIndex(LpIndexFromApicId) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = *(_DWORD *)(a1 + 48);
        *(_DWORD *)v8 = *(_DWORD *)(a1 + 52);
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0xFu,
          (LPGUID)&WPP_1134dcafb4bf3ea3981945bba7864b28_Traceguids,
          *(_DWORD *)v8,
          *(_DWORD *)v10);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 72) = LpIndexFromApicId;
      v4 = (_QWORD *)qword_1C0012520;
      v5 = (_QWORD *)(a1 + 32);
      if ( *(__int64 **)qword_1C0012520 != &qword_1C0012518 )
      {
        __fastfail(3u);
      }
      *v5 = &qword_1C0012518;
      *(_QWORD *)(a1 + 40) = v4;
      *v4 = v5;
      qword_1C0012520 = a1 + 32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1C00124D8);
  }
  if ( *(_DWORD *)(a1 + 72) == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = *(_DWORD *)(a1 + 48);
      LODWORD(v7) = *(_DWORD *)(a1 + 52);
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)1,
        0x10u,
        (LPGUID)&WPP_1134dcafb4bf3ea3981945bba7864b28_Traceguids,
        v7,
        v9);
    }
    return (unsigned int)-1073741823;
  }
  else if ( (int)LookupNtProcessorNumber((_DWORD *)a1) >= 0 && *(_DWORD *)(a1 + 56) != -1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1C00124D8,
      0LL);
    *(_QWORD *)(DevExts + 8LL * *(unsigned int *)(a1 + 56)) = a1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1C00124D8);
  }
  return v2;
}
