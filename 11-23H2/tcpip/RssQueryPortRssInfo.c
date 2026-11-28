/*
 * XREFs of RssQueryPortRssInfo @ 0x1C0248578
 * Callers:
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RssQueryPortRssInfo(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // r14d
  int v10; // eax
  int v11; // [rsp+20h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-20h] BYREF
  GUID v14; // [rsp+48h] [rbp-18h] BYREF

  v13 = 20;
  *(_OWORD *)a5 = 0LL;
  *(_DWORD *)(a5 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
         a1,
         a2,
         7LL,
         66051LL,
         a5,
         &v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( *(_BYTE *)a5 != 0x88 )
    {
      if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
      {
        *(_DWORD *)&v14.Data4[4] = 0;
        *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
        *(_DWORD *)v14.Data4 = a3;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v14, a3, 6, 187);
      }
      return 3221225659LL;
    }
    if ( dword_1C021B774 == 1 && (byte_1C0222707 & 4) != 0 )
    {
      v10 = *(_DWORD *)(a5 + 12);
      *(_DWORD *)&v14.Data4[4] = 0;
      v12 = *(_DWORD *)(a5 + 8);
      v11 = *(_DWORD *)(a5 + 4);
      *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v14.Data4 = a3;
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_PORT_CAPABILITIES,
        &v14,
        a3,
        v11,
        v12,
        v10);
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x3F00) != 0 && (*(_DWORD *)(a5 + 4) & 1) != 0 )
    {
      if ( !RssPagesLocked )
      {
        RssPageLockHandle = MmLockPagableDataSection(RssRunLoadDistribution);
        RssPagesLocked = 1;
      }
    }
    else if ( !a4 )
    {
      if ( dword_1C021B774 == 1 && (byte_1C0222707 & 1) != 0 )
      {
        *(_DWORD *)&v14.Data4[4] = 0;
        *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
        *(_DWORD *)v14.Data4 = a3;
        McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v14, a3);
      }
      return 3221225659LL;
    }
    return 0LL;
  }
  if ( v7 == -1073741637 )
  {
    if ( !a4 && dword_1C021B774 == 1 && (byte_1C0222707 & 1) != 0 )
    {
      *(_DWORD *)&v14.Data4[4] = 0;
      *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v14.Data4 = a3;
      McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v14, a3);
    }
  }
  else if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
  {
    *(_DWORD *)&v14.Data4[4] = 0;
    *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)v14.Data4 = a3;
    McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v14, a3, 6, v7);
  }
  return v8;
}
