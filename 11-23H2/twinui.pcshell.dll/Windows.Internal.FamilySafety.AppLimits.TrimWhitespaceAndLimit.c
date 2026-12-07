/*
 * XREFs of ?TrimWhitespaceAndLimit@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z
 * Callers:
 *     ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::TrimWhitespaceAndLimit(__int64 a1, unsigned __int16 *a2)
{
  char v4; // r15
  char v5; // si
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // rcx
  unsigned __int16 v8; // bp

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v4 = 1;
  v5 = 0;
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
  {
    v6 = *(unsigned __int16 **)a2;
  }
  while ( 1 )
  {
    v7 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
    {
      v7 = *(unsigned __int16 **)a2;
    }
    if ( v6 == &v7[*((_QWORD *)a2 + 2)] )
    {
      break;
    }
    v8 = *v6;
    if ( (unsigned int)_o_isspace(*v6) )
    {
      if ( !v4 )
      {
        v5 = 1;
      }
    }
    else
    {
      if ( v5 )
      {
        std::wstring::push_back((void **)a1, 32LL);
        v5 = 0;
      }
      v4 = 0;
      std::wstring::push_back((void **)a1, v8);
    }
    if ( *(_QWORD *)(a1 + 16) + (unsigned __int64)(v5 != 0) >= 0x32 )
    {
      break;
    }
    ++v6;
  }
  return a1;
}
