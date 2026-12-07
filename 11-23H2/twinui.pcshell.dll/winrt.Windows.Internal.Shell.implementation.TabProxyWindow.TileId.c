/*
 * XREFs of ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(
        volatile signed __int32 **this,
        const struct winrt::hstring *a2)
{
  unsigned __int16 *v3; // rax
  __int64 v4; // r8
  char *v5; // r11
  _QWORD *v6; // rax
  char v7; // bl
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  char *v11; // r8
  signed __int64 v12; // rax
  _QWORD v13[2]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h]
  unsigned __int64 v16; // [rsp+50h] [rbp-9h]
  _BYTE v17[32]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v18[4]; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = (unsigned __int16 *)winrt::hstring::c_str(a2);
  std::wstring::wstring(v14, v3, v4);
  v5 = (char *)v14;
  if ( v16 >= 8 )
  {
    v5 = (char *)v14[0];
  }
  if ( !v15 )
  {
    goto LABEL_4;
  }
  v11 = &v5[2 * v15 - 2];
  v12 = v11 - (char *)L":";
  while ( *(_WORD *)v11 != 58 )
  {
    if ( v11 == v5 )
    {
      goto LABEL_4;
    }
    v11 -= 2;
    v12 -= 2LL;
  }
  v10 = (v11 - v5) >> 1;
  if ( v10 == -1 )
  {
LABEL_4:
    v6 = std::wstring::wstring(v18, (__int64)v14);
    v7 = 1;
  }
  else
  {
    v6 = (_QWORD *)std::wstring::substr(v14, (__int64)v17, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = 2;
  }
  v8 = v6;
  if ( v6[3] >= 8uLL )
  {
    v8 = (_QWORD *)*v6;
  }
  v9 = v6[2];
  v13[0] = v8;
  v13[1] = v9;
  winrt::hstring::operator=(this + 8, (__int64)v13);
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  if ( (v7 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
}
