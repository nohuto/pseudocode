/*
 * XREFs of ?GetAccessibleName@SwitchItemThumbnailElement@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SwitchItemThumbnailElement::GetAccessibleName(
        SwitchItemThumbnailElement *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 72) + 24LL))(*((_QWORD *)this + 72));
  v4 = *(_QWORD *)(v3 + 8);
  if ( v4 == -1LL )
  {
    if ( *(_QWORD *)v3 )
    {
      do
      {
        ++v4;
      }
      while ( *(_WORD *)(*(_QWORD *)v3 + 2 * v4) );
    }
    else
    {
      v4 = 0LL;
    }
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v9,
         *(char **)v3,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    *a2 = v7;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return v6;
}
