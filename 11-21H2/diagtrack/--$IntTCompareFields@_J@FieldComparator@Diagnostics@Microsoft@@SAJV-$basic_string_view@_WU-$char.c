/*
 * XREFs of ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180121BC8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180121D34 (--$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::IntTCompareFields<__int64>(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // ebp
  unsigned __int64 v14; // rbx
  int v16; // ebx
  int v17; // ebx
  _OWORD v18[2]; // [rsp+20h] [rbp-28h] BYREF

  v18[0] = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v18);
  v18[0] = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v18);
  v13 = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v18[0] = *(_OWORD *)a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v18);
  }
  if ( *(_QWORD *)(a6 + 8) )
  {
    v18[0] = *(_OWORD *)a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v18);
  }
  if ( (_BYTE)a3 )
  {
    v14 = HIDWORD(a3);
    if ( (_DWORD)v14 )
    {
      v16 = v14 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 && a4 )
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
  LOBYTE(v13) = v11 >= v12;
  return (unsigned int)(v13 - 1);
}
