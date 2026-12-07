/*
 * XREFs of HUBPDO_FindAndStoreMatchingInternalPipeHandle
 * Callers:
 *     HUBDSM_GettingMatchingPipeHandleOnClientResetPipe
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall HUBPDO_FindAndStoreMatchingInternalPipeHandle(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // r10
  _QWORD **v4; // rdi
  _QWORD *i; // rax
  _QWORD *v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rdx
  _QWORD *v9; // rax
  unsigned int v10; // edi
  char v12[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 456);
  v14 = 0LL;
  *(_OWORD *)v12 = 0LL;
  strcpy(v12, "(");
  v13 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, char *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, v1, v12);
  v3 = *(_QWORD *)&v12[8];
  v4 = (_QWORD **)(*(_QWORD *)(a1 + 48) + 16LL);
  for ( i = *v4; ; i = (_QWORD *)*i )
  {
    v6 = i - 1;
    if ( v4 == i )
    {
      break;
    }
    v7 = *((_DWORD *)v6 + 6);
    v8 = 0LL;
    if ( v7 )
    {
      while ( v6[9 * v8 + 7] != *(_QWORD *)(*(_QWORD *)&v12[8] + 24LL) )
      {
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= v7 )
        {
          goto LABEL_6;
        }
      }
      v9 = &v6[9 * v8 + 5];
      if ( v9 )
      {
        *(_QWORD *)(a1 + 1656) = v9;
        return 4077;
      }
      break;
    }
LABEL_6:
    ;
  }
  v10 = 4065;
  *(_DWORD *)(a1 + 1564) = -2147482112;
  *(_DWORD *)(a1 + 1560) = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      3u,
      5u,
      0x2Cu,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
      *(_QWORD *)(v3 + 24),
      v3);
  }
  return v10;
}
