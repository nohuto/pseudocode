/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1804866EC
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x180485B50 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x180486F14 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180487660 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x18029CF04 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x18040DF80 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     WPP_SF__guid_d @ 0x180489DAC (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x1805B13E8 (CPublishedMessage_CreateInstance.c)
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        GUID *rguid1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  struct IUnknown *v10; // rsi
  int PrivateBuffer; // ebx
  bool v12; // zf
  __int64 v13; // rax
  int v14; // eax
  IStream *v15; // rdi
  _QWORD *v16; // rcx
  unsigned __int16 v17; // dx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v22; // [rsp+30h] [rbp-29h]
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v24; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int8 *v26; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int8 *v28; // [rsp+60h] [rbp+7h]
  unsigned int v29; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = (struct IUnknown *)v8;
  if ( v8 )
  {
    PrivateBuffer = TextToBinary(v9, (__int16 *)a3, v8);
    if ( PrivateBuffer < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_52;
      v20 = 76;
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
        v12 = IsEqualGUID(rguid1, &GUID_NULL) == 0;
        v13 = *(_QWORD *)ppv;
        if ( v12 )
          v14 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(v13 + 40))(
                  ppv,
                  rguid1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v24);
        else
          v14 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v13 + 48))(
                  ppv,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v24);
        PrivateBuffer = v14;
        if ( v14 < 0 )
        {
          if ( IsEqualGUID(rguid1, &GUID_NULL) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x4Au,
                (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                PrivateBuffer);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 73LL, v18, rguid1, PrivateBuffer);
          }
          goto LABEL_44;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(v10, &v29, (const unsigned __int8 *const *)&v26);
        if ( PrivateBuffer < 0 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_36;
          v17 = 72;
        }
        else
        {
          v27 = v29;
          v28 = v26;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v24 + 88LL))(
                            v24,
                            &v27,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v15 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v15 )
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
                    (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                    PrivateBuffer);
                }
              }
              else
              {
                PrivateBuffer = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v22 + 40LL))(v22, v15);
                if ( PrivateBuffer < 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x44u,
                      (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                      PrivateBuffer);
                  }
                }
                else
                {
                  PrivateBuffer = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectCollection **))v22)(
                                    v22,
                                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a4);
                }
                (*(void (__fastcall **)())(*(_QWORD *)v22 + 16LL))();
              }
              ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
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
                  (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_36;
          }
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_36:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_44:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_52:
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
            return (unsigned int)PrivateBuffer;
          }
          v17 = 71;
        }
        WPP_SF_d(v16[12], v17, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, PrivateBuffer);
        goto LABEL_36;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_52;
      v20 = 75;
    }
    WPP_SF_d(v19[12], v20, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, PrivateBuffer);
    goto LABEL_52;
  }
  PrivateBuffer = -2147024882;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x4Du,
      (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
      -2147024882);
  return (unsigned int)PrivateBuffer;
}
