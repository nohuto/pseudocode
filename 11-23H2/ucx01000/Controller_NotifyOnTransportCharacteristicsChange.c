/*
 * XREFs of Controller_NotifyOnTransportCharacteristicsChange @ 0x1C001AB30
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0010B60 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_NotifyOnTransportCharacteristicsChange(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 result; // rax
  _QWORD *v12; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+38h] [rbp-38h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+58h] [rbp-18h]
  void *v16; // [rsp+68h] [rbp-8h]
  _QWORD *v17; // [rsp+90h] [rbp+20h] BYREF

  v12 = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  LODWORD(v16) = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a1[33] )
  {
    v6 = -1073741637;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 != 32 || a4 != 32 )
  {
    v6 = -1073741811;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         32LL,
         &v12,
         0LL);
  if ( (v6 & 0x80000000) != 0 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  v7 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, a1[155]);
  do
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 144))(
           WdfDriverGlobals,
           a1[154],
           v7++);
    v9 = v8;
    if ( !v8 )
    {
      v6 = -1073741811;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    }
  }
  while ( *v12 != v8 );
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
  v16 = off_1C002AA60;
  *(_QWORD *)&v14 = 0LL;
  *((_QWORD *)&v14 + 1) = 0x100000001LL;
  v13 = 0LL;
  LODWORD(v13) = 56;
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD **))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         &v13,
         &v17);
  if ( (v6 & 0x80000000) != 0 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
          WdfDriverGlobals,
          v9,
          0LL);
  v17[2] = a2;
  v17[3] = *(_QWORD *)(v10 + 40);
  v17[4] = v9;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
             WdfDriverGlobals,
             a2,
             a1[156]);
  v6 = result;
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  return result;
}
