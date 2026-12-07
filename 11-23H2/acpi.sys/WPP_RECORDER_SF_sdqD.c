/*
 * XREFs of WPP_RECORDER_SF_sdqD
 * Callers:
 *     EnableDisableDeviceTreeRegionSpace
 *     EnableDisableRegionSpacesForDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_sdqD(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  __int64 v17; // [rsp+B8h] [rbp+40h] BYREF
  va_list va1; // [rsp+B8h] [rbp+40h]
  va_list va2; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_46f050f87a9c3f86e1bf3d4ff5286087_Traceguids,
      a4,
      v12,
      v11,
      (__int64 *)va,
      4LL,
      (__int64 *)va1);
  }
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_46f050f87a9c3f86e1bf3d4ff5286087_Traceguids,
           a4,
           v6,
           v13,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
