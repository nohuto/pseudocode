/*
 * XREFs of RootHub_UcxEvtGet30PortInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RootHub_Read30PortSpeeds
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RootHub_UcxEvtGet30PortInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // edx
  __int64 v6; // r14
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // bp
  unsigned __int16 v9; // di
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // eax
  USHORT v17; // r9
  _OWORD v18[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOWORD(v18[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v18);
  v4 = *((_QWORD *)&v18[0] + 1);
  v5 = **((_DWORD **)&v18[0] + 1);
  v6 = *(_QWORD *)(*((_QWORD *)&v18[0] + 1) + 8LL);
  if ( **((_DWORD **)&v18[0] + 1) < 0x10u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_20:
      v12 = 3221225485LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
               WdfDriverGlobals,
               a2,
               v12);
    }
    v17 = 204;
LABEL_19:
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      v17,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      v5);
    goto LABEL_20;
  }
  v7 = *(_WORD *)(*((_QWORD *)&v18[0] + 1) + 4LL);
  if ( v7 != *(_WORD *)(v3 + 22) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xCDu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(unsigned __int16 *)(*((_QWORD *)&v18[0] + 1) + 4LL));
    }
    goto LABEL_20;
  }
  v5 = *(unsigned __int16 *)(*((_QWORD *)&v18[0] + 1) + 6LL);
  if ( v5 < 0xC )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_20;
    }
    v17 = 206;
    goto LABEL_19;
  }
  v8 = 0;
  v9 = 0;
  if ( *(_DWORD *)(v3 + 16) )
  {
    while ( v8 < v7 )
    {
      v10 = v9++;
      v11 = 120 * v10;
      if ( *(_BYTE *)(120 * v10 + *(_QWORD *)(v3 + 48) + 13) == 3 )
      {
        v14 = 102;
        **(_WORD **)(v6 + 8LL * v8) = v9;
        if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v11 + 17) == 1 )
        {
          v14 = 116;
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 8LL * v8) + 4LL) = v14;
        v15 = 116;
        if ( *(_BYTE *)(v3 + 56) != 1 )
        {
          v15 = 102;
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 8LL * v8) + 8LL) = v15;
        *(_BYTE *)(*(_QWORD *)(v6 + 8LL * v8) + 2LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v11 + 12);
        *(_BYTE *)(*(_QWORD *)(v6 + 8LL * v8) + 3LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v11 + 14);
        if ( *(_WORD *)(v4 + 6) >= 0x18u )
        {
          v16 = RootHub_Read30PortSpeeds(
                  v3,
                  *(_QWORD *)(*(_QWORD *)(v6 + 8LL * v8) + 16LL),
                  (unsigned __int16 *)(*(_QWORD *)(v6 + 8LL * v8) + 14LL),
                  *(_WORD *)(*(_QWORD *)(v6 + 8LL * v8) + 12LL),
                  *(_QWORD *)(*(_QWORD *)(v3 + 48) + v11 + 56),
                  *(_WORD *)(*(_QWORD *)(v3 + 48) + v11 + 54),
                  *(_BYTE *)(*(_QWORD *)(v3 + 48) + v11 + 12));
          v12 = v16;
          if ( v16 )
          {
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v12);
          }
        }
        v7 = *(_WORD *)(v4 + 4);
        ++v8;
      }
      if ( (unsigned int)v9 >= *(_DWORD *)(v3 + 16) )
      {
        break;
      }
    }
  }
  v12 = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v12);
}
