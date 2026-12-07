/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     GetVolumeFlags
 *     HIDA_FillFindData
 *     memset_0
 *     SHGetFileInfoW
 *     SHRestricted
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  WCHAR *v2; // rbx
  BOOL v3; // r13d
  BOOL v4; // r12d
  unsigned __int16 v5; // r14
  int v6; // esi
  UINT i; // r15d
  DWORD FileAttributesW; // eax
  const struct _IDA *v9; // rax
  const WCHAR *IDListPtr; // rax
  UINT v11; // r9d
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v15; // [rsp+38h] [rbp-D0h]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v18[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  v2 = 0LL;
  lpFileName = 0LL;
  memset_0(String1, 0, 0x208uLL);
  memset_0(v18, 0, 0x208uLL);
  v3 = 0;
  v4 = 1;
  v5 = 0;
  v15 = -1;
  v6 = -1;
  for ( i = 0; ; ++i )
  {
    if ( v2 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v2);
    }
    lpFileName = 0LL;
    if ( !(unsigned int)HIDA_FillFindData(*(void **)(*((_QWORD *)this + 161) + 640LL), i, &lpFileName, 0LL, 0) )
    {
      break;
    }
    FileAttributesW = GetFileAttributesW(lpFileName);
    v15 &= FileAttributesW;
    v5 |= FileAttributesW;
    if ( !v3 )
    {
      v9 = (const struct _IDA *)GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
      IDListPtr = (const WCHAR *)IDA_GetIDListPtr(v9, i);
      SHGetFileInfoW(IDListPtr, 0, &psfi, v11, 0x408u);
      if ( String1[0] )
      {
        v3 = lstrcmpW(String1, psfi.szTypeName) != 0;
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
      if ( v18[0] )
      {
        v4 = lstrcmpiW(v18, lpFileName) == 0;
      }
      else
      {
        StringCchCopyW((char *)v18, 260LL, (char *)lpFileName);
      }
    }
    v2 = (WCHAR *)lpFileName;
  }
  if ( (v6 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    *((_BYTE *)this + 40) = 1;
  }
  if ( (v6 & 0x10) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
  }
  if ( (v6 & 0x40) != 0 )
  {
    *((_DWORD *)this + 11) = 1;
  }
  if ( (v5 & 0x10) != 0 )
  {
    *((_DWORD *)this + 325) = 1;
  }
  CFilePropSheetPage::_SetInitialFileAttribs(this, v15, v5);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  if ( v4 )
  {
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)this + 3,
      (char *)v18,
      v12,
      v13);
  }
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  return 1LL;
}
