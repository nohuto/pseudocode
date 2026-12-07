/*
 * XREFs of RssFindOrCreateAdapter
 * Callers:
 *     RssControlAddInterface
 *     RssRefreshPortPresence
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqu_EtwWriteTransfer
 *     RssCreateAdapter
 *     RssQueryPortIndex
 *     RssStartStaticAdapter
 *     RssUpdateAdapterLinkSpeed
 *     WPP_SF_DDd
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
  ULONG v23[2]; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v24; // [rsp+28h] [rbp-D8h]
  ULONG v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  GUID v30; // [rsp+60h] [rbp-A0h] BYREF
  GUID v31; // [rsp+70h] [rbp-90h] BYREF
  __int128 v32; // [rsp+80h] [rbp-80h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+B0h] [rbp-50h] BYREF
  GUID *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  GUID *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]

  *(_QWORD *)&v30.Data1 = a4;
  v28 = 0LL;
  v34 = 0LL;
  v25 = 0;
  v32 = 0LL;
  v33 = 0LL;
  if ( a2 )
  {
    v8 = *(_DWORD *)(a2 + 4);
    DWORD1(v32) = *(_DWORD *)(a2 + 16);
    *((_QWORD *)&v33 + 1) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v29 = 40;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8);
    DWORD1(v32) = 2;
    v8 = 0;
    v15 = v14(a1, 0LL, 7LL, 66055LL, &v32, &v29);
    if ( v15 < 0 )
    {
      if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
      {
        v16 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v30.Data1 = &RssStartedModules;
        *(_DWORD *)&v30.Data4[4] = 0;
        *(_DWORD *)v30.Data4 = v16;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v30, v16, 3, v15);
      }
      if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      {
        return 0;
      }
      v12 = (unsigned __int8 *)&unk_1C01EADB5;
      v26 = *(_DWORD *)(a3 + 52);
      v36 = (GUID *)&v26;
      v38 = &v27;
      v13 = &v30;
      v37 = 4LL;
      v27 = 3;
      v39 = 4LL;
      v30.Data1 = v15;
      v41 = 4LL;
      goto LABEL_10;
    }
  }
  v10 = RssQueryPortIndex(a1, v8, &v25);
  if ( v10 < 0 )
  {
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
    {
      v11 = *(_DWORD *)(a3 + 52);
      *(_DWORD *)&v30.Data4[4] = 0;
      *(_QWORD *)&v30.Data1 = &RssStartedModules;
      *(_DWORD *)v30.Data4 = v11;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v30, v11, 4, v10);
    }
    if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
    {
      return 0;
    }
    v12 = (unsigned __int8 *)&dword_1C01EAD72;
    v30.Data1 = *(_DWORD *)(a3 + 52);
    v36 = &v30;
    v38 = &v27;
    v13 = (GUID *)&v26;
    v37 = 4LL;
    v27 = 4;
    v39 = 4LL;
    v26 = v10;
    v41 = 4LL;
LABEL_10:
    v40 = v13;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C021B798, v12, 0LL, 0LL, 5u, &v35);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
  {
    LODWORD(v24) = DWORD1(v32);
    v23[0] = v25;
    WPP_SF_DDd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_6258a045e7b63f043a9b98027484ac2e_Traceguids,
      v8,
      *(_QWORD *)v23,
      v24);
  }
  v17 = RssAdapterList;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
  {
    goto LABEL_43;
  }
  v18 = v25;
  while ( 1 )
  {
    v28 = v17;
    if ( *(_DWORD *)(v17 + 104) == v25 )
    {
      break;
    }
    v17 = *(_QWORD *)v17;
    if ( (__int64 *)v17 == &RssAdapterList )
    {
      goto LABEL_32;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 116));
  if ( dword_1C021B774 == 1 && (unk_1C0222707 & 2) != 0 )
  {
    *(_DWORD *)&v31.Data4[4] = 0;
    *(_QWORD *)&v31.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)v31.Data4 = v25;
    McTemplateK0qqqu_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v9,
      &v31,
      v25,
      *(_DWORD *)(*(_QWORD *)(v28 + 88) + 52LL),
      *(_DWORD *)(v28 + 108),
      1);
  }
  if ( (__int64 *)v17 == &RssAdapterList )
  {
LABEL_43:
    v18 = v25;
LABEL_32:
    if ( (int)RssCreateAdapter(a1, a3, v18, v8, *(__int128 **)&v30.Data1, &v28) < 0 )
    {
      return 0;
    }
  }
  v20 = v28;
  *(_QWORD *)(a5 + 8) = v28;
  *(_DWORD *)a5 = v8;
  updated = RssUpdateAdapterLinkSpeed(v20, (__int64)&v32);
  v22 = v28;
  if ( updated && ((*(_DWORD *)(v28 + 132) - 2) & 0xFFFFFFFD) != 0 )
  {
    *a6 = 1;
  }
  if ( DWORD1(v32) == 1 && ((*(_DWORD *)(v22 + 132) - 2) & 0xFFFFFFFD) == 0 )
  {
    RssStartStaticAdapter(v22);
  }
  return 1;
}
