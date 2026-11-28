/*
 * XREFs of ?Append@CString@@QEAAJPEB_W@Z @ 0x18010EA14
 * Callers:
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18010C7F4 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18010E814 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18010EB68 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180110C18 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x180135B10 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CString::Append(CString *this, const wchar_t *a2)
{
  wchar_t *v4; // rsi
  __int64 v6; // rbp
  int v7; // ebx
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  wchar_t *v12; // rax

  v4 = 0LL;
  if ( !a2 )
    return 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  if ( (_DWORD)v6 )
  {
    v8 = *((_DWORD *)this + 3);
    if ( v8 + (unsigned int)v6 >= (unsigned int)v6 )
    {
      if ( v8 + (unsigned int)v6 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v7 = StringCchCatW(*(wchar_t **)this, *((unsigned int *)this + 2), a2);
        if ( v7 < 0 )
          return (unsigned int)v7;
        *((_DWORD *)this + 3) += v6;
        goto LABEL_22;
      }
      if ( v8 + 1 >= v8 )
      {
        v9 = (unsigned int)v6;
        v10 = (unsigned int)v6 + (unsigned __int64)(v8 + 1);
        if ( v10 >= v9 )
        {
          v11 = 2 * v10;
          if ( !is_mul_ok(v10, 2uLL) )
            v11 = -1LL;
          v12 = (wchar_t *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
          v4 = v12;
          if ( !v12 )
            return (unsigned int)-2147024882;
          *v12 = 0;
          if ( *(_QWORD *)this && (v7 = StringCchCopyW(v12, v10, *(const wchar_t **)this), v7 < 0)
            || (v7 = StringCchCatW(v4, v10, a2), v7 < 0) )
          {
LABEL_23:
            if ( *(wchar_t **)this != v4 )
              operator delete[](v4);
            return (unsigned int)v7;
          }
          CString::UnInitialize(this, 1);
          *(_QWORD *)this = v4;
          *((_DWORD *)this + 3) = v10 - 1;
          *((_DWORD *)this + 2) = v10;
LABEL_22:
          v7 = 0;
          if ( !v4 )
            return (unsigned int)v7;
          goto LABEL_23;
        }
      }
    }
    return (unsigned int)-2147024362;
  }
  return 0;
}
