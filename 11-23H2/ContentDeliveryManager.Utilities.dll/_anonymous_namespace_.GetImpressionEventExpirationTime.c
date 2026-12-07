/*
 * XREFs of _anonymous_namespace_::GetImpressionEventExpirationTime
 * Callers:
 *     ?IsReportedEventExpired@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0PEAE@Z
 *     ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___
 * Callees:
 *     ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??5?$basic_istream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@AEA_K@Z
 *     ??5?$basic_istream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@AEAI@Z
 *     ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_
 *     _anonymous_namespace_::SplitString
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::GetImpressionEventExpirationTime(WCHAR *lpString1, _WORD *a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rcx
  char v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned int v11; // ebx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  const void **v17; // [rsp+38h] [rbp-C8h]
  _QWORD v18[30]; // [rsp+50h] [rbp-B0h] BYREF
  void *v19[4]; // [rsp+140h] [rbp+40h] BYREF

  v15 = 0LL;
  v5 = 0;
  std::wstring::wstring((__int64)v19, a2);
  anonymous_namespace_::SplitString(&v16, v19, L"`");
  std::wstring::_Tidy((const void **)v19, 1, 0LL);
  v8 = v16;
  if ( (unsigned __int64)(((__int64)v17 - v16) >> 5) > 6
    && (std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(v18, (_QWORD *)(v16 + 192), v7),
        std::basic_istream<unsigned short>::operator>>((__int64)v18, (__int64)&v15),
        v9 = v15,
        std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v18),
        v8 = v16,
        v9) )
  {
    v10 = v9 + 600000000;
  }
  else
  {
    v11 = 86400;
    v14 = 86400;
    if ( (unsigned __int64)(((__int64)v17 - v8) >> 5) > 4 )
    {
      std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(v18, (_QWORD *)(v8 + 128), v7);
      std::basic_istream<unsigned short>::operator>>((__int64)v18, (__int64)&v14);
      v5 = v14;
      v12 = v14;
      if ( !v14 )
      {
        v12 = 86400;
      }
      v14 = v12;
      std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v18);
      v8 = v16;
      v11 = v14;
    }
    v10 = a3 + 10000000 * (v11 + 600LL);
  }
  if ( lpString1 )
  {
    anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_(lpString1, v5, v15);
    v8 = v16;
  }
  if ( v8 )
  {
    std::vector<std::wstring>::_Destroy(v6, (const void **)v8, v17);
    operator delete(v16);
  }
  return v10;
}
