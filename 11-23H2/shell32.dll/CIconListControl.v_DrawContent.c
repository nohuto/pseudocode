/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z
 *     __security_check_cookie
 *     ImageList_Draw
 *     ImageList_GetImageCount
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconListControl::v_DrawContent(HWND *this, HDC a2, LPRECT lprcDst, int a4, int a5)
{
  HDC v6; // r12
  HWND *v7; // rdi
  int v8; // r15d
  int v9; // ebx
  const char *v10; // r9
  int ImageCount; // r14d
  int v12; // eax
  int v13; // r13d
  int v14; // ecx
  LONG left; // ebx
  const WCHAR *v16; // rbx
  int v18; // r8d
  int Mirrored; // eax
  unsigned int v20; // r12d
  int v21; // r12d
  int i; // r13d
  char *v23; // rdx
  void **cotaskmem_string_nothrow; // r14
  UINT DrawTextFlags; // eax
  UINT v26; // r14d
  __int64 y; // [rsp+20h] [rbp-51h]
  __int64 fStyle; // [rsp+28h] [rbp-49h]
  char v29; // [rsp+30h] [rbp-41h]
  void *v30; // [rsp+38h] [rbp-39h] BYREF
  int v31; // [rsp+40h] [rbp-31h]
  int v32; // [rsp+44h] [rbp-2Dh]
  int v33; // [rsp+48h] [rbp-29h]
  HDC v34; // [rsp+50h] [rbp-21h]
  LPCWSTR lpchText; // [rsp+58h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v33 = a4;
  v6 = a2;
  v34 = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v8 = 0;
  v9 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v31 = v9;
  ImageCount = ImageList_GetImageCount((HIMAGELIST)v7[43]);
  v29 = 0;
  v12 = *((_DWORD *)v7 + 99);
  if ( v12 <= 0 )
  {
    if ( v12 == -1 )
    {
      v18 = *((_DWORD *)v7 + 97);
      if ( lprcDst->right - lprcDst->left < *((_DWORD *)v7 + 95) * ImageCount + v18 * (ImageCount - 1) )
      {
        ImageCount = (v18 + lprcDst->right - lprcDst->left) / v9;
        v29 = 1;
        *((_BYTE *)v7 + 408) = 1;
        if ( ImageCount > 1 )
        {
          --ImageCount;
        }
      }
    }
  }
  else if ( v12 < ImageCount )
  {
    ImageCount = *((_DWORD *)v7 + 99);
  }
  v13 = ImageCount;
  if ( ImageCount <= *((_DWORD *)v7 + 100) )
  {
    v13 = *((_DWORD *)v7 + 100);
  }
  LODWORD(v30) = v13;
  v14 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v32 = v14;
  if ( a5 )
  {
    v8 = v9 * v13;
    if ( *((_BYTE *)v7 + 377) )
    {
      v8 = -v8;
    }
LABEL_9:
    v16 = 0LL;
    lpchText = 0LL;
    if ( ImageCount == 1 && ((_BYTE)v7[49] & 2) == 0 && (v23 = (char *)v7[45]) != 0LL )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v30,
        v23,
        0xFFFFFFFFFFFFFFFFuLL,
        v10);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpchText,
        v30);
      v30 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v30);
      v16 = lpchText;
    }
    else
    {
      if ( !v29 )
      {
        goto LABEL_11;
      }
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&rcDst,
                                            (char *)word_1807782FC,
                                            0xFFFFFFFFFFFFFFFFuLL,
                                            v10);
      if ( &lpchText != (LPCWSTR *)cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpchText,
          *cotaskmem_string_nothrow);
        *cotaskmem_string_nothrow = 0LL;
        v16 = lpchText;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&rcDst);
    }
    if ( v16 )
    {
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
      {
        rcDst.right += v8;
      }
      else
      {
        rcDst.left += v8;
      }
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)v7, v33, a5, v6);
      v26 = DrawTextFlags;
      if ( ((_DWORD)v7[18] & 0x100) != 0 )
      {
        LODWORD(fStyle) = GetTextColor(v6);
        LODWORD(y) = v26;
        DUIDrawShadowText((__int64)v6, (__int64)v16, 0xFFFFFFFFLL, (__int64)&rcDst, y, fStyle);
      }
      else
      {
        DrawTextW(v6, v16, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_12:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpchText);
      return 0LL;
    }
LABEL_11:
    if ( a5 )
    {
      if ( v13 )
      {
        lprcDst->right = lprcDst->left + *((_DWORD *)v7 + 95) * v13 + *((_DWORD *)v7 + 97) * (v13 - 1);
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
        ImageList_Draw((HIMAGELIST)v7[43], i, v6, left + v8, v14 + lprcDst->top, 0);
        v8 += v31;
        v14 = v32;
      }
      v13 = (int)v30;
    }
    goto LABEL_9;
  }
  if ( *((_BYTE *)v7 + 376) && ImageCount == 1 )
  {
    if ( left <= lprcDst->right - *((_DWORD *)v7 + 95) )
    {
      left = lprcDst->right - *((_DWORD *)v7 + 95);
    }
  }
  else
  {
    left = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  lpchText = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpchText);
  Mirrored = ImageList_GetMirrored((struct _IMAGELIST *)v7[43], (struct IImageList **)&lpchText);
  v20 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v21 = 0;
    if ( ImageCount > 0 )
    {
      do
      {
        ImageList_MirroredDraw((struct IImageList *)lpchText, v21, v34, left + v8, lprcDst->top + v32, 1u);
        v8 -= v31;
        ++v21;
      }
      while ( v21 < ImageCount );
      v7 = *(HWND **)&rcDst.left;
      v13 = (int)v30;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpchText);
    v6 = v34;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3036LL,
    (__int64)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpchText);
  return v20;
}
