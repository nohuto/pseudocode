/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference
 * Callers:
 *     RssDeleteBinding
 *     RssRefreshPortPresence
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqu_EtwWriteTransfer
 *     RssDereferenceAdapter
 *     RssFindNewBindingForAdapter
 *     RssRemoveAdapter
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  __int64 v7; // rcx
  int v8; // r9d
  int v9; // r9d
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+28h] [rbp-40h]
  char v13; // [rsp+28h] [rbp-40h]
  GUID v14; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 88) == a2 )
  {
    RssFindNewBindingForAdapter(a1, a2);
  }
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 2) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 104);
      *(_DWORD *)&v14.Data4[4] = 0;
      *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
      v13 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)v14.Data4 = v9;
      McTemplateK0qqqu_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v14, v9, *(_DWORD *)(v7 + 52), v13, 0);
    }
  }
  else
  {
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
    {
      *(_DWORD *)&v14.Data4[4] = 0;
      v8 = *(_DWORD *)(a1 + 104);
      *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
      v12 = *(_DWORD *)(a1 + 108);
      v11 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v14.Data4 = v8;
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v14, v8, v11, v12, 0);
    }
    if ( RssRemoveAdapter(a1) && ((*(_DWORD *)(a1 + 132) - 2) & 0xFFFFFFFD) != 0 )
    {
      *a3 = 1;
    }
  }
  return RssDereferenceAdapter(a1, a2, (__int64)a3, a4);
}
