/*
 * XREFs of ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180047A48
 * Callers:
 *     ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180048B60 (-SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetDWORDKey @ 0x1800477D8 (_anonymous_namespace_--SetDWORDKey.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::SetNotificationTimeout(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  char v7; // al
  int v8; // eax
  const char *v10; // r9
  __int64 *v11; // rdx
  __int64 v12; // [rsp+0h] [rbp-38h] BYREF
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h]

  v4 = *(__int64 **)(a1 + 48);
  v5 = (__int64 *)v4[1];
  v6 = v4;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( (int)std::wstring::compare(v5 + 4, a2) >= 0 )
    {
      v6 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) || (int)std::wstring::compare(a2, v6 + 4) < 0 )
  {
    v6 = v4;
  }
  else if ( v6 != v4 )
  {
    v7 = 0;
    goto LABEL_12;
  }
  v7 = 1;
LABEL_12:
  if ( v7 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1528LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL,
        v13);
    }
    catch ( ... )
    {
      v11 = &v12;
      *((_DWORD *)v11 + 16) = wil::details::in1diag3::Return_CaughtException(
                                (wil::details::in1diag3 *)v11[7],
                                (void *)0x601,
                                (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                                v10);
      return v15;
    }
  }
  v8 = anonymous_namespace_::SetDWORDKey((__int64)retaddr, L"BrailleNotificationTimeout", *((_DWORD *)v6 + 16));
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1531LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8,
      v13);
  *(_DWORD *)a1 = *((_DWORD *)v6 + 16);
  return 0LL;
}
