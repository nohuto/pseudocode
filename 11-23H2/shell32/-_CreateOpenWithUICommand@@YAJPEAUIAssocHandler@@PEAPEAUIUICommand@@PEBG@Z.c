/*
 * XREFs of ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1801120B0
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030A5E0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180097AAC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18011110C (-Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z @ 0x1801111F4 (-Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_G.c)
 *     ?GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180111888 (-GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A6654 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1802EB090 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1804A5D08 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _CreateOpenWithUICommand(struct IUnknown *a1, struct IUICommand **a2, WCHAR *a3)
{
  HRESULT (__stdcall *AddRef)(IAssocHandler *, LPWSTR *); // rbx
  unsigned __int64 v7; // rdx
  int StringW; // edi
  HRESULT (__stdcall *Release)(IAssocHandler *, LPWSTR *, int *); // rbx
  const unsigned __int16 *v10; // rbx
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  struct CSimpleTaskItem *v13; // rsi
  int OpenWithUICommand; // eax
  unsigned __int16 *v16; // [rsp+20h] [rbp-E0h]
  void **v17; // [rsp+28h] [rbp-D8h]
  CSimpleTaskItem *v18; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v22; // [rsp+60h] [rbp-A0h] BYREF
  const unsigned __int16 *v23; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v25[264]; // [rsp+110h] [rbp+10h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  AddRef = (HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *))a1->lpVtbl[1].AddRef;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v20,
    0LL);
  StringW = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 **))AddRef)(a1, &v20);
  if ( StringW >= 0 )
  {
    EscapeAcceleratorsInName(v25, v7, v20);
    v19 = 0LL;
    Release = (HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *, int *))a1->lpVtbl[1].Release;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v19,
      0LL);
    StringW = ((__int64 (__fastcall *)(struct IUnknown *, const unsigned __int16 **, int *))Release)(a1, &v19, &v21);
    if ( StringW < 0 )
    {
LABEL_19:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
      goto LABEL_20;
    }
    v10 = 0LL;
    v23 = 0LL;
    if ( v21 )
    {
      StringW = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  (size_t *)&v23,
                  L"%s,%d",
                  v19);
      if ( StringW < 0 )
      {
LABEL_18:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
        goto LABEL_19;
      }
      v10 = v23;
    }
    StringW = LoadStringW(g_hinst, 0x1504u, Buffer, 80);
    if ( StringW >= 0 )
    {
      v22 = 0LL;
      StringW = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  (size_t *)&v22,
                  Buffer,
                  v25);
      if ( StringW >= 0 )
      {
        v11 = v19;
        if ( v10 )
          v11 = v10;
        StringW = Create_SimpleTaskItem(v25, v11, v22, &v18);
        if ( StringW >= 0 )
        {
          v13 = v18;
          *((_QWORD *)v18 + 4) = OnOpenWithApp;
          *(_OWORD *)v13 = UICID_Open;
          v18 = 0LL;
          if ( v10
            || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)&v18,
                  0LL),
                (int)GetPackageFullNameFromAssocHandler((struct IAssocHandler *)a1, (unsigned __int16 **)&v18) < 0)
            || !v18 )
          {
            OpenWithUICommand = Create_OpenWithUICommand(a1, v13, v12, a3, (const struct _GUID *)v16, (void **)a2);
          }
          else
          {
            OpenWithUICommand = Create_OpenWithUICommandWithPackageFullName(
                                  a1,
                                  v13,
                                  v12,
                                  a3,
                                  (unsigned __int16 *)v18,
                                  (const struct _GUID *)v17,
                                  (void **)a2);
          }
          StringW = OpenWithUICommand;
          CSimpleTaskItem::Release(v13);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v18);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
    }
    goto LABEL_18;
  }
LABEL_20:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
  return (unsigned int)StringW;
}
