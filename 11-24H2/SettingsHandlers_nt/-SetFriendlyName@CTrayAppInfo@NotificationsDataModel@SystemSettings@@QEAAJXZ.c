/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1801118A4
 * Callers:
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1801115B0 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A634 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D7A04 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     DecodeRelativePath @ 0x180260110 (DecodeRelativePath.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  __int64 v2; // rax
  UINT v3; // edi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ebx
  __int64 (__fastcall *v10)(void *, const PROPERTYKEY *, void **); // rbx
  void **v11; // rax
  void **v12; // rbx
  LPWSTR FileNameW; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  HMODULE Library; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF

  v2 = *((_QWORD *)this + 9) - SCAID_Volume;
  if ( !v2 )
    v2 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  v3 = 0;
  if ( !v2 )
    goto LABEL_26;
  v4 = *((_QWORD *)this + 9) - SCAID_Network;
  if ( !v4 )
    v4 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v4 )
    goto LABEL_26;
  v5 = *((_QWORD *)this + 9) - SCAID_Power;
  if ( !v5 )
    v5 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v5 )
    goto LABEL_26;
  v6 = *((_QWORD *)this + 9) - SCAID_WindowsUpdate;
  if ( !v6 )
    v6 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v6 )
    goto LABEL_26;
  v7 = *((_QWORD *)this + 9) - SCAID_Microphone;
  if ( !v7 )
    v7 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v7 )
    goto LABEL_26;
  v8 = *((_QWORD *)this + 9) - SCAID_MeetNow;
  if ( !v8 )
    v8 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( v8 )
  {
    v9 = DecodeRelativePath((unsigned __int16 *)pszPath);
    if ( v9 >= 0 )
    {
      ppv[0] = 0LL;
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv) < 0
        || (v10 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, void **))(*(_QWORD *)ppv[0] + 136LL),
            v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 16),
            v9 = v10(ppv[0], &PKEY_FileDescription, v11),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]),
            ppv[0] = 0LL,
            v9 < 0)
        || !**((_WORD **)this + 16) )
      {
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 16);
        FileNameW = PathFindFileNameW(pszPath);
        if ( FileNameW )
        {
          return (unsigned int)_AllocString<CTCoAllocPolicy>(v15, v14, (__int64)FileNameW);
        }
        else
        {
          *v12 = 0LL;
          return 0;
        }
      }
    }
  }
  else
  {
LABEL_26:
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    ppv[0] = Library;
    memset_0(pszPath, 0, 0x208uLL);
    v17 = *((_QWORD *)this + 9) - SCAID_Volume;
    if ( !v17 )
      v17 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
    if ( v17 )
    {
      v18 = *((_QWORD *)this + 9) - SCAID_Network;
      if ( !v18 )
        v18 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      if ( v18 )
      {
        v19 = *((_QWORD *)this + 9) - SCAID_Power;
        if ( !v19 )
          v19 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
        if ( v19 )
        {
          v20 = *((_QWORD *)this + 9) - SCAID_WindowsUpdate;
          if ( !v20 )
            v20 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
          if ( v20 )
          {
            v21 = *((_QWORD *)this + 9) - SCAID_Microphone;
            if ( !v21 )
              v21 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
            if ( v21 )
            {
              v22 = *((_QWORD *)this + 9) - SCAID_MeetNow;
              if ( !v22 )
                v22 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
              if ( !v22 )
                v3 = 432;
            }
            else
            {
              v3 = 424;
            }
          }
          else
          {
            v3 = 423;
          }
        }
        else
        {
          v3 = 406;
        }
      }
      else
      {
        v3 = 405;
      }
    }
    else
    {
      v3 = 404;
    }
    LoadStringW(Library, v3, pszPath, 260);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 16);
    v9 = _AllocString<CTCoAllocPolicy>(v24, v23, (__int64)pszPath);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)ppv);
  }
  return (unsigned int)v9;
}
