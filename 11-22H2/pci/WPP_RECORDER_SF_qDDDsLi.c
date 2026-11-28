/*
 * XREFs of WPP_RECORDER_SF_qDDDsLi @ 0x1C00043DC
 * Callers:
 *     PciLogDeviceEndDStateTransition @ 0x1C000327C (PciLogDeviceEndDStateTransition.c)
 *     PciLogDeviceBeginDStateTransition @ 0x1C000404C (PciLogDeviceBeginDStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qDDDsLi(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // rax
  int v13; // [rsp+28h] [rbp-79h]
  __int64 v14; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va; // [rsp+F0h] [rbp+4Fh]
  __int64 v16; // [rsp+F8h] [rbp+57h] BYREF
  va_list va1; // [rsp+F8h] [rbp+57h]
  __int64 v18; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+100h] [rbp+5Fh]
  __int64 v20; // [rsp+108h] [rbp+67h] BYREF
  va_list va3; // [rsp+108h] [rbp+67h]
  const char *v22; // [rsp+110h] [rbp+6Fh]
  __int64 v23; // [rsp+118h] [rbp+77h] BYREF
  va_list va4; // [rsp+118h] [rbp+77h]
  va_list va5; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD);
  v22 = va_arg(va4, const char *);
  va_copy(va5, va4);
  v23 = va_arg(va5, _QWORD);
  v5 = v22;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v22 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v22[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v22;
    if ( !v22 )
      v12 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      4LL,
      v12,
      v11,
      (__int64 *)va4,
      4LL,
      va5,
      8LL,
      0LL);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
  }
  LOWORD(v13) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           6LL,
           &WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
           v13,
           (__int64 *)va,
           8LL,
           (__int64 *)va1);
}
