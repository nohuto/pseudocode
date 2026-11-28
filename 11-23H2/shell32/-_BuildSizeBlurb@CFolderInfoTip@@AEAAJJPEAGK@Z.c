/*
 * XREFs of ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1804AD6A8
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x1804AD828 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A1068 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803281F8 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderInfoTip::_BuildSizeBlurb(CFolderInfoTip *this, int a2, char *a3)
{
  LONGLONG v6; // rcx
  HINSTANCE v7; // rax
  int v8; // r9d
  unsigned __int16 *v9; // r8
  UINT v10; // edx
  unsigned __int16 *v12[3]; // [rsp+20h] [rbp-E8h] BYREF
  WCHAR pszBuf[20]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A8h] BYREF

  *(_WORD *)a3 = 0;
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    StrFormatByteSizeW(v6, pszBuf, 0x14u);
    v7 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 344));
    v8 = 64;
    v9 = Buffer;
    if ( a2 < 0 )
    {
      v10 = 10533;
      goto LABEL_11;
    }
    LoadStringW(v7, 0x2924u, Buffer, 64);
    memset(v12, 0, sizeof(v12));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                v12,
                Buffer,
                pszBuf) >= 0 )
      StringCchCopyW(a3, 128LL, (char *)v12[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  else if ( !*((_DWORD *)this + 19) && !*((_DWORD *)this + 18) && !*((_BYTE *)this + 88) )
  {
    v7 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 344));
    v8 = 128;
    v9 = (unsigned __int16 *)a3;
    v10 = 10534;
LABEL_11:
    LoadStringW(v7, v10, v9, v8);
  }
  return 0LL;
}
