/*
 * XREFs of ?create_string_reference@hstring@param@winrt@@AEAAXQEB_W_K@Z @ 0x18013C728
 * Callers:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013C6A4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013C6F8 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::hstring::create_string_reference(winrt::param::hstring *this, const wchar_t *a2, int a3)
{
  char *v4; // rcx

  if ( a3 )
  {
    v4 = (char *)this + 8;
    if ( a2[a3] )
    {
      _o_terminate(v4, a2);
      __debugbreak();
      JUMPOUT(0x18013C76ELL);
    }
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = a3;
    *((_QWORD *)v4 + 2) = a2;
    *(_QWORD *)this = v4;
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
}
