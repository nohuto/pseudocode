/*
 * XREFs of _UcxControllerNotifyTransportCharacteristicsChange @ 0x1C001D5D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UcxControllerNotifyTransportCharacteristicsChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *result; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-18h] BYREF
  _QWORD **v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF

  v16 = 0LL;
  v13 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A870);
  v15 = &v14;
  v14 = &v14;
  while ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 1264))(
            WdfDriverGlobals,
            *(_QWORD *)(v4 + 1248),
            &v16) >= 0 )
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v16,
                     off_1C002AA60);
    v6 = v15;
    if ( *v15 != &v14 )
      goto LABEL_13;
    v5[1] = v15;
    *v5 = &v14;
    *v6 = v5;
    v15 = (_QWORD **)v5;
  }
  result = v14;
  v8 = (_QWORD *)*v14;
  if ( &v14 != v14 )
  {
    v9 = (_QWORD *)*v14;
    while ( (_QWORD *)v9[1] == result )
    {
      v10 = (_QWORD *)result[1];
      if ( (_QWORD *)*v10 != result )
        break;
      *v10 = v9;
      v9[1] = v10;
      v16 = result[2];
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015
                                                                                                + 2160))(
              WdfDriverGlobals,
              v16,
              32LL,
              &v13,
              0LL);
      if ( v11 < 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          v16,
          (unsigned int)v11);
      v12 = v13;
      *(_DWORD *)(v13 + 8) = 1;
      *(_DWORD *)(v12 + 12) = *(_DWORD *)a3;
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(a3 + 16);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
        WdfDriverGlobals,
        v16,
        0LL,
        32LL);
      result = v8;
      v8 = (_QWORD *)*v8;
      v9 = v8;
      if ( &v14 == result )
        return result;
    }
LABEL_13:
    __fastfail(3u);
  }
  return result;
}
