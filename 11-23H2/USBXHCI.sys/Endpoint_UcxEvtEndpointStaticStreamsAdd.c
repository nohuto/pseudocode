/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TR_Create
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 */

__int64 __fastcall Endpoint_UcxEvtEndpointStaticStreamsAdd(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r14d
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  _DWORD *v8; // r12
  int v9; // eax
  int v10; // eax
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-61h]
  char v18[4]; // [rsp+28h] [rbp-61h]
  __int64 v19; // [rsp+30h] [rbp-59h]
  char v20[4]; // [rsp+30h] [rbp-59h]
  __int64 v21; // [rsp+38h] [rbp-51h]
  char v22[4]; // [rsp+38h] [rbp-51h]
  char v23[4]; // [rsp+40h] [rbp-49h]
  __int64 v24; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-31h]
  __int128 v26; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-19h]
  int v28; // [rsp+74h] [rbp-15h]
  _QWORD v29[3]; // [rsp+78h] [rbp-11h] BYREF
  int v30; // [rsp+90h] [rbp+7h]
  int v31; // [rsp+94h] [rbp+Bh]
  __int64 v32; // [rsp+98h] [rbp+Fh]
  __int64 v33; // [rsp+A0h] [rbp+17h]
  void *v34; // [rsp+A8h] [rbp+1Fh]
  __int64 v35; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v36; // [rsp+108h] [rbp+7Fh]

  v35 = a3;
  v27 = 0;
  HIDWORD(v29[0]) = 0;
  v3 = 0;
  v5 = a2;
  v26 = 0LL;
  v24 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00651A8);
  v7 = v6;
  v8 = (_DWORD *)(v6 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = v5;
    *(_DWORD *)v20 = *v8;
    *(_DWORD *)v18 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 135LL);
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v6 + 80),
      4u,
      0xDu,
      0x62u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(_DWORD *)v18,
      *(_DWORD *)v20,
      *(_DWORD *)v22);
  }
  if ( !*(_BYTE *)(v7 + 37) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = *v8;
      LODWORD(v17) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v7 + 80),
        2u,
        0xDu,
        0x63u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v17,
        v19);
    }
    return (unsigned int)-1073741811;
  }
  if ( !(_DWORD)v5 || (unsigned int)v5 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 88LL) + 116LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = v5;
      LODWORD(v19) = *v8;
      LODWORD(v17) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v7 + 80),
        2u,
        0xDu,
        0x64u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v17,
        v19,
        v21);
    }
    return (unsigned int)-1073741811;
  }
  v34 = off_1C0065338;
  v29[0] = 56LL;
  v30 = 1;
  v29[1] = Endpoint_EvtStaticStreamsCleanupCallback;
  v9 = 1;
  v31 = 1;
  v29[2] = 0LL;
  v32 = 0LL;
  v33 = 104 * v5 + 48;
  if ( *(_BYTE *)(v7 + 1344) )
  {
    v9 = 2;
  }
  v30 = v9;
  v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD *, __int64 *))qword_1C0066880)(
          UcxDriverGlobals,
          a1,
          &v35,
          v29,
          &v24);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            v24,
            off_1C0065338);
    v13 = v12;
    *(_QWORD *)v12 = v7;
    *(_DWORD *)(v12 + 8) = v5;
    if ( (unsigned int)v5 >= 4 )
    {
      if ( (unsigned int)v5 >= 8 )
      {
        if ( (unsigned int)v5 >= 0x10 )
        {
          if ( (unsigned int)v5 >= 0x20 )
          {
            if ( (unsigned int)v5 >= 0x40 )
            {
              if ( (unsigned int)v5 >= 0x80 )
              {
                *(_DWORD *)(v12 + 12) = 7;
              }
              else
              {
                *(_DWORD *)(v12 + 12) = 6;
              }
            }
            else
            {
              *(_DWORD *)(v12 + 12) = 5;
            }
          }
          else
          {
            *(_DWORD *)(v12 + 12) = 4;
          }
        }
        else
        {
          *(_DWORD *)(v12 + 12) = 3;
        }
      }
      else
      {
        *(_DWORD *)(v12 + 12) = 2;
      }
    }
    else
    {
      *(_DWORD *)(v12 + 12) = 1;
    }
    v25 = v12 + 48;
    while ( 1 )
    {
      v36 = v3 + 1;
      v11 = TR_Create(*(_QWORD *)v7, v7, v24, v3 + 1, (__int64 *)(104LL * v3 + v13 + 48));
      if ( v11 < 0 )
      {
        break;
      }
      v14 = v25;
      v3 = v36;
      v15 = *(_QWORD *)(*(_QWORD *)v25 + 72LL);
      v28 = 0;
      *((_QWORD *)&v26 + 1) = v15;
      *(_QWORD *)&v26 = 24LL;
      v27 = v36;
      ((void (__fastcall *)(__int64, __int64, __int128 *))qword_1C0066878)(UcxDriverGlobals, v24, &v26);
      v25 = v14 + 104;
      if ( v3 >= (unsigned int)v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = v5;
          LODWORD(v19) = *v8;
          LODWORD(v17) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
          WPP_RECORDER_SF_ddd(
            *(PVOID *)(v7 + 80),
            4u,
            0xDu,
            0x67u,
            (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
            v17,
            v19,
            v21);
        }
        return 0;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = v11;
      LODWORD(v21) = v3;
      LODWORD(v19) = *v8;
      LODWORD(v17) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(v7 + 80),
        2u,
        0xDu,
        0x66u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v17,
        v19,
        v21,
        *(_DWORD *)v23);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v21) = v10;
    LODWORD(v19) = *v8;
    LODWORD(v17) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v7 + 80),
      2u,
      0xDu,
      0x65u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      v17,
      v19,
      v21);
  }
  return (unsigned int)v11;
}
