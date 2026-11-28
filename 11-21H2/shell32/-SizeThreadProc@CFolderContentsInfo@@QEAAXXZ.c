/*
 * XREFs of ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803E6D94
 * Callers:
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803F6D10 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathGetClusterSize @ 0x1801685D8 (PathGetClusterSize.c)
 *     SHGetCompressedFileSizeW @ 0x1802763E4 (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802CFDCC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     HIDA_FillFindData @ 0x1803F7200 (HIDA_FillFindData.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x18050DDF8 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CFolderContentsInfo::SizeThreadProc(CFolderContentsInfo *this)
{
  HWND v2; // rcx
  WCHAR *v3; // rsi
  unsigned int v4; // r15d
  _DWORD *v5; // r14
  DWORD LastError; // ebx
  bool v7; // zf
  int v8; // eax
  unsigned int ClusterSize; // eax
  unsigned __int64 v10; // rbx
  union _ULARGE_INTEGER v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-10h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(HWND *)this;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  v3 = 0LL;
  lpFileName = 0LL;
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 48);
  while ( 1 )
  {
    if ( v3 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v3);
      SetLastError(LastError);
    }
    lpFileName = 0LL;
    v7 = (unsigned int)HIDA_FillFindData(*((_QWORD *)this + 80), v4, &lpFileName, (char *)this + 48, 0) == 0;
    v8 = *((_DWORD *)this + 2);
    if ( v7 )
      break;
    if ( !v8 )
      goto LABEL_22;
    if ( (*(_BYTE *)v5 & 0x10) != 0 )
    {
      CFolderContentsInfo::FolderSize(this, lpFileName);
      if ( *((_DWORD *)this + 164) )
        ++*((_DWORD *)this + 9);
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)lpFileName);
      v10 = ClusterSize;
      if ( !GetFileAllStreamAllocationSize(lpFileName, ClusterSize, &v11) )
      {
        if ( *((_DWORD *)this + 165) && (*v5 & 0xA00) != 0 )
        {
          v11.LowPart = SHGetCompressedFileSizeW((unsigned __int16 *)lpFileName, &v11.HighPart);
        }
        else
        {
          v11.LowPart = *((_DWORD *)this + 20);
          v11.HighPart = *((_DWORD *)this + 19);
          v11.QuadPart = v10 + v11.QuadPart - 1 - (v10 + v11.QuadPart - 1) % v10;
        }
      }
      LODWORD(v12) = *((_DWORD *)this + 20);
      HIDWORD(v12) = *((_DWORD *)this + 19);
      *((_QWORD *)this + 2) += v12;
      *((_QWORD *)this + 3) += v11.QuadPart;
      ++*((_DWORD *)this + 8);
    }
    *((_QWORD *)this + 83) = *((_QWORD *)this + 3);
    ++v4;
    v3 = (WCHAR *)lpFileName;
  }
  if ( v8 && *(_QWORD *)this )
  {
    KillTimer(*(HWND *)this, 1uLL);
    PostMessageW(*(HWND *)this, 0x113u, 1uLL, 0LL);
  }
LABEL_22:
  *((_DWORD *)this + 163) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
}
