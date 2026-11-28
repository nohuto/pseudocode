/*
 * XREFs of USBPORTStyle_LegacyGetUnicodeName @ 0x1C000AB50
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C0012890 (_UcxIoDeviceControl.c)
 * Callees:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C000ADA0 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C000B19C (USBPORTStyle_UserGetControllerKey.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022940 (memmove.c)
 */

__int64 __fastcall USBPORTStyle_LegacyGetUnicodeName(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // ebp
  int *v7; // r12
  void *v10; // r8
  __int64 (__fastcall *v12)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  PWDF_DRIVER_GLOBALS v14; // rcx
  int v15; // eax
  int v16; // edx
  int v17; // esi
  unsigned int v18; // edi
  int v19; // r14d
  _DWORD *v20; // rbx
  _DWORD *Pool2; // rax
  __int64 v22; // r9
  _DWORD *v23; // r8
  unsigned int v24; // eax
  unsigned int v25; // ecx
  int v26; // edx
  int v27; // ecx
  __int64 v29; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v7 = (int *)a6;
  v29 = 0LL;
  v10 = off_1C002A848;
  v12 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
  v14 = WdfDriverGlobals;
  *(_DWORD *)a6 = 0;
  a6 = *(_QWORD *)(v12(v14, a1, v10) + 8);
  if ( a3 < 6 )
    return 3221225507LL;
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v29,
          0LL);
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        5,
        13,
        (__int64)&WPP_f4e80384c62a328ce6d2fbb541f7a1fb_Traceguids,
        v15);
    }
    return 3221225507LL;
  }
  else
  {
    v17 = 5;
    v18 = 22;
    v19 = a5;
    while ( 1 )
    {
      v20 = 0LL;
      if ( v17 <= 0 )
        break;
      --v17;
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, v18, 1145260117LL);
      v20 = Pool2;
      if ( !Pool2 )
        return 3221225626LL;
      Pool2[2] = v18;
      v22 = v18 - 16;
      v23 = Pool2 + 4;
      if ( v19 == 2229284 )
      {
        *Pool2 = 2;
        USBPORTStyle_UserGetControllerKey(a1, Pool2, v23, v22);
      }
      else
      {
        *Pool2 = 7;
        USBPORTStyle_UserGetRootHubName(*(_QWORD *)(a6 + 344), Pool2, v23, v22);
      }
      if ( v20[1] != 7 )
        break;
      v18 = v20[3];
      ExFreePoolWithTag(v20, 0x44434855u);
    }
    if ( v20[1] )
    {
      v6 = -1073741823;
    }
    else
    {
      v24 = v20[4];
      v25 = v24 + 4;
      if ( v24 + 4 >= v24 )
      {
        v26 = 0;
      }
      else
      {
        v25 = -1;
        v26 = -1073741675;
      }
      *(_DWORD *)v29 = v25;
      if ( a3 < v25 || v26 < 0 )
      {
        *(_WORD *)(v29 + 4) = 0;
        v27 = 6;
      }
      else
      {
        memmove((void *)(v29 + 4), v20 + 5, (unsigned int)v20[4]);
        v27 = *(_DWORD *)v29;
      }
      *v7 = v27;
    }
    ExFreePoolWithTag(v20, 0x44434855u);
    return v6;
  }
}
