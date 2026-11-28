/*
 * XREFs of ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z @ 0x1804E1890
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1804E2904 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z @ 0x1804E2848 (-_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::_ParseImagePropertyParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        enum IMAGE_STREAM_TYPE *a3,
        unsigned int *a4,
        enum WTS_FLAGS *a5,
        bool *a6,
        unsigned int *a7)
{
  int v9; // r14d
  unsigned __int16 *v10; // r15
  const unsigned __int16 *NextToken; // rsi
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rax
  unsigned __int16 *v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]

  *(_DWORD *)a3 = 0;
  *a4 = 32;
  *a7 = 0;
  *a5 = WTS_NONE;
  *a6 = 0;
  v9 = 0;
  if ( a2 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v17,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v10 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      NextToken = _TerminateCurrentAndGetNextToken(v10);
      *a4 = _o__wtoi(v10);
      if ( NextToken )
      {
        switch ( *NextToken )
        {
          case 'A':
            *a5 = 0x80000000;
            break;
          case 'C':
            *a5 = WTS_CROPTOSQUARE;
            break;
          case 'M':
            *a5 = 0x40000000;
            break;
          case 'W':
            *a5 = WTS_WIDETHUMBNAILS;
            break;
        }
        v12 = _TerminateCurrentAndGetNextToken(NextToken);
        if ( v12 )
        {
          *a6 = *v12 == 83;
          v13 = _TerminateCurrentAndGetNextToken(v12);
          v14 = v13;
          if ( v13 )
          {
            *a7 = _o__wtoi(v13);
            v15 = _TerminateCurrentAndGetNextToken(v14);
            if ( v15 )
            {
              if ( *v15 == 73 )
              {
                *(_DWORD *)a3 = 1;
              }
              else if ( *v15 == 84 )
              {
                *(_DWORD *)a3 = 2;
              }
            }
          }
        }
      }
      v17 = v10;
      v19 = -1LL;
      v18 = -1LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  return (unsigned int)v9;
}
