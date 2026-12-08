/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z
 * Callees:
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF__guid_d
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall GetMessagePayload(unsigned __int8 *a1, struct IObjectCollection *a2, unsigned int a3, _QWORD *a4)
{
  int v5; // ebx
  struct IUnknown *v6; // r13
  int v7; // eax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  unsigned int v10; // r15d
  struct IObjectCollectionVtbl *lpVtbl; // rax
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
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  unsigned __int16 v23; // dx
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  unsigned __int16 v25; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  LPVOID *ppva; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int8 *v31; // [rsp+40h] [rbp-40h] BYREF
  __int64 v32; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v33; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int8 *v36; // [rsp+68h] [rbp-18h]
  unsigned int v37; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v38; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v31 = a1;
  v37 = a3;
  v5 = -2147024882;
  v6 = (struct IUnknown *)SHCreateMemStream(0LL, 0);
  if ( v6 )
  {
    v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v38);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
      {
        v9 = 56;
LABEL_58:
        WPP_SF_d(v8[2].Logger, v9, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, v7);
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
      lpVtbl = a2->lpVtbl;
      if ( v10 >= v38 )
      {
        break;
      }
      v12 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, LPVOID *))lpVtbl->GetAt)(
              a2,
              v10,
              &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
              &pv);
      v5 = v12;
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
        {
          LODWORD(ppv) = v12;
          WPP_SF_dd(
            WPP_GLOBAL_Control[2].Logger,
            0x3Au,
            (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
            v10,
            ppv);
          goto LABEL_59;
        }
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v37 == 1);
        v5 = v13;
        if ( v13 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
        {
          LODWORD(ppv) = v13;
          WPP_SF_dd(
            WPP_GLOBAL_Control[2].Logger,
            0x39u,
            (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
            v10,
            ppv);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v10;
      if ( v5 < 0 )
      {
        goto LABEL_59;
      }
    }
    v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v34);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_59;
      }
      v9 = 66;
      goto LABEL_58;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64))(*(_QWORD *)v34 + 48LL))(v34, v6, 1LL);
    v5 = v14;
    if ( v14 < 0 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_54;
      }
      v25 = 65;
    }
    else
    {
      v14 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v33);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v15 = v31;
        v16 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int8 *, GUID *, __int64 *))(*(_QWORD *)v33 + 40LL))(
                v33,
                v31,
                &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                &v32);
        v5 = v16;
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
          {
            LODWORD(ppva) = v16;
            WPP_SF__guid_d(WPP_GLOBAL_Control[2].Logger, 0x3Fu, v17, (__int64)v15, ppva);
          }
          goto LABEL_46;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(v6, &v37, (const unsigned __int8 *const *)&v31);
        v5 = PrivateBuffer;
        if ( PrivateBuffer < 0 )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
          {
            goto LABEL_42;
          }
          v23 = 62;
        }
        else
        {
          v35 = v37;
          v36 = v31;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v32 + 80LL))(
                            v32,
                            &v35,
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
                && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control[2].Logger,
                  0x3Bu,
                  (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                  v21);
              }
              ((void (__fastcall *)(IStream *))v20->lpVtbl->Release)(v20);
            }
            else
            {
              v5 = -2147024882;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control[2].Logger,
                  0x3Cu,
                  (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_42;
          }
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
          {
LABEL_42:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
LABEL_46:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 16LL))(v33);
LABEL_54:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            goto LABEL_59;
          }
          v23 = 61;
        }
        WPP_SF_d(v22[2].Logger, v23, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, PrivateBuffer);
        goto LABEL_42;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_54;
      }
      v25 = 64;
    }
    WPP_SF_d(v24[2].Logger, v25, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, v14);
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x43u,
      (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
      -2147024882);
  }
  return (unsigned int)v5;
}
