/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1804010D0
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x180402ABC (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1802914A4 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x18038CE60 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     WPP_SF__guid_d @ 0x180404EFC (WPP_SF__guid_d.c)
 *     WPP_SF_dd @ 0x180404F4C (WPP_SF_dd_ea_180404F4C.c)
 */

__int64 __fastcall GetMessagePayload(unsigned __int8 *a1, __int64 *a2, unsigned int a3, _QWORD *a4)
{
  int v5; // ebx
  struct IUnknown *v6; // r13
  int v7; // eax
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  unsigned int v10; // r15d
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  HRESULT v14; // eax
  unsigned __int8 *v15; // r15
  int v16; // eax
  __int64 v17; // r8
  int PrivateBuffer; // eax
  IStream *v19; // rax
  IStream *v20; // r15
  int v21; // eax
  _QWORD *v22; // rcx
  unsigned __int16 v23; // dx
  _QWORD *v24; // rcx
  unsigned __int16 v25; // dx
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int8 *v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int8 *v34; // [rsp+68h] [rbp-18h]
  unsigned int v35; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v36; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v29 = a1;
  v35 = a3;
  v5 = -2147024882;
  v6 = (struct IUnknown *)SHCreateMemStream(0LL, 0);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v36);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v9 = 56;
LABEL_58:
        WPP_SF_d(v8[12], v9, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, v7);
        goto LABEL_59;
      }
    }
    v10 = 0;
    if ( v7 < 0 )
    {
LABEL_59:
      ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
      return (unsigned int)v5;
    }
    while ( 1 )
    {
      v11 = *a2;
      if ( v10 >= v36 )
        break;
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, LPVOID *))(v11 + 32))(
              a2,
              v10,
              &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
              &pv);
      v5 = v12;
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            58LL,
            &WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
            v10,
            v12);
          goto LABEL_59;
        }
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v35 == 1);
        v5 = v13;
        if ( v13 < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            57LL,
            &WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
            v10,
            v13);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v10;
      if ( v5 < 0 )
        goto LABEL_59;
    }
    v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v11)(
           a2,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v32);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_59;
      v9 = 66;
      goto LABEL_58;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64))(*(_QWORD *)v32 + 48LL))(v32, v6, 1LL);
    v5 = v14;
    if ( v14 < 0 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_54;
      v25 = 65;
    }
    else
    {
      v14 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v15 = v29;
        v16 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int8 *, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
                ppv,
                v29,
                &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                &v30);
        v5 = v16;
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 63LL, v17, v15, v16);
          goto LABEL_46;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(v6, &v35, (const unsigned __int8 *const *)&v29);
        v5 = PrivateBuffer;
        if ( PrivateBuffer < 0 )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_42;
          v23 = 62;
        }
        else
        {
          v33 = v35;
          v34 = v29;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v30 + 80LL))(
                            v30,
                            &v33,
                            &pv);
          v5 = PrivateBuffer;
          if ( PrivateBuffer >= 0 )
          {
            v19 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            v20 = v19;
            if ( v19 )
            {
              v21 = BinaryToText((__int64)pv, (__int64)v19, *(_DWORD *)pv, a4);
              v5 = v21;
              if ( v21 < 0
                && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x3Bu,
                  (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                  v21);
              }
              ((void (__fastcall *)(IStream *))v20->lpVtbl->Release)(v20);
            }
            else
            {
              v5 = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x3Cu,
                  (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_42;
          }
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_42:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
LABEL_46:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_54:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            goto LABEL_59;
          }
          v23 = 61;
        }
        WPP_SF_d(v22[12], v23, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, PrivateBuffer);
        goto LABEL_42;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_54;
      v25 = 64;
    }
    WPP_SF_d(v24[12], v25, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, v14);
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x43u,
      (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
      -2147024882);
  return (unsigned int)v5;
}
