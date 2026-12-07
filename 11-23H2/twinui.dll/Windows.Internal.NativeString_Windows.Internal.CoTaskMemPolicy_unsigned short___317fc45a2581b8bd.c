/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        _QWORD *a1,
        char *a2)
{
  unsigned __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( *(_WORD *)&a2[2 * v2] );
  }
  else
  {
    v2 = 0LL;
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, a2, v2);
}
