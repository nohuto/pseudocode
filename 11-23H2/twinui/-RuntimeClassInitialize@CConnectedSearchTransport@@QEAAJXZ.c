/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801CE37C
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801B15E0 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E164 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006E2CC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801CED4C (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801CEE60 (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  _WORD *v4; // rcx
  char *v5; // rax
  __int64 i; // rdx
  __int16 v7; // r8
  _WORD *v8; // rax
  CConnectedSearchTransport *v9; // rcx
  CConnectedSearchTransport *v10; // rcx

  v1 = (_QWORD *)((char *)this + 40);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 40,
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (__int64)L"DomainFilter") < 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)v1,
               0x12uLL);
    if ( (int)result < 0 )
      return result;
    v4 = (_WORD *)*v1;
    v5 = (char *)L".windowssearch.com" - *v1;
    for ( i = 19LL; i != 1; --i )
    {
      v7 = *(_WORD *)((char *)v4 + (_QWORD)v5);
      if ( !v7 )
        break;
      *v4++ = v7;
    }
    v8 = v4 - 1;
    if ( i )
      v8 = v4;
    *v8 = 0;
    v1[1] = 18LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  *((_QWORD *)this + 9) = -1LL;
  *((_QWORD *)this + 10) = -1LL;
  result = CConnectedSearchTransport::_GetSQMUserID(v9, (unsigned __int16 **)this + 8);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
    *((_QWORD *)this + 12) = -1LL;
    *((_QWORD *)this + 13) = -1LL;
    return CConnectedSearchTransport::_GetSQMMachineID(v10, (unsigned __int16 **)this + 11);
  }
  return result;
}
