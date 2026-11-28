/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18001EC00
 * Callers:
 *     <none>
 * Callees:
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1800168C4 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ImageList_Draw @ 0x180016D8C (ImageList_Draw.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18005FB94 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18025828C (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18047DE80 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  CIconListControl *v6; // rdi
  __int64 v7; // rsi
  int (*v8)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v9; // rax
  unsigned int v10; // ebx
  int SystemMetrics; // eax
  int v12; // r15d
  __int64 v13; // rsi
  int (*v14)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v15; // rax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rsi
  int (*v21)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  int v25; // r15d
  int v26; // r12d
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64); // rax
  int v29; // esi
  int v30; // eax
  int v31; // r13d
  int v32; // ecx
  LONG left; // ebx
  int v34; // r12d
  WCHAR *v35; // rbx
  int v37; // r8d
  int Mirrored; // eax
  unsigned int v39; // r12d
  int v40; // r12d
  int v41; // r13d
  int v42; // edi
  int v43; // r13d
  __int64 v44; // rdx
  LPCWSTR *cotaskmem_string_nothrow; // rsi
  HDC v46; // r15
  UINT DrawTextFlags; // eax
  UINT v48; // esi
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-51h]
  char v51; // [rsp+30h] [rbp-41h]
  int v52[2]; // [rsp+38h] [rbp-39h] BYREF
  int v53; // [rsp+40h] [rbp-31h] BYREF
  int v54; // [rsp+44h] [rbp-2Dh]
  int v55; // [rsp+48h] [rbp-29h]
  HDC hdcDst; // [rsp+50h] [rbp-21h]
  LPCWSTR lpchText; // [rsp+58h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v55 = a4;
  hdcDst = a2;
  v6 = this;
  *(_QWORD *)&rcDst.left = this;
  v7 = *((_QWORD *)this + 13);
  if ( v7
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v8 = s_pfnAreDpiAwarenessContextsEqual,
        v9 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v7),
        !((unsigned int (__fastcall *)(__int64, __int64))v8)(v9, -3LL)) )
  {
    v10 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v7);
  }
  else
  {
    ComputeSystemDPI(v52, &v53);
    v10 = v52[0];
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(__int64, _QWORD))s_pfnGetSystemMetricsForDpi)(49LL, v10);
  else
    SystemMetrics = GetSystemMetrics(49);
  v12 = SystemMetrics;
  v13 = *((_QWORD *)v6 + 13);
  if ( v13
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v14 = s_pfnAreDpiAwarenessContextsEqual,
        v15 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v13),
        !((unsigned int (__fastcall *)(__int64, __int64))v14)(v15, -3LL)) )
  {
    v16 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v13);
  }
  else
  {
    ComputeSystemDPI(v52, &v53);
    v16 = v52[0];
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))s_pfnGetSystemMetricsForDpi)(50LL, v16);
  else
    v17 = GetSystemMetrics(50);
  v18 = v17;
  v19 = *((_DWORD *)v6 + 101);
  if ( v19 )
    v12 = *((_DWORD *)v6 + 101);
  *((_DWORD *)v6 + 95) = v12;
  if ( v19 )
    v18 = v19;
  *((_DWORD *)v6 + 96) = v18;
  v20 = *((_QWORD *)v6 + 13);
  if ( v20
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v21 = s_pfnAreDpiAwarenessContextsEqual,
        v22 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v20),
        !((unsigned int (__fastcall *)(__int64, __int64))v21)(v22, -3LL)) )
  {
    v23 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v20);
  }
  else
  {
    ComputeSystemDPI(v52, &v53);
    v23 = v52[0];
  }
  v24 = MulDiv(2, v23, 96);
  *((_DWORD *)v6 + 97) = v24;
  v25 = 0;
  v26 = v24 + *((_DWORD *)v6 + 95);
  v54 = v26;
  v27 = *((_QWORD *)v6 + 43);
  v28 = (__int64 (__fastcall *)(__int64))qword_180755BA8;
  if ( qword_180755BA8 == -1 )
  {
    GetProcFromComCtl32(&qword_180755BA8, "ImageList_GetImageCount");
    v28 = (__int64 (__fastcall *)(__int64))qword_180755BA8;
  }
  if ( v28 )
    v29 = v28(v27);
  else
    v29 = 0;
  v51 = 0;
  v30 = *((_DWORD *)v6 + 99);
  if ( v30 <= 0 )
  {
    if ( v30 == -1 )
    {
      v37 = *((_DWORD *)v6 + 97);
      if ( a3->right - a3->left < v29 * *((_DWORD *)v6 + 95) + v37 * (v29 - 1) )
      {
        v29 = (v37 + a3->right - a3->left) / v26;
        v51 = 1;
        *((_BYTE *)v6 + 408) = 1;
        if ( v29 > 1 )
          --v29;
      }
    }
  }
  else
  {
    if ( v30 >= v29 )
      v30 = v29;
    v29 = v30;
  }
  v31 = v29;
  if ( v29 <= *((_DWORD *)v6 + 100) )
    v31 = *((_DWORD *)v6 + 100);
  v52[0] = v31;
  v32 = (a3->bottom - a3->top - *((_DWORD *)v6 + 96)) / 2;
  v53 = v32;
  if ( a5 )
  {
    v25 = v26 * v31;
    if ( *((_BYTE *)v6 + 377) )
      v25 = -v25;
  }
  else
  {
    left = a3->left;
    if ( *((_BYTE *)v6 + 377) )
    {
      if ( *((_BYTE *)v6 + 376) && v29 == 1 )
      {
        if ( left <= a3->right - *((_DWORD *)v6 + 95) )
          left = a3->right - *((_DWORD *)v6 + 95);
      }
      else
      {
        left = a3->right - *((_DWORD *)v6 + 95);
      }
      lpchText = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
      Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v6 + 43), (struct IImageList **)&lpchText);
      v39 = Mirrored;
      if ( Mirrored < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBDC,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)Mirrored,
          y);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
        return v39;
      }
      v40 = 0;
      if ( v29 > 0 )
      {
        v41 = v54;
        v42 = v53;
        do
        {
          ImageList_MirroredDraw((struct IImageList *)lpchText, v40, hdcDst, left + v25, v42 + a3->top, 1u);
          v25 -= v41;
          ++v40;
        }
        while ( v40 < v29 );
        v6 = *(CIconListControl **)&rcDst.left;
        v31 = v52[0];
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
    }
    else
    {
      v34 = 0;
      if ( v29 > 0 )
      {
        v43 = v54;
        do
        {
          ImageList_Draw(*((HIMAGELIST *)v6 + 43), v34, hdcDst, left + v25, v32 + a3->top, 0);
          v25 += v43;
          ++v34;
          v32 = v53;
        }
        while ( v34 < v29 );
        v31 = v52[0];
      }
    }
  }
  v35 = 0LL;
  lpchText = 0LL;
  if ( v29 == 1 && (*((_BYTE *)v6 + 392) & 2) == 0 && (v44 = *((_QWORD *)v6 + 45)) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v52,
      v44,
      -1LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &lpchText,
      *(_QWORD *)v52);
    *(_QWORD *)v52 = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v52);
    v35 = (WCHAR *)lpchText;
  }
  else
  {
    if ( !v51 )
      goto LABEL_36;
    cotaskmem_string_nothrow = (LPCWSTR *)wil::make_cotaskmem_string_nothrow(&rcDst, &unk_1806B6570, -1LL);
    if ( &lpchText != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &lpchText,
        *cotaskmem_string_nothrow);
      *cotaskmem_string_nothrow = 0LL;
      v35 = (WCHAR *)lpchText;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&rcDst);
  }
  if ( !v35 )
  {
LABEL_36:
    if ( a5 )
    {
      if ( v31 )
      {
        a3->right = a3->left + *((_DWORD *)v6 + 95) * v31 + *((_DWORD *)v6 + 97) * (v31 - 1);
        a3->bottom = *((_DWORD *)v6 + 96);
      }
      else
      {
        a3->right = 0;
        a3->bottom = 0;
      }
    }
    goto LABEL_37;
  }
  CopyRect(&rcDst, a3);
  if ( *((_BYTE *)v6 + 377) )
    rcDst.right += v25;
  else
    rcDst.left += v25;
  v46 = hdcDst;
  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v6, v55, a5, hdcDst);
  v48 = DrawTextFlags;
  if ( (*((_DWORD *)v6 + 36) & 0x100) != 0 )
  {
    TextColor = GetTextColor(v46);
    DUIDrawShadowText(v46, v35, 0xFFFFFFFFLL, &rcDst, v48, TextColor);
  }
  else
  {
    DrawTextW(v46, v35, -1, &rcDst, DrawTextFlags);
  }
  if ( a5 )
  {
    rcDst.left = a3->left;
    CopyRect(a3, &rcDst);
  }
LABEL_37:
  if ( v35 )
    CoTaskMemFree(v35);
  return 0LL;
}
