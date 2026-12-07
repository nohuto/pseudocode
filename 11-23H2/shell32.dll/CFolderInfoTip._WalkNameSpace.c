/*
 * XREFs of ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z
 * Callers:
 *     ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z
 * Callees:
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderInfoTip::_WalkNameSpace(CFolderInfoTip *this, char *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  HINSTANCE v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v11[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  char v13[256]; // [rsp+D0h] [rbp-30h] BYREF
  char v14[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v15[256]; // [rsp+2D0h] [rbp+1D0h] BYREF

  *(_WORD *)a2 = 0;
  v4 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v4 >= 0 )
  {
    *((_DWORD *)this + 20) = GetTickCount();
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *((_QWORD *)this + 7),
           12LL,
           10LL,
           ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    CFolderInfoTip::_BuildSizeBlurb(this, v5, v15);
    CFolderInfoTip::_BuildFileBlurb(this, v6, v13);
    CFolderInfoTip::_BuildFolderBlurb(this, v7, v14);
    v8 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 344));
    LoadStringW(v8, 0x2923u, Buffer, 64);
    memset(v11, 0, sizeof(v11));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           (__int64)v11,
           Buffer,
           v15,
           v14,
           v13);
    if ( v4 >= 0 )
    {
      v4 = StringCchCopyW(a2, 1024LL, (char *)v11[0]);
      StrTrimW((PWSTR)a2, L" \n\r");
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  return (unsigned int)v4;
}
