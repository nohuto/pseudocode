/*
 * XREFs of ??1CFSItemResources@@AEAA@XZ @ 0x180547A3C
 * Callers:
 *     ?Release@CFSItemResources@@UEAAKXZ @ 0x18054CB20 (-Release@CFSItemResources@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2FE8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1805497D8 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSItemResources::~CFSItemResources(CFSItemResources *this)
{
  const FILETIME *v2; // rdx
  const FILETIME *v3; // r9
  const FILETIME *v4; // r8
  HANDLE *v5; // rdi
  const unsigned __int16 **v6; // rsi
  const unsigned __int16 *v7; // rdx
  char *v8; // rcx
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)this = &CFSItemResources::`vftable'{for `IShellItemResources'};
  *((_QWORD *)this + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
  if ( !*((_DWORD *)this + 27) )
  {
    v2 = (const FILETIME *)(((unsigned __int64)this + 72) & -(__int64)(*((_DWORD *)this + 24) != 0));
    v3 = (const FILETIME *)(((unsigned __int64)this + 80) & -(__int64)(*((_DWORD *)this + 25) != 0));
    v4 = (const FILETIME *)(((unsigned __int64)this + 88) & -(__int64)(*((_DWORD *)this + 26) != 0));
    if ( v2 || v3 || v4 )
      SetFileTime(*((HANDLE *)this + 4), v2, v4, v3);
  }
  v5 = (HANDLE *)((char *)this + 32);
  CancelIoEx(*((HANDLE *)this + 4), 0LL);
  v6 = (const unsigned __int16 **)((char *)this + 112);
  if ( *((_DWORD *)this + 27) )
  {
    FileInformation = 0LL;
    NtSetInformationFile(*v5, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    v7 = &pszStart;
    if ( *v6 )
      v7 = *v6;
    DeleteFileOrFolderAndCloseHandle((void **)this + 4, v7, *((_DWORD *)this + 12));
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)this + 14);
  v8 = (char *)*v5;
  *v5 = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
}
