/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C0254048
 * Callers:
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_DDd @ 0x1C014D28C (WPP_SF_DDd.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1C01C9F48 (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     RssQueryPortIndex @ 0x1C02484F0 (RssQueryPortIndex.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 *     RssStartStaticAdapter @ 0x1C02787F8 (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C02791C8 (RssUpdateAdapterLinkSpeed.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  unsigned int v8; // esi
  __int64 v9; // rdx
  int v10; // edi
  int v11; // r9d
  unsigned __int8 *v12; // rdx
  GUID *v13; // rax
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64, __int64, __int128 *, int *); // rax
  int v15; // edi
  int v16; // r9d
  __int64 v17; // rbx
  unsigned int v18; // r8d
  __int64 v20; // rcx
  char updated; // al
  __int64 v22; // rcx
  __int64 v23; // rdx
  ULONG v24[2]; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v25; // [rsp+28h] [rbp-D8h]
  ULONG v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  GUID v31; // [rsp+60h] [rbp-A0h] BYREF
  GUID v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int128 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  _BYTE v36[32]; // [rsp+B0h] [rbp-50h] BYREF
  GUID *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  GUID *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]

  *(_QWORD *)&v31.Data1 = a4;
  v29 = 0LL;
  v35 = 0LL;
  v26 = 0;
  v33 = 0LL;
  v34 = 0LL;
  if ( a2 )
  {
    v8 = *(_DWORD *)(a2 + 4);
    DWORD1(v33) = *(_DWORD *)(a2 + 16);
    *((_QWORD *)&v34 + 1) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v30 = 40;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8);
    DWORD1(v33) = 2;
    v8 = 0;
    v15 = v14(a1, 0LL, 7LL, 66055LL, &v33, &v30);
    if ( v15 < 0 )
    {
      if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
      {
        v16 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v31.Data1 = &RssStartedModules;
        *(_DWORD *)&v31.Data4[4] = 0;
        *(_DWORD *)v31.Data4 = v16;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v31, v16, 3, v15);
      }
      if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
        return 0;
      v12 = (unsigned __int8 *)&unk_1C01EADB5;
      v27 = *(_DWORD *)(a3 + 52);
      v37 = (GUID *)&v27;
      v39 = &v28;
      v13 = &v31;
      v38 = 4LL;
      v28 = 3;
      v40 = 4LL;
      v31.Data1 = v15;
      v42 = 4LL;
      goto LABEL_10;
    }
  }
  v10 = RssQueryPortIndex(a1, v8, &v26);
  if ( v10 < 0 )
  {
    if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
    {
      v11 = *(_DWORD *)(a3 + 52);
      *(_DWORD *)&v31.Data4[4] = 0;
      *(_QWORD *)&v31.Data1 = &RssStartedModules;
      *(_DWORD *)v31.Data4 = v11;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v31, v11, 4, v10);
    }
    if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      return 0;
    v12 = (unsigned __int8 *)&dword_1C01EAD72;
    v31.Data1 = *(_DWORD *)(a3 + 52);
    v37 = &v31;
    v39 = &v28;
    v13 = (GUID *)&v27;
    v38 = 4LL;
    v28 = 4;
    v40 = 4LL;
    v27 = v10;
    v42 = 4LL;
LABEL_10:
    v41 = v13;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C021B798, v12, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v36);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(v25) = DWORD1(v33);
    v24[0] = v26;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_6258a045e7b63f043a9b98027484ac2e_Traceguids,
      v8,
      *(_QWORD *)v24,
      v25);
  }
  v17 = RssAdapterList;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
    goto LABEL_43;
  v18 = v26;
  while ( 1 )
  {
    v29 = v17;
    if ( *(_DWORD *)(v17 + 104) == v26 )
      break;
    v17 = *(_QWORD *)v17;
    if ( (__int64 *)v17 == &RssAdapterList )
      goto LABEL_32;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 116));
  if ( dword_1C021B774 == 1 && (byte_1C0222707 & 2) != 0 )
  {
    *(_DWORD *)&v32.Data4[4] = 0;
    *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)v32.Data4 = v26;
    McTemplateK0qqqu_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v9,
      &v32,
      v26,
      *(_DWORD *)(*(_QWORD *)(v29 + 88) + 52LL),
      *(_DWORD *)(v29 + 108),
      1);
  }
  if ( (__int64 *)v17 == &RssAdapterList )
  {
LABEL_43:
    v18 = v26;
LABEL_32:
    if ( (int)RssCreateAdapter(a1, a3, v18, v8, *(__int128 **)&v31.Data1, &v29) < 0 )
      return 0;
  }
  v20 = v29;
  *(_QWORD *)(a5 + 8) = v29;
  *(_DWORD *)a5 = v8;
  updated = RssUpdateAdapterLinkSpeed(v20, &v33);
  v22 = v29;
  if ( updated && ((*(_DWORD *)(v29 + 132) - 2) & 0xFFFFFFFD) != 0 )
    *a6 = 1;
  if ( DWORD1(v33) == 1 )
  {
    v23 = (unsigned int)(*(_DWORD *)(v22 + 132) - 2);
    if ( (v23 & 0xFFFFFFFD) == 0 )
      RssStartStaticAdapter(v22, v23, 4294967293LL);
  }
  return 1;
}
