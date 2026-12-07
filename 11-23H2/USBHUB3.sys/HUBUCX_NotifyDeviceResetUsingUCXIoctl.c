/*
 * XREFs of HUBUCX_NotifyDeviceResetUsingUCXIoctl
 * Callers:
 *     HUBDSM_NotifyingDeviceResetToUCXAfterReset2
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBUCX_NotifyDeviceResetUsingUCXIoctl(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  __int64 v3; // r14
  _QWORD **v5; // rbx
  _QWORD *i; // rax
  _QWORD *v7; // rdx
  __int64 j; // r8
  _QWORD *k; // rax
  __int64 v10; // rax
  __int64 m; // rdx
  _QWORD *v12; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0LL;
  v3 = 0LL;
  if ( v1 && *(_DWORD *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 120);
    v5 = (_QWORD **)(v1 + 16);
    for ( i = *(_QWORD **)(v1 + 16); ; i = (_QWORD *)*i )
    {
      v7 = i - 1;
      if ( v5 == i )
      {
        break;
      }
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)v7 + 6); j = (unsigned int)(j + 1) )
      {
        if ( LODWORD(v7[9 * j + 6]) == 4 )
        {
          if ( !v3 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                2u,
                5u,
                0x16u,
                &WPP_e357673766b030573709eddce5304229_Traceguids);
            }
            LODWORD(k) = -1073741811;
LABEL_16:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(k) = WPP_RECORDER_SF_d(
                             *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                             2u,
                             5u,
                             0x17u,
                             &WPP_e357673766b030573709eddce5304229_Traceguids,
                             (_DWORD)k);
            }
            if ( v1 )
            {
              for ( k = *v5; ; k = (_QWORD *)*k )
              {
                v12 = k - 1;
                if ( v5 == k )
                {
                  break;
                }
                for ( m = 0LL; (unsigned int)m < *((_DWORD *)v12 + 6); m = (unsigned int)(m + 1) )
                {
                  if ( LODWORD(v12[9 * m + 6]) == 5 )
                  {
                    LODWORD(v12[9 * m + 6]) = 4;
                  }
                }
              }
            }
            return (int)k;
          }
          LODWORD(v7[9 * j + 6]) = 5;
          *(_QWORD *)(v3 + 8 * v2) = v7[9 * j + 5];
          v2 = (unsigned int)(v2 + 1);
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 432),
          0LL);
  *(_OWORD *)v10 = 0LL;
  *(_OWORD *)(v10 + 16) = 0LL;
  *(_OWORD *)(v10 + 32) = 0LL;
  *(_DWORD *)v10 = 48;
  *(_QWORD *)(v10 + 8) = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 248LL);
  *(_QWORD *)(v10 + 16) = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v10 + 24) = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(v10 + 40) = v3;
  *(_DWORD *)(v10 + 32) = v2;
  LODWORD(k) = HUBUCX_SubmitUcxIoctl((__int64 *)a1, 0x49101Bu);
  if ( (int)k < 0 )
  {
    v5 = (_QWORD **)(v1 + 16);
    goto LABEL_16;
  }
  return (int)k;
}
