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
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  const void **v16; // [rsp+38h] [rbp-C8h]
  _QWORD v17[30]; // [rsp+50h] [rbp-B0h] BYREF
  void *v18[4]; // [rsp+140h] [rbp+40h] BYREF

  v14 = 0LL;
  v5 = 0;
  std::wstring::wstring((__int64)v18, a2);
  anonymous_namespace_::SplitString(&v15, v18, L"`");
  std::wstring::_Tidy((const void **)v18, 1, 0LL);
  v8 = v15;
  if ( (unsigned __int64)(((__int64)v16 - v15) >> 5) > 6
    && (std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(v17, (_QWORD *)(v15 + 192), v7),
        std::basic_istream<unsigned short>::operator>>((__int64)v17, (__int64)&v14),
        v9 = v14,
        std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v17),
        v8 = v15,
        v9) )
  {
    v10 = v9 + 600000000;
  }
  else
  {
    v11 = 86400;
    v13 = 86400;
    if ( (unsigned __int64)(((__int64)v16 - v8) >> 5) > 4 )
    {
      std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(v17, (_QWORD *)(v8 + 128), v7);
      std::basic_istream<unsigned short>::operator>>((__int64)v17, (__int64)&v13);
      v5 = v13;
      if ( !v13 )
      {
        v13 = 86400;
      }
      std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v17);
      v8 = v15;
      v11 = v13;
    }
    v10 = a3 + 10000000 * (v11 + 600LL);
  }
  if ( lpString1 )
  {
    anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_(lpString1, v5, v14);
    v8 = v15;
  }
  if ( v8 )
  {
    std::vector<std::wstring>::_Destroy(v6, (const void **)v8, v16);
    operator delete(v15);
  }
  return v10;
}
