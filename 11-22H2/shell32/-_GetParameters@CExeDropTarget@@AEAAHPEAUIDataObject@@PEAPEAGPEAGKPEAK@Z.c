/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18044EE78
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18044EBA0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18002AF18 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180097D18 (IDLData_InitializeClipboardFormats.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B6A08 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x18019D130 (DragQueryFileAorW.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802B6CC0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1802BB5F0 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     App_IsLFNAware @ 0x180318F5C (App_IsLFNAware.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v10; // esi
  unsigned __int64 v11; // rbx
  int v12; // ebx
  BOOL IsLFNAware; // eax
  int v14; // edi
  _BOOL8 v15; // r12
  void *v16; // rcx
  int i; // edi
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int16 *v22; // rcx
  __int64 v23; // r8
  char *v24; // rax
  unsigned __int16 v25; // r9
  unsigned __int16 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  const WCHAR *v29; // r8
  unsigned __int16 *v30; // rax
  __int64 v32; // [rsp+20h] [rbp-E0h]
  STGMEDIUM v33; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h]
  int v36; // [rsp+58h] [rbp-A8h]
  int v37; // [rsp+5Ch] [rbp-A4h]
  int v38; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v39; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  int v43; // [rsp+88h] [rbp-78h]
  char *v44; // [rsp+90h] [rbp-70h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v34 = 15;
  v35 = 0LL;
  v36 = 1;
  v11 = -1LL;
  v37 = -1;
  v38 = 1;
  memset(&v33, 0, sizeof(v33));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v34, &v33) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    v39 = 0LL;
    if ( (int)DataObj_GetString(a2, word_18082463C, &v39) >= 0 )
    {
      v40 = 0LL;
      v41 = -1;
      v42 = 0LL;
      v43 = -1;
      v44 = 0LL;
      v29 = this + 22;
      do
        ++v11;
      while ( v29[v11] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v28, v27, v29, v11, v32, &v44) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile(&v40, 0) )
      {
        v10 = 1;
        v30 = v39;
        v39 = 0LL;
        *a3 = v30;
        *a6 = 4;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v40);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v39);
  }
  else
  {
    v12 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    v14 = 0;
    v15 = IsLFNAware;
    while ( (unsigned int)DragQueryFileAorW(v33.hBitmap, v14, (CHAR *)sz, 0x104u, 0, 0) )
    {
      if ( !v14 )
      {
        StringCchCopyW(a4, 260LL, (char *)sz);
        PathRemoveFileSpecW((LPWSTR)a4);
      }
      if ( v15 )
        PathQuoteSpacesW(sz);
      else
        GetShortPathNameW(sz, sz, 0x104u);
      v12 += lstrlenW(sz) + 2;
      ++v14;
    }
    if ( v12 && _AllocArray<unsigned short,CTCoAllocPolicy>(v16, 1u, v12, (void **)a3) >= 0 )
    {
      for ( i = 0; (unsigned int)DragQueryFileAorW(v33.hBitmap, i, (CHAR *)sz, 0x104u, 0, 0); ++i )
      {
        if ( v15 )
          PathQuoteSpacesW(sz);
        else
          GetShortPathNameW(sz, sz, 0x104u);
        if ( i && (unsigned __int64)v12 <= 0x7FFFFFFF )
        {
          v18 = v12;
          v19 = *a3;
          do
          {
            if ( !*v19 )
              break;
            ++v19;
            --v18;
          }
          while ( v18 );
          v20 = v18 ? v12 - v18 : 0LL;
          if ( v18 )
          {
            v21 = v12 - v20;
            v22 = &(*a3)[v20];
            if ( v12 != v20 )
            {
              v23 = 2147483646LL;
              v24 = (char *)((char *)L" " - (char *)v22);
              do
              {
                if ( !v23 )
                  break;
                v25 = *(unsigned __int16 *)((char *)v22 + (_QWORD)v24);
                if ( !v25 )
                  break;
                *v22++ = v25;
                --v23;
                --v21;
              }
              while ( v21 );
            }
            v26 = v22 - 1;
            if ( v21 )
              v26 = v22;
            *v26 = 0;
          }
        }
        StringCchCatW(*a3, v12, (char *)sz);
      }
      v10 = 1;
      *a6 = 1;
    }
  }
  ReleaseStgMedium(&v33);
  return v10;
}
