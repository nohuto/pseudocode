/*
 * XREFs of ?GetMacros@ToastHelpers@NotificationManager@CreativeFramework@@AEAA?AV?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@XZ
 * Callers:
 *     ?EnforceSchemaAndValidate@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ??$_Insert@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@U_Nil@1@@Z
 *     ??0?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall CreativeFramework::NotificationManager::ToastHelpers::GetMacros(__int64 *a1, __int64 **a2)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  _WORD *i; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  const char *v11; // rdx
  unsigned __int64 v12; // rdi
  const char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  size_t v17; // rax
  unsigned __int64 v18; // r15
  const char *v19; // rdx
  const char *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  _BYTE v24[16]; // [rsp+60h] [rbp-9h] BYREF
  const void *v25[4]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)a2);
  v4 = std::char_traits<wchar_t>::length(L"}");
  if ( v4 && (v5 = a1[2]) != 0 )
  {
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v6 = (__int64)a1;
    }
    else
    {
      v6 = *a1;
    }
    for ( i = (_WORD *)(v6 + 2 * (v5 - 1)); !std::char_traits<unsigned short>::find(L"}", v4, i); --i )
    {
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v8 = (__int64)a1;
      }
      else
      {
        v8 = *a1;
      }
      if ( i == (_WORD *)v8 )
      {
        goto LABEL_17;
      }
    }
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v9 = (__int64)a1;
    }
    else
    {
      v9 = *a1;
    }
    v10 = ((__int64)i - v9) >> 1;
  }
  else
  {
LABEL_17:
    v10 = -1LL;
  }
  if ( (unsigned __int64)a1[3] < 8 )
  {
    v11 = (const char *)a1;
  }
  else
  {
    v11 = (const char *)*a1;
  }
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0xF1,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\toasthelpers.cpp",
    (const char *)0x80070057LL,
    v10 == -1LL,
    (__int64)"%ls",
    v11);
  v12 = 0LL;
  do
  {
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v13 = (const char *)a1;
      v14 = (__int64)a1;
    }
    else
    {
      v13 = (const char *)*a1;
      v14 = *a1;
    }
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xF6,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\toasthelpers.cpp",
      (const char *)0x80070057LL,
      *(_WORD *)(v14 + 2 * v12) == asc_180175D88[0],
      (__int64)"%ls",
      v13);
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v15 = (__int64)a1;
    }
    else
    {
      v15 = *a1;
    }
    if ( *(_WORD *)(v15 + 2 * v12) == asc_180175D84[0] )
    {
      v16 = v12 + 1;
      v17 = std::char_traits<wchar_t>::length(L"}");
      v18 = std::wstring::find(a1, L"}", v16, v17);
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v19 = (const char *)a1;
      }
      else
      {
        v19 = (const char *)*a1;
      }
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0xFB,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\toasthelpers.cpp",
        (const char *)0x80070057LL,
        v18 == -1LL,
        (__int64)"%ls",
        v19);
      v25[3] = (const void *)7;
      v25[2] = 0LL;
      for ( LOWORD(v25[0]) = 0; v16 < v18; ++v16 )
      {
        if ( (unsigned __int64)a1[3] < 8 )
        {
          v20 = (const char *)a1;
          v21 = (__int64)a1;
        }
        else
        {
          v20 = (const char *)*a1;
          v21 = *a1;
        }
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x101,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\toasthelpers.cpp",
          (const char *)0x80070057LL,
          *(_WORD *)(v21 + 2 * v16) == asc_180175D84[0],
          (__int64)"%ls",
          v20);
        if ( (unsigned __int64)a1[3] < 8 )
        {
          v22 = (__int64)a1;
        }
        else
        {
          v22 = *a1;
        }
        std::wstring::append(v25, (_BYTE *)(v22 + 2 * v16), 1uLL);
      }
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring const &,std::_Nil>(
        a2,
        (__int64)v24,
        (unsigned __int8 *)v25);
      v12 = v16 + 1;
      std::wstring::_Tidy(v25, 1, 0LL);
    }
    ++v12;
  }
  while ( v12 <= v10 );
  return a2;
}
