/*
 * XREFs of WPP_RECORDER_SF_qdqqcq @ 0x1C0012668
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqcq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+28h] [rbp-61h]
  _BYTE v8[16]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+E0h] [rbp+57h] BYREF
  va_list va; // [rsp+E0h] [rbp+57h]
  __int64 v11; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+5Fh]
  __int64 v13; // [rsp+F0h] [rbp+67h] BYREF
  va_list va2; // [rsp+F0h] [rbp+67h]
  __int64 v15; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+F8h] [rbp+6Fh]
  __int64 v17; // [rsp+100h] [rbp+77h]
  va_list va4; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  v17 = va_arg(va4, _QWORD);
  v8[0] = 7;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
      43LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      (__int64 *)va3,
      8LL,
      v8,
      1LL,
      va4,
      8LL,
      0LL);
  LOWORD(v7) = 43;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           v8,
           1LL,
           va4,
           8LL,
           0LL);
}
