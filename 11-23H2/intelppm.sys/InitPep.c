/*
 * XREFs of InitPep
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RegisterPepDevice
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitPep(__int64 a1)
{
  int v2; // esi
  __int64 *v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  char v8; // dl
  char v9; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = RegisterPepDevice((PDEVICE_OBJECT *)a1);
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xAu,
        (LPGUID)&WPP_d8fc40cfe1e5329dd388ef68cabc8a2c_Traceguids,
        v2);
    }
  }
  else
  {
    v3 = (__int64 *)(a1 + 1120);
    if ( !*(_DWORD *)(a1 + 80) )
    {
      ((void (__fastcall *)(_QWORD, __int64))qword_1C001F378)(*(unsigned int *)(a1 + 56), *v3);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1C001F018,
      0LL);
    if ( !PepLpiInitialized )
    {
      v5 = *(_QWORD *)(a1 + 280);
      if ( (v5 & 0x100000000000LL) != 0 && (v5 & 0xE0000000000LL) != 0 )
      {
        v6 = *v3;
        v9 = 0;
        v7 = PoFxProcessorNotification(v6, 34LL, (__int64)&v9);
        v8 = 0;
        if ( v7 >= 0 )
        {
          v8 = v9;
        }
        PepLpiDisabled = v8;
      }
      PepLpiInitialized = 1;
    }
    if ( PepLpiDisabled )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFE1FFFFFFFFFFuLL;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1C001F018);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)v2;
}
