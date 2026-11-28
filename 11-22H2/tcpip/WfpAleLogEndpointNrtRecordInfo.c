/*
 * XREFs of WfpAleLogEndpointNrtRecordInfo @ 0x1C0054D68
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WPP_SF_sS_IPV4_q @ 0x1C0169F98 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C016A058 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C016A118 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C016A1F4 (WPP_SF_sqS_IPV6_q.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleLogEndpointNrtRecordInfo(
        __int64 a1,
        __int16 a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5)
{
  PDEVICE_OBJECT *result; // rax

  if ( a4 )
  {
    if ( a2 == 2 )
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        if ( !a3 )
          a3 = L"App info not available";
        return (PDEVICE_OBJECT *)WPP_SF_sqS_IPV4_q(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   a2,
                                   (_DWORD)a3,
                                   a4,
                                   a4,
                                   (__int64)a3,
                                   a1,
                                   a5);
      }
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        if ( !a3 )
          a3 = L"App info not available";
        return (PDEVICE_OBJECT *)WPP_SF_sqS_IPV6_q(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   a2,
                                   (_DWORD)a3,
                                   a4,
                                   a4,
                                   (__int64)a3,
                                   a1,
                                   a5);
      }
    }
  }
  else if ( a2 == 2 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      if ( !a3 )
        a3 = L"App info not available";
      return (PDEVICE_OBJECT *)WPP_SF_sS_IPV4_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 (_DWORD)a3,
                                 0,
                                 (__int64)a3,
                                 a1,
                                 a5);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      if ( !a3 )
        a3 = L"App info not available";
      return (PDEVICE_OBJECT *)WPP_SF_sS_IPV6_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 (_DWORD)a3,
                                 0,
                                 (__int64)a3,
                                 a1,
                                 a5);
    }
  }
  return result;
}
