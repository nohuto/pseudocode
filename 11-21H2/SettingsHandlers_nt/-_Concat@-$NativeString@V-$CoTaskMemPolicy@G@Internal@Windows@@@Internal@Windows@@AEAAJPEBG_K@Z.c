/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EA2DC
 * Callers:
 *     ?GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E80C0 (-GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A19B0 (-GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5980 (-GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5DF0 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801E6884 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800553B4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  _WORD *v10; // r8
  __int64 v11; // rsi
  __int16 v12; // ax
  _WORD *v13; // rax

  v6 = 0;
  if ( a2 )
  {
    v7 = a1[1];
    if ( v7 == -1 )
    {
      v8 = *a1;
      if ( v8 )
      {
        do
          ++v7;
        while ( *(_WORD *)(v8 + 2 * v7) );
      }
      else
      {
        v7 = 0LL;
      }
      a1[1] = v7;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (__int64)a1,
           v7 + a3);
    if ( v6 >= 0 )
    {
      v9 = a3 + 1;
      v10 = (_WORD *)(*a1 + 2 * a1[1]);
      if ( a3 > 0x7FFFFFFE )
      {
        if ( a3 != -1LL )
          *v10 = 0;
      }
      else
      {
        v11 = a2 - (_QWORD)v10;
        while ( v9 != 1 )
        {
          v12 = *(_WORD *)((char *)v10 + v11);
          if ( !v12 )
            break;
          *v10++ = v12;
          --v9;
        }
        v13 = v10 - 1;
        if ( v9 )
          v13 = v10;
        *v13 = 0;
      }
      a1[1] += a3;
    }
  }
  return (unsigned int)v6;
}
