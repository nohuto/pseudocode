/*
 * XREFs of Usbd_BusQueryBusInformation @ 0x1C001EBA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022940 (memmove.c)
 */

__int64 __fastcall Usbd_BusQueryBusInformation(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5)
{
  char v7; // r14
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // r15
  unsigned int v12; // ebx
  size_t v13; // rcx
  unsigned int v14; // eax
  unsigned __int16 v15; // r9
  const void *v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-48h]
  __int128 v20; // [rsp+40h] [rbp-38h] BYREF

  v20 = 0LL;
  v7 = a1;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A8C0);
  v11 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v9 + 260) > 2u && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      9,
      10,
      (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
  }
  v12 = 0;
  if ( *(_QWORD *)(v11 + 64) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        9,
        11,
        (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
    }
    return (unsigned int)-1073741637;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v10) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          9,
          14,
          (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids,
          v7);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)(v11 + 336),
        &v20);
      v13 = (unsigned __int16)v20;
      v14 = (unsigned __int16)v20 + 16;
      if ( a5 )
        *a5 = v14;
      if ( *a4 >= v14 )
      {
        v16 = (const void *)*((_QWORD *)&v20 + 1);
        *a4 = v14;
        *(_DWORD *)(a3 + 8) = v13;
        *(_QWORD *)a3 = 4000000LL;
        memmove((void *)(a3 + 12), v16, v13);
      }
      else
      {
        v12 = -1073741789;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = v14;
          v15 = 15;
          LODWORD(v18) = *a4;
LABEL_24:
          WPP_RECORDER_SF_dd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            3u,
            9u,
            v15,
            (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids,
            v18,
            v19);
          return v12;
        }
      }
      return v12;
    }
    return (unsigned int)-1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      9,
      12,
      (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids,
      v7);
  }
  if ( a5 )
    *a5 = 8;
  if ( *a4 >= 8 )
  {
    *a4 = 8;
    *(_QWORD *)a3 = 4000000LL;
    return v12;
  }
  v12 = -1073741789;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 8;
    v15 = 13;
    LODWORD(v18) = *a4;
    goto LABEL_24;
  }
  return v12;
}
