/*
 * XREFs of ?IsHighPriorityEvent@ContentManagement@@YA_NPEBG@Z
 * Callers:
 *     _lambda_929976d9f769b9ae6bfa1e1f0592e0ca_::operator()
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetEventNameFromToken@ContentManagement@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 */

char __fastcall ContentManagement::IsHighPriorityEvent(ContentManagement *this, const unsigned __int16 *a2)
{
  char v2; // di
  LPCWCH *i; // rbx
  const WCHAR *v4; // rcx
  LPCWCH lpString1[4]; // [rsp+30h] [rbp-38h] BYREF

  ContentManagement::GetEventNameFromToken((__int64)lpString1, this);
  v2 = 0;
  if ( lpString1[2] )
  {
    for ( i = (LPCWCH *)&off_1800C9460; i != (LPCWCH *)&unk_1800C9468; ++i )
    {
      v4 = (const WCHAR *)lpString1;
      if ( lpString1[3] >= (LPCWCH)8 )
      {
        v4 = lpString1[0];
      }
      if ( CompareStringOrdinal(v4, -1, *i, -1, 1) == 2 )
      {
        v2 = 1;
        break;
      }
    }
  }
  std::wstring::_Tidy((const void **)lpString1, 1, 0LL);
  return v2;
}
