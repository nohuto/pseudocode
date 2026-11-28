/*
 * XREFs of IPSecValidateRequestedOperations @ 0x1C02702B4
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1C0270204 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecValidateAuthInfo @ 0x1C0270498 (IPsecValidateAuthInfo.c)
 *     IPsecValidateConfInfo @ 0x1C0270520 (IPsecValidateConfInfo.c)
 */

__int64 __fastcall IPSecValidateRequestedOperations(PDEVICE_OBJECT a1, unsigned int a2)
{
  unsigned int v3; // ebp
  _QWORD *v4; // rdi
  int v5; // r8d
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx

  if ( !a1 || !a2 )
  {
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_54c39c08121335c4cd025f83cf7e00ea_Traceguids);
    }
    goto LABEL_34;
  }
  if ( a2 <= 2 )
  {
    v3 = 0;
    v4 = (_QWORD *)((char *)a1 + 8);
    while ( 1 )
    {
      v5 = *((_DWORD *)v4 - 2);
      if ( !v5 || v5 >= 6 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_54c39c08121335c4cd025f83cf7e00ea_Traceguids,
            a2,
            *((_DWORD *)v4 - 2));
        }
        goto LABEL_34;
      }
      if ( !*((_DWORD *)v4 - 1) )
        goto LABEL_34;
      if ( v5 == 1 )
      {
        v8 = 1LL;
      }
      else
      {
        if ( v5 != 2 )
        {
          a1 = (PDEVICE_OBJECT)*v4;
          if ( v5 != 3 )
          {
            if ( !a1 )
              goto LABEL_34;
            v6 = IPsecValidateAuthInfo(a1, (unsigned int)v5);
            if ( v6 )
              goto LABEL_36;
            a1 = (PDEVICE_OBJECT)(*v4 + 48LL);
          }
          v7 = IPsecValidateConfInfo(a1);
          goto LABEL_23;
        }
        v8 = 2LL;
      }
      v7 = IPsecValidateAuthInfo(*v4, v8);
LABEL_23:
      v6 = v7;
      if ( v7 )
        goto LABEL_36;
      ++v3;
      v4 += 2;
      if ( v3 >= a2 )
        goto LABEL_35;
    }
  }
  a1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_54c39c08121335c4cd025f83cf7e00ea_Traceguids, a2);
  }
LABEL_34:
  v6 = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IPSecValidateRequestedOperations", -1073741811);
LABEL_35:
  if ( v6 )
LABEL_36:
    WfpReportErrorIPSec(v6, "IPSecValidateRequestedOperations", 379LL);
  return v6;
}
