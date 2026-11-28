/*
 * XREFs of ?find@?$_StringTraits@U?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_K101@Z @ 0x180340898
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?compare@?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@SAHPEB_W0_K@Z @ 0x1802C21AC (-compare@-$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@SAHPEB_W0_K@Z.c)
 */

__int64 __fastcall utl::_StringTraits<tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>>::find(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r14
  unsigned __int16 *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  unsigned __int16 *v14; // rsi

  if ( a2 < a5 )
    return -1LL;
  v6 = a2 - a5;
  v7 = 0LL;
  if ( a5 )
  {
    v8 = v6;
    v9 = a1;
LABEL_4:
    v10 = 0LL;
    v11 = &a1[v8 + 1] - v9;
    while ( v10 != v11 )
    {
      v12 = *v9;
      v13 = v12 - 32;
      if ( (unsigned int)(v12 - 97) >= 0x1A )
        v13 = *v9;
      if ( v13 == 67 )
      {
        v14 = v9;
        if ( !v9 )
          return -1LL;
        if ( !(unsigned int)tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>::compare(
                              ++v9,
                              L"hecked",
                              a5 - 1) )
          return v14 - a1;
        goto LABEL_4;
      }
      ++v10;
      ++v9;
    }
    return -1LL;
  }
  return v7;
}
