/*
 * XREFs of ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A1980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800A20E4 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::get_Description(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        HSTRING *a2)
{
  int v3; // eax
  WCHAR *v4; // rbx
  unsigned __int32 String; // esi
  __int64 v6; // rax
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  UINT32 length[2]; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v10 = 0LL;
  if ( byte_1803340B8 )
  {
    *(_QWORD *)length = -1LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &xmmword_1803340C0,
           &sourceString);
  }
  else
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &sourceString,
           (__int64)&pszDefault,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  v4 = (WCHAR *)sourceString;
  String = v3;
  if ( v3 >= 0 )
  {
    v6 = *(_QWORD *)length;
    if ( *(_QWORD *)length == -1LL )
    {
      if ( sourceString )
      {
        do
          ++v6;
        while ( sourceString[v6] );
      }
      else
      {
        LODWORD(v6) = 0;
      }
    }
    String = WindowsCreateString(sourceString, v6, a2);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return String;
}
