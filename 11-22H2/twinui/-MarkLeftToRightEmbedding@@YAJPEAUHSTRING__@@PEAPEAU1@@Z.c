/*
 * XREFs of ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801ED9F8
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801EEBC8 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801FBC28 (_lambda_1939aba7e9d54aaf897b0bd039d1f10b_--operator().c)
 *     _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801FBEE4 (_lambda_700097f5babab61679a571f07398d633_--operator().c)
 *     _lambda_9cff80a683c13232479ab659ff73c7ea_::operator() @ 0x1801FC18C (_lambda_9cff80a683c13232479ab659ff73c7ea_--operator().c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall MarkLeftToRightEmbedding(HSTRING a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  __int64 length; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  length = 0LL;
  v8 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&sourceString,
             word_1804CFC00,
             StringRawBuffer);
  if ( String >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    String = WindowsCreateString(sourceString, length, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)String;
}
