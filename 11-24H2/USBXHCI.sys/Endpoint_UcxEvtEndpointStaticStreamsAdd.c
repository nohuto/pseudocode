/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     TR_Create
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 */

__int64 __fastcall Endpoint_UcxEvtEndpointStaticStreamsAdd(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  _BYTE *v5; // rsi
  _DWORD *v6; // rbx
  _BYTE *v7; // r14
  PVOID *v8; // r12
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned int i; // r13d
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-61h]
  __int64 v17; // [rsp+30h] [rbp-59h]
  __int64 v18; // [rsp+38h] [rbp-51h]
  __int128 v19; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-1Dh]
  int v22; // [rsp+70h] [rbp-19h] BYREF
  int v23; // [rsp+74h] [rbp-15h]
  void (__fastcall *v24)(__int64); // [rsp+78h] [rbp-11h]
  __int64 v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+88h] [rbp-1h]
  int v27; // [rsp+8Ch] [rbp+3h]
  __int64 v28; // [rsp+90h] [rbp+7h]
  __int64 v29; // [rsp+98h] [rbp+Fh]
  void *v30; // [rsp+A0h] [rbp+17h]
  __int64 v31; // [rsp+100h] [rbp+77h] BYREF
  __int64 v32; // [rsp+108h] [rbp+7Fh] BYREF

  v31 = a3;
  v20 = 0;
  v23 = 0;
  v4 = a2;
  v19 = 0LL;
  v32 = 0LL;
  v5 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  a1,
                  off_14006F068);
  v6 = v5 + 160;
  v7 = v5 + 16;
  v8 = (PVOID *)(v5 + 88);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *v8,
      4u,
      0xDu,
      0x68u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)v7 + 143LL),
      *v6,
      v4);
  }
  if ( !v5[41] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = *v6;
      LODWORD(v16) = *(unsigned __int8 *)(*(_QWORD *)v7 + 143LL);
      WPP_RECORDER_SF_dd(*v8, 2u, 0xDu, 0x69u, (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids, v16, v17);
    }
    return (unsigned int)-1073741811;
  }
  if ( !(_DWORD)v4 || (unsigned int)v4 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 88LL) + 116LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v4;
      LODWORD(v17) = *v6;
      LODWORD(v16) = *(unsigned __int8 *)(*(_QWORD *)v7 + 143LL);
      WPP_RECORDER_SF_ddd(*v8, 2u, 0xDu, 0x6Au, (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids, v16, v17, v18);
    }
    return (unsigned int)-1073741811;
  }
  v23 = 0;
  v25 = 0LL;
  v28 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      v22 = -1;
    }
    else
    {
      v22 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    v22 = 56;
  }
  v30 = off_14006F220;
  v24 = Endpoint_EvtStaticStreamsCleanupCallback;
  v26 = 1;
  v9 = 1;
  v27 = 1;
  v29 = 104 * v4 + 48;
  if ( v5[1368] )
  {
    v9 = 2;
  }
  v26 = v9;
  v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, int *, __int64 *))qword_14006FE80)(
          UcxDriverGlobals,
          a1,
          &v31,
          &v22,
          &v32);
  if ( v10 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v32,
            off_14006F220);
    v12 = v11;
    *(_QWORD *)v11 = v5;
    *(_DWORD *)(v11 + 8) = v4;
    if ( (unsigned int)v4 >= 4 )
    {
      if ( (unsigned int)v4 >= 8 )
      {
        if ( (unsigned int)v4 >= 0x10 )
        {
          if ( (unsigned int)v4 >= 0x20 )
          {
            if ( (unsigned int)v4 >= 0x40 )
            {
              *(_DWORD *)(v11 + 12) = 7 - ((unsigned int)v4 < 0x80);
            }
            else
            {
              *(_DWORD *)(v11 + 12) = 5;
            }
          }
          else
          {
            *(_DWORD *)(v11 + 12) = 4;
          }
        }
        else
        {
          *(_DWORD *)(v11 + 12) = 3;
        }
      }
      else
      {
        *(_DWORD *)(v11 + 12) = 2;
      }
    }
    else
    {
      *(_DWORD *)(v11 + 12) = 1;
    }
    for ( i = 0; i < (unsigned int)v4; ++i )
    {
      v10 = TR_Create(*(_QWORD *)v5, (__int64)v5, v32, i + 1, (__int64 *)(v12 + 104LL * i + 48));
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v18) = i;
          LODWORD(v17) = *((_DWORD *)v5 + 40);
          LODWORD(v16) = *(unsigned __int8 *)(*((_QWORD *)v5 + 2) + 143LL);
          WPP_RECORDER_SF_dddd(
            *((PVOID *)v5 + 11),
            2u,
            0xDu,
            0x6Cu,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v16,
            v17,
            v18,
            v10);
        }
        return (unsigned int)v10;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v12 + 104LL * i + 48) + 72LL);
      v21 = 0;
      *((_QWORD *)&v19 + 1) = v14;
      *(_QWORD *)&v19 = 24LL;
      v20 = i + 1;
      ((void (__fastcall *)(__int64, __int64, __int128 *))qword_14006FE78)(UcxDriverGlobals, v32, &v19);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v4;
      LODWORD(v17) = *((_DWORD *)v5 + 40);
      LODWORD(v16) = *(unsigned __int8 *)(*((_QWORD *)v5 + 2) + 143LL);
      WPP_RECORDER_SF_ddd(
        *((PVOID *)v5 + 11),
        4u,
        0xDu,
        0x6Du,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v16,
        v17,
        v18);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v10;
    LODWORD(v17) = *((_DWORD *)v5 + 40);
    LODWORD(v16) = *(unsigned __int8 *)(*((_QWORD *)v5 + 2) + 143LL);
    WPP_RECORDER_SF_ddd(
      *((PVOID *)v5 + 11),
      2u,
      0xDu,
      0x6Bu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v16,
      v17,
      v18);
  }
  return (unsigned int)v10;
}
