/*
 * XREFs of ?SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::SetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        HSTRING a2)
{
  std::_Ref_count_base *v2; // rbx
  __int64 v3; // rdi
  WCHAR *StringRawBuffer; // rdx
  unsigned int v5; // edi
  __int64 *v7[4]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_180383810 + 1);
  if ( *((_QWORD *)&xmmword_180383810 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180383810 + 1) + 8LL));
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_180383810 + 1);
  }
  v3 = xmmword_180383810;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((__int64)v7, StringRawBuffer);
  v5 = SystemSettings::Accessibility::CursorRepresentationSettings::SetCursorRepresentation(v3, v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return v5;
}
