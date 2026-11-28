/*
 * XREFs of ?_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x18058D078
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18058D2CC (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180312DBC (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRichTypeAheadResult::_InitFromItem(__int64 a1, __int64 a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdx

  *(_DWORD *)(a1 + 12) = *(_DWORD *)a2;
  v4 = *(const unsigned __int16 **)(a2 + 16);
  if ( !v4 )
    return (unsigned int)-2147024809;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 24,
         v4,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v6 = *(const unsigned __int16 **)(a2 + 24);
    if ( !v6
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 a1 + 48,
                 v6,
                 0xFFFFFFFFFFFFFFFFuLL),
          v5 >= 0) )
    {
      v7 = *(const unsigned __int16 **)(a2 + 8);
      if ( !v7
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a1 + 96,
                   v7,
                   0xFFFFFFFFFFFFFFFFuLL),
            v5 >= 0) )
      {
        v8 = *(const unsigned __int16 **)(a2 + 32);
        if ( !v8
          || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     a1 + 72,
                     v8,
                     0xFFFFFFFFFFFFFFFFuLL),
              v5 >= 0) )
        {
          v9 = *(const unsigned __int16 **)(a2 + 56);
          if ( v9 )
          {
            v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a1 + 136,
                   v9,
                   0xFFFFFFFFFFFFFFFFuLL);
            if ( v5 < 0 )
            {
LABEL_16:
              *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 40);
              *(_DWORD *)(a1 + 16) = 1;
              return (unsigned int)v5;
            }
          }
          else
          {
            v5 = 0;
          }
          v10 = *(_QWORD *)(a2 + 48);
          if ( v10 )
            Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)(a1 + 128), v10);
          goto LABEL_16;
        }
      }
    }
  }
  return (unsigned int)v5;
}
