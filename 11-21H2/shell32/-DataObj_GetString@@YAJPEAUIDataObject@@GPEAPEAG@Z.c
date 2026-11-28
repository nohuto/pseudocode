/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x180223820
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18022375C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803CE6C8 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180220280 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     StringLengthWorkerW @ 0x180233BAC (StringLengthWorkerW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, unsigned __int16 **a3)
{
  int LastError; // ebx
  HBITMAP hBitmap; // rbx
  void *v6; // rdi
  const char *v7; // r9
  SIZE_T v8; // rax
  const char *v9; // r9
  unsigned __int16 *v10; // rax
  size_t pcchLength; // [rsp+20h] [rbp-60h] BYREF
  void *v13[2]; // [rsp+28h] [rbp-58h] BYREF
  STGMEDIUM hMem; // [rsp+38h] [rbp-48h] BYREF
  __int16 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+64h] [rbp-1Ch]
  int v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v15 = a2;
  v16 = 0LL;
  v17 = 1;
  v18 = -1;
  v19 = 1;
  LastError = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(
                a1,
                &v15,
                &hMem);
  if ( LastError >= 0 )
  {
    hBitmap = hMem.hBitmap;
    if ( !hMem.hBitmap )
    {
      LastError = -2147221404;
      goto LABEL_16;
    }
    v6 = GlobalLock(hMem.hBitmap);
    v13[1] = v6;
    v13[0] = (void *)((unsigned __int64)hBitmap & -(__int64)(v6 != 0LL));
    if ( v13[0] )
    {
      v8 = GlobalSize(hMem.hBitmap) >> 1;
      pcchLength = 0LL;
      if ( v6 && v8 <= 0x7FFFFFFF )
      {
        LastError = StringLengthWorkerW((STRSAFE_PCNZWCH)v6, v8, &pcchLength);
        if ( LastError >= 0 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pcchLength,
            (char *)v6,
            (2 * pcchLength) >> 1,
            v9);
          v10 = (unsigned __int16 *)pcchLength;
          if ( pcchLength )
          {
            pcchLength = 0LL;
            *a3 = v10;
            LastError = 0;
          }
          else
          {
            LastError = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17C,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
              (const char *)0x8007000ELL);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pcchLength);
          goto LABEL_15;
        }
      }
      else
      {
        LastError = -2147024809;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x179,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
        (const char *)(unsigned int)LastError);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x175,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
                    v7);
    }
LABEL_15:
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v13);
  }
LABEL_16:
  ReleaseStgMedium(&hMem);
  return (unsigned int)LastError;
}
