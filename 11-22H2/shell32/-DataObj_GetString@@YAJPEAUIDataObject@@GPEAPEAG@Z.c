/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1802BB5F0
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1802BB52C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18044EE78 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802BAE4C (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1802BE6F4 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, unsigned __int16 **a3)
{
  int LastError; // ebx
  HBITMAP hBitmap; // rbx
  void *v6; // rdi
  const char *v7; // r9
  SIZE_T v8; // rax
  int v9; // eax
  const char *v10; // r9
  unsigned __int16 *v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-60h] BYREF
  void *v14[2]; // [rsp+28h] [rbp-58h] BYREF
  STGMEDIUM hMem; // [rsp+38h] [rbp-48h] BYREF
  __int16 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+64h] [rbp-1Ch]
  int v20; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v16 = a2;
  v17 = 0LL;
  v18 = 1;
  v19 = -1;
  v20 = 1;
  LastError = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(
                a1,
                &v16,
                &hMem);
  if ( LastError >= 0 )
  {
    hBitmap = hMem.hBitmap;
    if ( hMem.hBitmap )
    {
      v6 = GlobalLock(hMem.hBitmap);
      v14[1] = v6;
      v14[0] = (void *)((unsigned __int64)hBitmap & -(__int64)(v6 != 0LL));
      if ( v14[0] )
      {
        v8 = GlobalSize(hMem.hBitmap);
        v9 = StringCbLengthW((const unsigned __int16 *)v6, v8, &v13);
        LastError = v9;
        if ( v9 >= 0 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v13,
            (char *)v6,
            v13 >> 1,
            v10);
          v11 = (unsigned __int16 *)v13;
          if ( v13 )
          {
            v13 = 0LL;
            *a3 = v11;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v13);
            wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v14);
            LastError = 0;
            goto LABEL_12;
          }
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x190,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
            (const char *)0x8007000ELL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
            (const char *)(unsigned int)v9);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x189,
                      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
                      v7);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v14);
    }
    else
    {
      LastError = -2147221404;
    }
  }
LABEL_12:
  ReleaseStgMedium(&hMem);
  return (unsigned int)LastError;
}
