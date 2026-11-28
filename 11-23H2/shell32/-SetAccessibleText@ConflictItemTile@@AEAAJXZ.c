/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1803FB218
 * Callers:
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803F95F0 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x1803FB6B8 (-SetSubText@ConflictItemTile@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18019E9CE (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801A1584 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  const unsigned __int16 *v10; // rbx
  int v11; // eax
  int v12; // eax
  DirectUI::Value *String; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int v15; // eax
  DirectUI::Value *v16; // [rsp+20h] [rbp-30h] BYREF
  DirectUI::Value *v17; // [rsp+28h] [rbp-28h] BYREF
  const unsigned __int16 *v18[3]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v16 = 0LL;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
                                   Descendent,
                                   &v16);
  if ( v4 )
  {
    memset(v18, 0, sizeof(v18));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v18,
           v4,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62D,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      CValuePtr::Release(&v16);
      return v6;
    }
    v8 = StrToID(L"idTileSubText");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    if ( v9 )
    {
      v17 = 0LL;
      v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v9 + 24LL))(
                                        v9,
                                        &v17);
      if ( v10 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                v18,
                L"\n",
                1uLL);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x636,
            (int)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v11);
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v18, v10);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x637,
            (int)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v12);
      }
      CValuePtr::Release(&v17);
    }
    String = DirectUI::Value::CreateString(v18[0], 0LL);
    v17 = String;
    v14 = DirectUI::Element::AccNameProp();
    v15 = DirectUI::Element::SetValue(this, v14, 1, String);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x63C,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v15);
    if ( String )
      DirectUI::Value::Release(String);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  CValuePtr::Release(&v16);
  return 0LL;
}
