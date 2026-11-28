/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800795A4
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x180153EE0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180079560 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180079710 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155524 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x180260060 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802C2A94 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  struct IStream **AddressOf; // rax
  unsigned int v5; // edx
  int StreamFromParsingName; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  LONG v10; // eax
  char *v11; // rdx
  int v12; // ecx
  int v14; // [rsp+20h] [rbp-39h]
  __int64 v15[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-19h] BYREF
  char *v17; // [rsp+50h] [rbp-9h]
  FILETIME FileTime2; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v15[0] = 0LL;
  AddressOf = (struct IStream **)Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(v15);
  StreamFromParsingName = GetStreamFromParsingName(a2, v5, AddressOf);
  v7 = StreamFromParsingName;
  v8 = retaddr;
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v15[0] + 96LL))(
                              v15[0],
                              v16,
                              1LL);
    v7 = StreamFromParsingName;
    v8 = retaddr;
    if ( StreamFromParsingName < 0 )
    {
      v9 = 457LL;
      goto LABEL_5;
    }
    if ( CMemoryCachedImage::IsSameFile(a2, (const unsigned __int16 *)this + 20) )
    {
      v10 = CompareFileTime((const FILETIME *)this + 70, &FileTime2);
      v11 = v17;
      v12 = HIDWORD(v17);
      if ( !v10 )
      {
        if ( HIDWORD(v17) )
          goto LABEL_15;
        if ( *((_DWORD *)this + 142) == (_DWORD)v17 )
        {
          v7 = 1;
          goto LABEL_16;
        }
      }
    }
    else
    {
      v12 = HIDWORD(v17);
      v11 = v17;
    }
    if ( !v12 && (unsigned int)v11 < 0x1312D00 )
    {
      CMemoryCachedImage::Reset(this);
      *((FILETIME *)this + 70) = FileTime2;
      *((_DWORD *)this + 142) = (_DWORD)v17;
      goto LABEL_16;
    }
LABEL_15:
    v7 = wil::details::in1diag3::Log_HrMsg(
           retaddr,
           (void *)0x1DD,
           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)0x80004005LL,
           (int)"%llu",
           v11);
    goto LABEL_16;
  }
  v9 = 453LL;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v9,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)StreamFromParsingName,
    v14);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  return v7;
}
