/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18040189C
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x180400D00 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x1804020D4 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180402820 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x180234258 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x18038CE60 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     WPP_SF__guid_d @ 0x180404EFC (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x180518F48 (CPublishedMessage_CreateInstance.c)
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  struct IUnknown *v10; // rsi
  int PrivateBuffer; // ebx
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  IStream *v17; // rdi
  _QWORD *v18; // rcx
  unsigned __int16 v19; // dx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  unsigned __int16 v22; // dx
  __int64 v24; // [rsp+30h] [rbp-29h]
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v26; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int8 *v28; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int8 *v30; // [rsp+60h] [rbp+7h]
  unsigned int v31; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = (struct IUnknown *)v8;
  if ( v8 )
  {
    PrivateBuffer = TextToBinary(v9, (__int16 *)a3, v8);
    if ( PrivateBuffer < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_56;
      v22 = 76;
    }
    else
    {
      PrivateBuffer = CoCreateInstance(
                        &CLSID_HomeGroupCollection,
                        0LL,
                        1u,
                        &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                        &ppv);
      if ( PrivateBuffer >= 0 )
      {
        v12 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v12 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
        v13 = v12 == 0;
        v14 = *(_QWORD *)ppv;
        if ( v13 )
          v15 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v14 + 48))(
                  ppv,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v26);
        else
          v15 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, __int64 *))(v14 + 40))(
                  ppv,
                  a1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v26);
        PrivateBuffer = v15;
        if ( v15 < 0 )
        {
          v20 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v20 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v20 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 73LL, v16, a1, PrivateBuffer);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x4Au,
              (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
              PrivateBuffer);
          }
          goto LABEL_48;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(v10, &v31, (const unsigned __int8 *const *)&v28);
        if ( PrivateBuffer < 0 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_38;
          v19 = 72;
        }
        else
        {
          v29 = v31;
          v30 = v28;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v26 + 88LL))(
                            v26,
                            &v29,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v17 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v17 )
            {
              PrivateBuffer = CPublishedMessage_CreateInstance(a2);
              if ( PrivateBuffer < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x45u,
                    (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                    PrivateBuffer);
                }
              }
              else
              {
                PrivateBuffer = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v24 + 40LL))(v24, v17);
                if ( PrivateBuffer < 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x44u,
                      (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                      PrivateBuffer);
                  }
                }
                else
                {
                  PrivateBuffer = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectCollection **))v24)(
                                    v24,
                                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a4);
                }
                (*(void (__fastcall **)())(*(_QWORD *)v24 + 16LL))();
              }
              ((void (__fastcall *)(IStream *))v17->lpVtbl->Release)(v17);
            }
            else
            {
              PrivateBuffer = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x46u,
                  (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_38;
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_38:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
LABEL_48:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_56:
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
            return (unsigned int)PrivateBuffer;
          }
          v19 = 71;
        }
        WPP_SF_d(v18[12], v19, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, PrivateBuffer);
        goto LABEL_38;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_56;
      v22 = 75;
    }
    WPP_SF_d(v21[12], v22, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, PrivateBuffer);
    goto LABEL_56;
  }
  PrivateBuffer = -2147024882;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x4Du,
      (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
      -2147024882);
  return (unsigned int)PrivateBuffer;
}
