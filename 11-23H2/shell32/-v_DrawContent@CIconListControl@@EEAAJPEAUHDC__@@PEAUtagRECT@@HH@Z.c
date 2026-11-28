/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180019280
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetImageCount @ 0x18001947C (ImageList_GetImageCount.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800194DC (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x18002E950 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800E16D4 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1801CC7E0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18029A728 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ImageList_Draw @ 0x18068BADC (ImageList_Draw.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, LPRECT lprcDst, int a4, int a5)
{
  HDC v6; // r12
  CIconListControl *v7; // rdi
  int v8; // r15d
  int v9; // ebx
  int ImageCount; // r14d
  int v11; // eax
  int v12; // r13d
  int v13; // ecx
  LONG left; // ebx
  const WCHAR *v15; // rbx
  int v17; // r8d
  int Mirrored; // eax
  unsigned int v19; // r12d
  int v20; // r12d
  int i; // r13d
  __int64 v22; // rdx
  LPCWSTR *cotaskmem_string_nothrow; // r14
  UINT DrawTextFlags; // eax
  UINT v25; // r14d
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-51h]
  char v28; // [rsp+30h] [rbp-41h]
  __int64 v29; // [rsp+38h] [rbp-39h] BYREF
  int v30; // [rsp+40h] [rbp-31h]
  int v31; // [rsp+44h] [rbp-2Dh]
  int v32; // [rsp+48h] [rbp-29h]
  HDC v33; // [rsp+50h] [rbp-21h]
  LPCWSTR lpchText; // [rsp+58h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v32 = a4;
  v6 = a2;
  v33 = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v8 = 0;
  v9 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v30 = v9;
  ImageCount = ImageList_GetImageCount(*((HIMAGELIST *)v7 + 43));
  v28 = 0;
  v11 = *((_DWORD *)v7 + 99);
  if ( v11 <= 0 )
  {
    if ( v11 == -1 )
    {
      v17 = *((_DWORD *)v7 + 97);
      if ( lprcDst->right - lprcDst->left < *((_DWORD *)v7 + 95) * ImageCount + v17 * (ImageCount - 1) )
      {
        ImageCount = (v17 + lprcDst->right - lprcDst->left) / v9;
        v28 = 1;
        *((_BYTE *)v7 + 408) = 1;
        if ( ImageCount > 1 )
          --ImageCount;
      }
    }
  }
  else if ( v11 < ImageCount )
  {
    ImageCount = *((_DWORD *)v7 + 99);
  }
  v12 = ImageCount;
  if ( ImageCount <= *((_DWORD *)v7 + 100) )
    v12 = *((_DWORD *)v7 + 100);
  LODWORD(v29) = v12;
  v13 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v31 = v13;
  if ( a5 )
  {
    v8 = v9 * v12;
    if ( *((_BYTE *)v7 + 377) )
      v8 = -v8;
LABEL_9:
    v15 = 0LL;
    lpchText = 0LL;
    if ( ImageCount == 1 && (*((_BYTE *)v7 + 392) & 2) == 0 && (v22 = *((_QWORD *)v7 + 45)) != 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v29,
        v22,
        -1LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &lpchText,
        v29);
      v29 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
      v15 = lpchText;
    }
    else
    {
      if ( !v28 )
        goto LABEL_11;
      cotaskmem_string_nothrow = (LPCWSTR *)wil::make_cotaskmem_string_nothrow(
                                              (wil *)&rcDst,
                                              &word_1807782FC,
                                              0xFFFFFFFFFFFFFFFFuLL);
      if ( &lpchText != cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &lpchText,
          *cotaskmem_string_nothrow);
        *cotaskmem_string_nothrow = 0LL;
        v15 = lpchText;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&rcDst);
    }
    if ( v15 )
    {
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
        rcDst.right += v8;
      else
        rcDst.left += v8;
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v7, v32, a5, v6);
      v25 = DrawTextFlags;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor(v6);
        DUIDrawShadowText(v6, v15, 0xFFFFFFFFLL, &rcDst, v25, TextColor);
      }
      else
      {
        DrawTextW(v6, v15, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_12:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpchText);
      return 0LL;
    }
LABEL_11:
    if ( a5 )
    {
      if ( v12 )
      {
        lprcDst->right = lprcDst->left + *((_DWORD *)v7 + 95) * v12 + *((_DWORD *)v7 + 97) * (v12 - 1);
        lprcDst->bottom = *((_DWORD *)v7 + 96);
      }
      else
      {
        *(_QWORD *)&lprcDst->right = 0LL;
      }
    }
    goto LABEL_12;
  }
  left = lprcDst->left;
  if ( !*((_BYTE *)v7 + 377) )
  {
    if ( ImageCount > 0 )
    {
      for ( i = 0; i < ImageCount; ++i )
      {
        ImageList_Draw(*((HIMAGELIST *)v7 + 43), i, v6, left + v8, v13 + lprcDst->top, 0);
        v8 += v30;
        v13 = v31;
      }
      v12 = v29;
    }
    goto LABEL_9;
  }
  if ( *((_BYTE *)v7 + 376) && ImageCount == 1 )
  {
    if ( left <= lprcDst->right - *((_DWORD *)v7 + 95) )
      left = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  else
  {
    left = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  lpchText = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
  Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v7 + 43), (struct IImageList **)&lpchText);
  v19 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v20 = 0;
    if ( ImageCount > 0 )
    {
      do
      {
        ImageList_MirroredDraw((struct IImageList *)lpchText, v20, v33, left + v8, lprcDst->top + v31, 1u);
        v8 -= v30;
        ++v20;
      }
      while ( v20 < ImageCount );
      v7 = *(CIconListControl **)&rcDst.left;
      v12 = v29;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
    v6 = v33;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBDC,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored,
    y);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
  return v19;
}
