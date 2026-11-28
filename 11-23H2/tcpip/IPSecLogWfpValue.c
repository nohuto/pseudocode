/*
 * XREFs of IPSecLogWfpValue @ 0x1C02611D4
 * Callers:
 *     IPSecLogWfpIncomingValues @ 0x1C026117C (IPSecLogWfpIncomingValues.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     WPP_SF_ddD @ 0x1C01A7C20 (WPP_SF_ddD_ea_1C01A7C20.c)
 *     WPP_SF_ddH @ 0x1C01A7C84 (WPP_SF_ddH.c)
 *     WPP_SF_ddI @ 0x1C01A7CEC (WPP_SF_ddI.c)
 *     WPP_SF_ddLD @ 0x1C01A7D54 (WPP_SF_ddLD.c)
 *     WPP_SF_dd_IPV6_ @ 0x1C01A7DC4 (WPP_SF_dd_IPV6__ea_1C01A7DC4.c)
 *     WPP_SF_ddh @ 0x1C01A7E30 (WPP_SF_ddh_ea_1C01A7E30.c)
 *     WPP_SF_ddi @ 0x1C01A7E98 (WPP_SF_ddi_ea_1C01A7E98.c)
 *     WPP_SF_ddl @ 0x1C01A7F00 (WPP_SF_ddl.c)
 */

PDEVICE_OBJECT *__fastcall IPSecLogWfpValue(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  int v3; // r10d
  PDEVICE_OBJECT v4; // rcx
  PDEVICE_OBJECT *result; // rax
  __int16 v6; // ax
  int v7; // r9d
  unsigned __int16 v8; // dx

  v3 = *(_DWORD *)a3;
  if ( *(int *)a3 > 6 )
  {
    switch ( v3 )
    {
      case 7:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddl(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      case 8:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      case 11:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_dd_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
    }
    goto LABEL_37;
  }
  switch ( v3 )
  {
    case 6:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_ddh(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      return result;
    case 0:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_Dd(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0x15u,
                                   (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
                                   a2,
                                   0);
      }
      return result;
    case 1:
      goto LABEL_9;
  }
  if ( v3 != 2 )
  {
    switch ( v3 )
    {
      case 3:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      case 4:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddI(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      case 5:
LABEL_9:
        v4 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          v6 = *(unsigned __int8 *)(a3 + 8);
          v7 = a2;
          v8 = 22;
          return (PDEVICE_OBJECT *)WPP_SF_ddH(*((_QWORD *)v4 + 3), v8, a3, v7, *(_DWORD *)a3, v6);
        }
        return result;
    }
LABEL_37:
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_ddD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    return result;
  }
  v4 = WPP_GLOBAL_Control;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v6 = *(_WORD *)(a3 + 8);
    v7 = a2;
    v8 = 23;
    return (PDEVICE_OBJECT *)WPP_SF_ddH(*((_QWORD *)v4 + 3), v8, a3, v7, *(_DWORD *)a3, v6);
  }
  return result;
}
