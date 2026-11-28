/*
 * XREFs of ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180460764
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180031CE0 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x18045CEB0 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18045E5D4 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTransferConfirmation::_FormatDescriptionText(CTransferConfirmation *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  va_list v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  const wchar_t **v12; // rax
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  int StorageProviderDisplayName; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  unsigned __int16 *v18; // rcx
  unsigned int lpBuffer; // [rsp+20h] [rbp-E0h]
  unsigned int lpBuffera; // [rsp+20h] [rbp-E0h]
  unsigned int lpBufferb; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-A8h] BYREF
  va_list Arguments; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v27; // [rsp+68h] [rbp-98h]
  const wchar_t *v28; // [rsp+70h] [rbp-90h]
  const wchar_t *v29; // [rsp+78h] [rbp-88h]
  const wchar_t *v30; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v31; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v32; // [rsp+90h] [rbp-70h]
  const wchar_t *v33; // [rsp+98h] [rbp-68h]
  unsigned __int16 v34[40]; // [rsp+A0h] [rbp-60h] BYREF
  char v35[528]; // [rsp+F0h] [rbp-10h] BYREF
  char v36[528]; // [rsp+300h] [rbp+200h] BYREF
  char v37[528]; // [rsp+510h] [rbp+410h] BYREF
  char v38[528]; // [rsp+720h] [rbp+620h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+958h] [rbp+858h]

  DlgItem = GetDlgItem(a2, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  v27 = L"<%2 NULL:NameItem>";
  v28 = L"<%3 NULL:OpText>";
  v29 = L"<%4 NULL:Owner>";
  v30 = L"<%5 NULL:Error>";
  v32 = L"<%7 NULL:StorageProviderNameSource>";
  v33 = L"<%8 NULL:StorageProviderrecycleLink>";
  memset_0(v35, 0, 0x208uLL);
  v5 = ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v35, lpBuffer, *((unsigned __int16 **)this + 38));
  v6 = v35;
  if ( !v5 )
    v6 = Arguments;
  Arguments = v6;
  memset_0(v36, 0, 0x208uLL);
  v7 = ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v36, lpBuffera, *((unsigned __int16 **)this + 44));
  v8 = (unsigned __int16 *)v36;
  if ( !v7 )
    v8 = (unsigned __int16 *)v27;
  v27 = v8;
  memset_0(v37, 0, 0x208uLL);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    if ( !(unsigned int)ClipName(
                          a2,
                          *((HFONT *)this + 20),
                          Rect.right - Rect.left,
                          v37,
                          lpBufferb,
                          *((unsigned __int16 **)this + 11)) )
      goto LABEL_11;
    v9 = (unsigned __int16 *)v37;
  }
  else
  {
    v9 = (unsigned __int16 *)v28;
    if ( *((_QWORD *)this + 11) )
      v9 = (unsigned __int16 *)*((_QWORD *)this + 11);
  }
  v28 = v9;
LABEL_11:
  v10 = 0;
  v11 = *((_DWORD *)this + 96);
  if ( v11 )
  {
    v12 = (const wchar_t **)((char *)this + 320);
    while ( !*v12 )
    {
      ++v10;
      v12 += 6;
      if ( v10 >= v11 )
        goto LABEL_17;
    }
    v29 = *v12;
  }
LABEL_17:
  v13 = v30;
  if ( *((_QWORD *)this + 28) )
    v13 = (const wchar_t *)*((_QWORD *)this + 28);
  v30 = v13;
  AddCommas64(*((unsigned int *)this + 15), v34, 0x28u);
  v31 = v34;
  v23 = 0LL;
  v14 = *((_QWORD *)this + 8);
  if ( v14 )
  {
    v25 = 0LL;
    StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v14, &v25);
    if ( StorageProviderDisplayName == -2147023728 )
      StorageProviderDisplayName = 0;
    v16 = retaddr;
    if ( StorageProviderDisplayName >= 0 )
    {
      if ( !v25 || !(unsigned int)ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v38, lpBufferb, v25) )
        goto LABEL_32;
      v32 = (unsigned __int16 *)v38;
      v23 = 0LL;
      StorageProviderDisplayName = IShellItem_GetStorageProviderRecycleBinUrl(*((struct IShellItem **)this + 8), &v23);
      v16 = retaddr;
      if ( StorageProviderDisplayName >= 0 )
      {
        v18 = (unsigned __int16 *)v33;
        if ( v23 )
          v18 = v23;
        v33 = v18;
        goto LABEL_32;
      }
      v17 = 1478LL;
    }
    else
    {
      v17 = 1472LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      (void *)v17,
      (int)"shell\\shell32\\confirmationui.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName);
LABEL_32:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v25);
  }
  LocalFree(*((HLOCAL *)this + 27));
  FormatMessageW(0x2500u, *((LPCVOID *)this + 24), 0, 0, (LPWSTR)this + 108, 0, &Arguments);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
  return 0LL;
}
