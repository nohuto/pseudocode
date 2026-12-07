/*
 * XREFs of DynamicLock_Create
 * Callers:
 *     Command_Create
 *     Controller_Create
 *     Interrupter_CreateInterrupter
 *     RootHub_InitializeReadModifyWriteLock
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall DynamicLock_Create(__int64 a1, void *a2, int a3, __int64 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  USHORT v11; // r9
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-38h] BYREF
  __int128 v14; // [rsp+3Ch] [rbp-34h]
  int v15; // [rsp+4Ch] [rbp-24h]
  int v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+54h] [rbp-1Ch]
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  void *v20; // [rsp+68h] [rbp-8h]
  __int64 v21; // [rsp+90h] [rbp+20h] BYREF

  v21 = 0LL;
  v12 = 0LL;
  v15 = 0;
  v19 = 0LL;
  v20 = off_1C00651D0;
  v18 = a1;
  v13 = 56;
  v16 = 1;
  v17 = 1;
  v14 = 0LL;
  if ( a3 == 1 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01023 + 2496))(
           WdfDriverGlobals,
           &v13,
           &v21);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
             WdfDriverGlobals,
             v21,
             off_1C00651D0);
      *(_DWORD *)v9 = 1;
      *(_QWORD *)(v9 + 8) = v21;
      goto LABEL_4;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v8;
    }
    v11 = 10;
LABEL_9:
    WPP_RECORDER_SF_d(a2, 2u, 1u, v11, (LPGUID)&WPP_9f361d353f7233e73cc38b6fc433503f_Traceguids, v7);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01023 + 2520))(
         WdfDriverGlobals,
         &v13,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v8;
    }
    v11 = 11;
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v12,
         off_1C00651D0);
  *(_DWORD *)v9 = a3;
  *(_QWORD *)(v9 + 8) = v12;
LABEL_4:
  *a4 = v9;
  return v8;
}
