/*
 * XREFs of ?GetToastContentXML@ToastHelpers@NotificationManager@CreativeFramework@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 * Callers:
 *     ?LaunchNotification@NotificationManagerService@Actions@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W@Z
 *     ?Encode@ToastHelpers@NotificationManager@CreativeFramework@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?ReplaceAll@Details@NotificationManager@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CreativeFramework::NotificationManager::ToastHelpers::GetToastContentXML(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rcx
  _QWORD *v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rax
  _WORD *v10; // r9
  wchar_t *v11; // r8
  const void **v12; // rdx
  void **v13; // rax
  _QWORD *i; // rax
  const void *v16[4]; // [rsp+30h] [rbp-59h] BYREF
  const void *v17[4]; // [rsp+50h] [rbp-39h] BYREF
  const void *v18[4]; // [rsp+70h] [rbp-19h] BYREF
  void *v19[4]; // [rsp+90h] [rbp+7h] BYREF

  v4 = 0;
  std::wstring::wstring((__int64)v17, (void **)a1);
  v6 = *(_QWORD **)(a1 + 32);
  v7 = (_QWORD *)*v6;
  while ( v7 != v6 )
  {
    v16[3] = (const void *)7;
    v16[2] = 0LL;
    LOWORD(v16[0]) = 0;
    v8 = std::char_traits<wchar_t>::length(L"{");
    std::wstring::reserve((__int64)v16, v7[6] + v8);
    std::wstring::append(v16, L"{");
    std::wstring::append(v16, v7 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = std::wstring::append(v16, L"}");
    std::wstring::wstring(v18, v9);
    v4 = v4 & 0xFFFFFFF9 | 4;
    std::wstring::_Tidy(v16, 1, 0LL);
    v10 = v7 + 8;
    if ( v7[11] >= 8uLL )
    {
      v10 = *(_WORD **)v10;
    }
    v11 = (wchar_t *)v18;
    if ( v18[3] >= (const void *)8 )
    {
      v11 = (wchar_t *)v18[0];
    }
    v12 = v17;
    if ( v17[3] >= (const void *)8 )
    {
      v12 = (const void **)v17[0];
    }
    v13 = CreativeFramework::NotificationManager::Details::ReplaceAll(v19, v12, v11, v10);
    std::wstring::operator=(v17, (const void **)v13);
    std::wstring::_Tidy((const void **)v19, 1, 0LL);
    std::wstring::_Tidy(v18, 1, 0LL);
    if ( !*((_BYTE *)v7 + 25) )
    {
      v5 = v7[2];
      if ( *(_BYTE *)(v5 + 25) )
      {
        for ( i = (_QWORD *)v7[1]; !*((_BYTE *)i + 25) && v7 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
        {
          v7 = i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Min((_QWORD *)v5);
      }
      v7 = i;
    }
  }
  CreativeFramework::NotificationManager::ToastHelpers::Encode(v5, a2, (__int64 *)v17);
  std::wstring::_Tidy(v17, 1, 0LL);
  return a2;
}
