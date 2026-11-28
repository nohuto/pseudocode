/*
 * XREFs of ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1804874C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18048700C (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     WPP_SF_dd @ 0x18048950C (WPP_SF_dd_ea_18048950C.c)
 */

__int64 __fastcall CWSDPublisher::RepublishItems(CWSDPublisher *this, struct _GUID *a2, struct IObjectCollection *a3)
{
  HRESULT Instance; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wchar_t *v12; // rbx
  wchar_t *v13; // rax
  unsigned __int16 *v14; // rax
  struct IObjectCollection *v16; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  struct IPublicationServicesPublisher *ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-10h] BYREF
  int v21; // [rsp+64h] [rbp-Ch] BYREF

  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
               (LPVOID *)&ppv);
  v6 = Instance;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x35u,
        (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
        Instance);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v20);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x34u,
          (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
          v7);
    }
    else
    {
      v8 = 0;
      while ( v8 < v20 )
      {
        v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IObjectCollection **))a3->lpVtbl->GetAt)(
               a3,
               v8,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v16);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              51LL,
              &WPP_d9605569035f3340592fde30b771c74c_Traceguids,
              v8,
              v9);
            break;
          }
        }
        else
        {
          v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))v16->lpVtbl->GetCount)(v16, &v21);
          v6 = v10;
          if ( v21 )
          {
            v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v16->lpVtbl->GetAt)(
                   v16,
                   0LL,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v18);
            if ( v6 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wchar_t **, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
                      v18,
                      0LL,
                      0LL,
                      &Str,
                      0LL,
                      0LL);
              v6 = v11;
              if ( v11 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    49LL,
                    &WPP_d9605569035f3340592fde30b771c74c_Traceguids,
                    v8,
                    v11);
                }
              }
              else
              {
                v12 = Str;
                v13 = wcschr(Str, 0x5Fu);
                if ( v13 )
                  v14 = v13 + 1;
                else
                  v14 = v12;
                v6 = PublishToAllPublishers(ppv, a2, v16, v14);
                CoTaskMemFree(Str);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              50LL,
              &WPP_d9605569035f3340592fde30b771c74c_Traceguids,
              v8,
              v10);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v16->lpVtbl->Release)(v16);
        }
        ++v8;
        if ( v6 < 0 )
          break;
      }
    }
    (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
