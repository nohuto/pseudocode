/*
 * XREFs of InitAcpiLpiStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_LPI
 *     Display_LPI
 *     ValidateLpiState
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InitAcpiLpiStates(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // edi
  USHORT v6; // r9
  UCHAR v7; // dl
  _DWORD *v8; // rbp
  const wchar_t *v9; // r14
  int v10; // ecx
  __int64 i; // rsi
  PVOID v12; // rcx
  const wchar_t *v13; // rdx
  _DWORD *v14; // rcx
  __int64 v15; // rbx
  char v17[4]; // [rsp+28h] [rbp-20h]
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  P = 0LL;
  v2 = AcpiEval_LPI(a1, &P);
  v5 = v2;
  if ( v2 < 0 )
  {
    P = 0LL;
    if ( v2 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0xAu,
          (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids);
      }
      goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v6 = 11;
    *(_DWORD *)v17 = v2;
    v7 = 3;
LABEL_7:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      (ULONG)3,
      v6,
      (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids,
      *(_DWORD *)v17);
    goto LABEL_17;
  }
  v8 = P;
  v9 = *(const wchar_t **)(a1 + 64);
  if ( P )
  {
    for ( i = 0LL; (unsigned int)i < v8[4]; i = (unsigned int)(i + 1) )
    {
      v10 = ValidateLpiState((__int64)&v8[20 * i + 6], 0LL, v9);
      v5 = v10;
      if ( v10 < 0 )
      {
        goto LABEL_10;
      }
    }
    v12 = P;
    v5 = 0;
    P = 0LL;
    v13 = *(const wchar_t **)(a1 + 64);
    *(_QWORD *)(a1 + 544) = v12;
    Display_LPI((__int64)v12, v13, v3, v4);
  }
  else
  {
    v5 = -1073741823;
    v10 = -1073741823;
LABEL_10:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 12;
      *(_DWORD *)v17 = v10;
      v7 = 2;
      goto LABEL_7;
    }
  }
LABEL_17:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v5 < 0 )
  {
    *(_QWORD *)(a1 + 280) &= 0xFFFDE1FFFFFFFFFFuLL;
  }
  v14 = P;
  if ( P )
  {
    v15 = 0LL;
    if ( *((_DWORD *)P + 4) )
    {
      do
      {
        if ( *(_QWORD *)&v14[20 * v15 + 24] )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)&v14[20 * v15 + 22]);
          v14 = P;
        }
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < v14[4] );
    }
    ExFreePoolWithTag(v14, (ULONG)0);
  }
  return (unsigned int)v5;
}
