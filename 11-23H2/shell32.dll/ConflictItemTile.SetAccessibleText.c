/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AEAAJXZ
 * Callers:
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  const unsigned __int16 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  const unsigned __int16 *v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 String; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18[3]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v16 = 0LL;
  v2 = StrToID((__int64)L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)Descendent + 24LL))(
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
        1581LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      CValuePtr::Release((CValuePtr *)&v16);
      return v6;
    }
    v8 = StrToID((__int64)L"idTileSubText");
    v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
    if ( v9 )
    {
      v17 = 0LL;
      v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v17);
      if ( v10 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                v18,
                L"\n",
                1uLL);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1590LL,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v11);
        }
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v18, v10);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1591LL,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      CValuePtr::Release((CValuePtr *)&v17);
    }
    String = DirectUI::Value::CreateString(v18[0], 0LL);
    v17 = String;
    v14 = DirectUI::Element::AccNameProp();
    v15 = DirectUI::Element::SetValue((__int64)this, (__int64)v14, 1LL, String);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1596LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v15);
    }
    if ( String )
    {
      DirectUI::Value::Release(String);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  CValuePtr::Release((CValuePtr *)&v16);
  return 0LL;
}
