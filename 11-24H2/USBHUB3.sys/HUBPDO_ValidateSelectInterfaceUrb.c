/*
 * XREFs of HUBPDO_ValidateSelectInterfaceUrb
 * Callers:
 *     HUBDSM_ValidatingSelectInterfaceUrbFromConfigured
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBPDO_InitializeInterfaceInformation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dq
 */

__int64 __fastcall HUBPDO_ValidateSelectInterfaceUrb(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rdx
  unsigned __int16 *v4; // rbx
  int v5; // edi
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // r9
  int v9; // r13d
  int v10; // ebx
  __int64 result; // rax
  USHORT v12; // r9
  __int64 v13; // r8
  unsigned int v14; // edx
  unsigned int *v15; // rcx
  USHORT v16; // r9
  unsigned __int16 *v17; // [rsp+40h] [rbp-78h]
  __int64 v18; // [rsp+48h] [rbp-70h]
  char v19[16]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v20; // [rsp+68h] [rbp-50h]
  __int64 v21; // [rsp+78h] [rbp-40h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 464);
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  strcpy(v19, "(");
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, char *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, v2, v19);
  v4 = *(unsigned __int16 **)&v19[8];
  v5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)&v19[8] + 24LL);
  v7 = *(_WORD *)(*(_QWORD *)&v19[8] + 2LL);
  v18 = v6;
  if ( v6 || *(_DWORD *)(v1 + 388) != -1 )
  {
    if ( v6 != *(_QWORD *)(a1 + 48) )
    {
      if ( v7 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_31;
        }
        v12 = 37;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_31;
        }
        v12 = 38;
      }
LABEL_30:
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        v12,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      goto LABEL_31;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        3u,
        5u,
        0x24u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    }
    v7 = v4[1];
    v18 = *(_QWORD *)(a1 + 48);
    *((_QWORD *)v4 + 3) = v18;
  }
  v8 = v4 + 16;
  if ( v7 != 1 )
  {
    v8 = v4 + 24;
  }
  *((_QWORD *)v8 + 1) = -1LL;
  v17 = v8;
  if ( v4[1] != 1 )
  {
    v13 = *((unsigned int *)v4 + 8);
    if ( (_DWORD)v13 )
    {
      v14 = 0;
      v15 = (unsigned int *)*((_QWORD *)v4 + 5);
      while ( (char *)v15 + *v15 <= (char *)v4 + *v4 )
      {
        if ( !*((_WORD *)v15 + 2) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_31;
          }
          v16 = 42;
          goto LABEL_42;
        }
        ++v14;
        v15 = (unsigned int *)((char *)v15 + *v15);
        if ( v14 >= (unsigned int)v13 )
        {
          goto LABEL_13;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 41;
LABEL_42:
        WPP_RECORDER_SF_dq(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          v13,
          v16,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          v14,
          v4);
        goto LABEL_31;
      }
      goto LABEL_31;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 40;
      goto LABEL_30;
    }
LABEL_31:
    v10 = -2147482880;
    goto LABEL_16;
  }
  v9 = *v8 + 32;
  if ( v9 != *v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        3u,
        5u,
        0x27u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        *v4,
        *v8 + 32);
      v8 = v17;
    }
    *v4 = v9;
  }
LABEL_13:
  v10 = HUBPDO_InitializeInterfaceInformation(v1, v8, v18);
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        3u,
        5u,
        0x2Bu,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    }
LABEL_16:
    *(_DWORD *)(a1 + 1572) = v10;
    result = 4065LL;
    if ( v10 > -1073737728 )
    {
      switch ( v10 )
      {
        case -1073713152:
          v5 = -1073741810;
          goto LABEL_53;
        case -1073676288:
          v5 = -1073741536;
          goto LABEL_53;
        case 1:
LABEL_53:
          *(_DWORD *)(a1 + 1568) = v5;
          return result;
      }
    }
    else
    {
      switch ( v10 )
      {
        case -1073737728:
          v5 = -1073741670;
          goto LABEL_53;
        case -2147483136:
        case -2147482880:
        case -2147482112:
        case -1073739264:
          v5 = -1073741811;
          goto LABEL_53;
        case -1073738240:
          v5 = -1073741637;
          goto LABEL_53;
      }
    }
    v5 = -1073741823;
    goto LABEL_53;
  }
  return 4077LL;
}
