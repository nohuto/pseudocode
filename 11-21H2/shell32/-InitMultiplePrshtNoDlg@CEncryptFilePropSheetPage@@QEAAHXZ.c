/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803AE75C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803AF25C (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800ABC44 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801FDA48 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     GetVolumeFlags @ 0x1802D074C (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803F5AC4 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803F6424 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803F7200 (HIDA_FillFindData.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  WCHAR *v2; // r14
  BOOL v3; // ebx
  BOOL v4; // r13d
  unsigned int v5; // r12d
  int v6; // esi
  UINT i; // r15d
  DWORD LastError; // ebx
  DWORD FileAttributesW; // eax
  const struct _IDA *v10; // rax
  const WCHAR *IDListPtr; // rax
  UINT v12; // r9d
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v16; // [rsp+38h] [rbp-D0h]
  BOOL v17; // [rsp+3Ch] [rbp-CCh]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v20[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  v2 = 0LL;
  lpFileName = 0LL;
  memset_0(String1, 0, 0x208uLL);
  memset_0(v20, 0, 0x208uLL);
  v3 = 0;
  v17 = 0;
  v4 = 1;
  v5 = 0;
  v16 = -1;
  v6 = -1;
  for ( i = 0; ; ++i )
  {
    if ( v2 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v2);
      SetLastError(LastError);
      v3 = v17;
    }
    lpFileName = 0LL;
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), i, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    v16 &= FileAttributesW;
    v5 |= FileAttributesW;
    if ( !v3 )
    {
      v10 = (const struct _IDA *)GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
      IDListPtr = (const WCHAR *)IDA_GetIDListPtr(v10, i);
      SHGetFileInfoW(IDListPtr, 0, &psfi, v12, 0x408u);
      if ( String1[0] )
      {
        v3 = lstrcmpW(String1, psfi.szTypeName) != 0;
        v17 = v3;
      }
      else
      {
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
      }
    }
    v6 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v4 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v20[0] )
        v4 = lstrcmpiW(v20, lpFileName) == 0;
      else
        StringCchCopyW((char *)v20, 260LL, (char *)lpFileName);
    }
    v2 = (WCHAR *)lpFileName;
  }
  if ( (v6 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *((_BYTE *)this + 40) = 1;
  if ( (v6 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
  if ( (v6 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  if ( (v5 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v16, v5);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  if ( v4 )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)this + 3,
      (char *)v20,
      v13,
      v14);
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  return 1LL;
}
