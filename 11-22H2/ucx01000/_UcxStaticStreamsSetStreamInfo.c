/*
 * XREFs of _UcxStaticStreamsSetStreamInfo @ 0x1C000E1C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxStaticStreamsSetStreamInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  __int64 result; // rax
  int v12; // r9d

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A9E8);
  v5 = *(_QWORD *)(v4 + 24);
  v6 = *(_QWORD *)(v4 + 16);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_12;
    v12 = 13;
    goto LABEL_10;
  }
  if ( *(_DWORD *)a3 != 24 )
  {
    *(_BYTE *)(v5 + 32) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        10,
        14,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        24,
        *(_DWORD *)a3);
    }
    goto LABEL_12;
  }
  v7 = *(unsigned int *)(v5 + 28);
  *(_DWORD *)(v5 + 28) = v7 + 1;
  if ( (unsigned int)(v7 + 1) > *(_DWORD *)(v4 + 4) )
  {
    *(_BYTE *)(v5 + 32) = 1;
  }
  else if ( (_DWORD)v7 + 1 == *(_DWORD *)(a3 + 16) )
  {
    if ( *(_QWORD *)(a3 + 8) )
    {
      v8 = *(_QWORD *)(v4 + 32);
      v9 = 9 * v7;
      *(_DWORD *)(v8 + 8 * v9 + 4) = v7;
      *(_DWORD *)(v8 + 8 * v9) = 1836217427;
      *(_QWORD *)(v8 + 8 * v9 + 8) = v4;
      *(_DWORD *)(v8 + 8 * v9 + 28) = 2;
      *(_BYTE *)(v8 + 8 * v9 + 25) = *(_BYTE *)(v6 + 25);
      *(_BYTE *)(v8 + 8 * v9 + 24) = 1;
      *(_DWORD *)(v8 + 8 * v9 + 36) = *(_DWORD *)(v6 + 36);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(a3 + 8),
        UcxStaticStreamsSetStreamInfo,
        217LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
      v10 = (_QWORD *)(v8 + 16 + 8 * v9);
      *v10 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(v8 + 8 * v9 + 48) = v10;
      result = *(unsigned int *)(a3 + 16);
      *(_DWORD *)(v8 + 8 * v9 + 64) = result;
      return result;
    }
    *(_BYTE *)(v5 + 32) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 16;
      goto LABEL_10;
    }
  }
  else
  {
    *(_BYTE *)(v5 + 32) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 15;
LABEL_10:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        10,
        v12,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids);
    }
  }
LABEL_12:
  result = *(_QWORD *)(v6 + 64);
  if ( *(_BYTE *)(result + 1017) )
    __debugbreak();
  return result;
}
