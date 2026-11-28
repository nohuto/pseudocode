/*
 * XREFs of ??$UIntTCompareFields@_K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18002CAA8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002CF44 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned __int64>(
        __int128 *a1,
        __int128 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int128 *a5,
        __int128 *a6,
        __int64 a7,
        unsigned __int64 a8)
{
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  int v15; // ebx
  int v16; // ebx
  __int128 v17; // [rsp+20h] [rbp-18h] BYREF

  v17 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v17);
  v17 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v17);
  if ( *((_QWORD *)a2 + 1) )
  {
    v17 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v17);
  }
  if ( *((_QWORD *)a6 + 1) )
  {
    v17 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v17);
  }
  if ( (_BYTE)a3 )
  {
    v13 = HIDWORD(a3);
    if ( (_DWORD)v13 )
    {
      v15 = v13 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 && a4 )
            v11 /= a4;
        }
        else
        {
          v11 *= a4;
        }
      }
      else
      {
        v11 -= a4;
      }
    }
    else
    {
      v11 += a4;
    }
  }
  if ( (_BYTE)a7 )
  {
    if ( HIDWORD(a7) )
    {
      if ( HIDWORD(a7) == 1 )
      {
        v12 -= a8;
      }
      else if ( HIDWORD(a7) == 2 )
      {
        v12 *= a8;
      }
      else if ( HIDWORD(a7) == 3 && a8 )
      {
        v12 /= a8;
      }
    }
    else
    {
      v12 += a8;
    }
  }
  if ( v11 > v12 )
    return 1LL;
  else
    return (unsigned int)-(v11 < v12);
}
