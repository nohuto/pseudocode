/*
 * XREFs of ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$_Find_lower_bound@I@?$_Tree@V?$_Tmap_traits@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 */

void __fastcall KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(
        KeyboardHosting::TabTipAdapterPolicy *this,
        unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // r10
  __int64 *v5; // rdi
  unsigned int v6; // r11d
  __int64 v7; // rax
  const WCHAR *v8; // r8
  unsigned __int32 ValueW; // eax
  int v10; // eax
  bool v11; // cc
  __int64 v12; // rax
  const WCHAR *v13; // r8
  int v14; // ecx
  int v15; // eax
  float v16; // xmm6_4
  float v17; // xmm6_4
  __int64 v18; // rdx
  DWORD v19; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v20[16]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  int pvData; // [rsp+A0h] [rbp+28h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+30h] BYREF
  int v25; // [rsp+B0h] [rbp+38h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+40h] BYREF

  v24 = a2;
  v2 = (__int64 *)((char *)this + 560);
  if ( *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                               (__int64 *)this + 70,
                               (__int64)v20,
                               &v24)
                + 40LL) )
  {
    return;
  }
  std::_Tree<std::_Tmap_traits<unsigned int,std::wstring,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::wstring>>,0>>::_Find_lower_bound<unsigned int>(
    (__int64 *)this + 9,
    (__int64)v20,
    &v24);
  if ( *(_BYTE *)(v21 + 25) || v24 < *(_DWORD *)(v21 + 32) || v21 == *v4 )
  {
    v5 = (__int64 *)((char *)this + 88);
    std::_Tree<std::_Tmap_traits<unsigned int,std::wstring,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::wstring>>,0>>::_Find_lower_bound<unsigned int>(
      (__int64 *)this + 11,
      (__int64)v20,
      &v24);
    if ( *(_BYTE *)(v21 + 25) || v6 < *(_DWORD *)(v21 + 32) || v21 == *v5 )
    {
      return;
    }
  }
  else
  {
    v5 = (__int64 *)((char *)this + 88);
  }
  pcbData = 4;
  v7 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(v4, (__int64)v20, &v24);
  v8 = (const WCHAR *)(*(_QWORD *)v7 + 40LL);
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) >= 8uLL )
  {
    v8 = *(const WCHAR **)v8;
  }
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", v8, 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW )
  {
    if ( ValueW == 2 )
    {
      return;
    }
    v18 = 1602LL;
LABEL_28:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)ValueW);
    return;
  }
  v10 = pvData;
  v11 = (unsigned int)pvData <= *((_DWORD *)this + 27);
  v19 = 4;
  if ( !v11 )
  {
    v10 = *((_DWORD *)this + 27);
  }
  pvData = v10;
  v12 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(v5, (__int64)v20, &v24);
  v13 = (const WCHAR *)(*(_QWORD *)v12 + 40LL);
  if ( *(_QWORD *)(*(_QWORD *)v12 + 64LL) >= 8uLL )
  {
    v13 = *(const WCHAR **)v13;
  }
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", v13, 0x10u, 0LL, &v25, &v19);
  if ( ValueW )
  {
    if ( ValueW == 2 )
    {
      return;
    }
    v18 = 1625LL;
    goto LABEL_28;
  }
  v14 = *((_DWORD *)this + 27);
  v15 = v25;
  if ( v25 > (unsigned int)v14 )
  {
    v15 = *((_DWORD *)this + 27);
  }
  v25 = v15;
  v16 = (float)pvData / (float)v14;
  *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                          v2,
                          (__int64)v20,
                          &v24)
           + 32LL) = v16;
  v17 = (float)v25 / (float)*((int *)this + 27);
  *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                          v2,
                          (__int64)v20,
                          &v24)
           + 36LL) = v17;
  *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                          v2,
                          (__int64)v20,
                          &v24)
           + 40LL) = 1;
}
