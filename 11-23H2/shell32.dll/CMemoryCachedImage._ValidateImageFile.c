/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, char *a2)
{
  __int64 *AddressOf; // rax
  __int64 v5; // rdx
  int StreamFromParsingName; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  LONG v10; // eax
  char *v11; // rdx
  int v12; // ecx
  __int64 v14[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-19h] BYREF
  char *v16; // [rsp+50h] [rbp-9h]
  FILETIME FileTime2; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v14[0] = 0LL;
  AddressOf = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(v14);
  StreamFromParsingName = GetStreamFromParsingName(a2, v5, (struct IStream **)AddressOf);
  v7 = StreamFromParsingName;
  v8 = retaddr;
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v14[0] + 96LL))(
                              v14[0],
                              v15,
                              1LL);
    v7 = StreamFromParsingName;
    v8 = retaddr;
    if ( StreamFromParsingName < 0 )
    {
      v9 = 457LL;
      goto LABEL_5;
    }
    if ( CMemoryCachedImage::IsSameFile((const unsigned __int16 *)a2, (const unsigned __int16 *)this + 20) )
    {
      v10 = CompareFileTime((const FILETIME *)this + 70, &FileTime2);
      v11 = v16;
      v12 = HIDWORD(v16);
      if ( !v10 )
      {
        if ( HIDWORD(v16) )
        {
          goto LABEL_15;
        }
        if ( *((_DWORD *)this + 142) == (_DWORD)v16 )
        {
          v7 = 1;
          goto LABEL_16;
        }
      }
    }
    else
    {
      v12 = HIDWORD(v16);
      v11 = v16;
    }
    if ( !v12 && (unsigned int)v11 < 0x1312D00 )
    {
      CMemoryCachedImage::Reset(this);
      *((FILETIME *)this + 70) = FileTime2;
      *((_DWORD *)this + 142) = (_DWORD)v16;
      goto LABEL_16;
    }
LABEL_15:
    v7 = wil::details::in1diag3::Log_HrMsg(
           retaddr,
           (void *)0x1DD,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)0x80004005LL,
           (int)"%llu",
           v11);
    goto LABEL_16;
  }
  v9 = 453LL;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(
    v8,
    v9,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)StreamFromParsingName);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
  return v7;
}
