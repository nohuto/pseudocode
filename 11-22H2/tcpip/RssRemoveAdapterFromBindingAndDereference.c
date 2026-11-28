/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x1C0253E24
 * Callers:
 *     RssDeleteBinding @ 0x1C0252F80 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C0253A80 (RssRefreshPortPresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RssDereferenceAdapter @ 0x1C01C8CE0 (RssDereferenceAdapter.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1C01C9098 (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     RssRemoveAdapter @ 0x1C0276B70 (RssRemoveAdapter.c)
 *     RssFindNewBindingForAdapter @ 0x1C0278420 (RssFindNewBindingForAdapter.c)
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  char v12; // [rsp+28h] [rbp-40h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 88) == a2 )
    RssFindNewBindingForAdapter();
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
  {
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 2) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 104);
      *(_DWORD *)&v13.Data4[4] = 0;
      *(_QWORD *)&v13.Data1 = (char *)&RssStartedModules + 1;
      v12 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)v13.Data4 = v8;
      McTemplateK0qqqu_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, v8, *(_DWORD *)(v6 + 52), v12, 0);
    }
  }
  else
  {
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 1) != 0 )
    {
      *(_DWORD *)&v13.Data4[4] = 0;
      v7 = *(_DWORD *)(a1 + 104);
      *(_QWORD *)&v13.Data1 = (char *)&RssStartedModules + 1;
      v11 = *(_DWORD *)(a1 + 108);
      v10 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v13.Data4 = v7;
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v13, v7, v10, v11, 0);
    }
    if ( (unsigned __int8)RssRemoveAdapter(a1) && ((*(_DWORD *)(a1 + 132) - 2) & 0xFFFFFFFD) != 0 )
      *a3 = 1;
  }
  return RssDereferenceAdapter((volatile signed __int32 *)a1);
}
