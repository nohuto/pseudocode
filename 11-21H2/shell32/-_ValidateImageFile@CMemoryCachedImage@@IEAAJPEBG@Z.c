/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800BC8CC
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BCA44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800BDED0 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802EA954 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, PCWSTR pszPath)
{
  unsigned int v4; // edx
  int StreamFromParsingName; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *v7; // rcx
  int v8; // edx
  __int64 v10; // rdx
  struct IStream *v11[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-19h] BYREF
  char *v13; // [rsp+50h] [rbp-9h]
  FILETIME FileTime2; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v11);
  StreamFromParsingName = GetStreamFromParsingName(pszPath, v4, v11);
  v6 = StreamFromParsingName;
  v7 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v10 = 424LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v7,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName);
    goto LABEL_6;
  }
  StreamFromParsingName = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))v11[0]->lpVtbl->Stat)(
                            v11[0],
                            v12,
                            1LL);
  v6 = StreamFromParsingName;
  v7 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v10 = 428LL;
    goto LABEL_9;
  }
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 20)
    && !CompareFileTime((const FILETIME *)this + 70, &FileTime2)
    && v13 == (char *)*((unsigned int *)this + 142) )
  {
    v6 = 1;
  }
  else
  {
    CMemoryCachedImage::Reset(this);
    v8 = (int)v13;
    if ( (unsigned __int64)v13 >= 0x1312D00 )
    {
      v6 = wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x1BF,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x80004005LL,
             (int)"%llu",
             v13);
    }
    else
    {
      *((FILETIME *)this + 70) = FileTime2;
      *((_DWORD *)this + 142) = v8;
    }
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v11);
  return v6;
}
