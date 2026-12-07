/*
 * XREFs of InitAcpiLpiStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiEvaluateMethod
 *     AcpiParseLpiObject
 *     Display_LPI
 *     ValidateProcessorLpiStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiLpiStates(__int64 a1)
{
  int v2; // edi
  _DWORD *v3; // rcx
  const wchar_t *v5; // rdx
  USHORT v6; // r9
  UCHAR v7; // dl
  WPP_TRACE_CONTROL_BLOCK *v8; // r8
  __int64 v9; // r9
  PVOID v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v12; // rbx
  int v13; // [rsp+50h] [rbp+20h] BYREF
  PVOID v14; // [rsp+58h] [rbp+28h] BYREF
  PVOID P; // [rsp+60h] [rbp+30h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v14 = 0LL;
  v13 = 0;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x80000u);
  v2 = AcpiEvaluateMethod(a1, 1229999199, 0LL, (unsigned int **)&P, &v13);
  if ( v2 >= 0 )
  {
    v5 = *(const wchar_t **)(a1 + 64);
    *(_QWORD *)(a1 + 272) |= *(_QWORD *)(a1 + 280) & 0xE0000000000LL;
    v2 = AcpiParseLpiObject((__int64)P, v5, 0, &v14);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, (ULONG)0);
  }
  if ( v2 >= 0 )
  {
    v2 = ValidateProcessorLpiStates((__int64)v14);
    if ( v2 >= 0 )
    {
      v10 = v14;
      v2 = 0;
      v14 = 0LL;
      v11 = *(const wchar_t **)(a1 + 64);
      *(_QWORD *)(a1 + 544) = v10;
      Display_LPI((__int64)v10, v11, v8, v9);
      goto LABEL_9;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_9;
    }
    v6 = 12;
    v7 = 2;
LABEL_15:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      (ULONG)3,
      v6,
      (LPGUID)&WPP_3f00c735b857353bd4d9db51bf8c8f84_Traceguids,
      v2);
    goto LABEL_9;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
  v14 = 0LL;
  if ( v2 != -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_9;
    }
    v6 = 11;
    v7 = 3;
    goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0xAu,
      (LPGUID)&WPP_3f00c735b857353bd4d9db51bf8c8f84_Traceguids);
  }
LABEL_9:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v2 < 0 )
  {
    *(_QWORD *)(a1 + 280) &= 0xFFFFE1FFFFFFFFFFuLL;
  }
  v3 = v14;
  if ( v14 )
  {
    v12 = 0LL;
    if ( *((_DWORD *)v14 + 4) )
    {
      do
      {
        if ( *(_QWORD *)&v3[20 * v12 + 24] )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)&v3[20 * v12 + 22]);
          v3 = v14;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < v3[4] );
    }
    ExFreePoolWithTag(v3, (ULONG)0);
  }
  return (unsigned int)v2;
}
