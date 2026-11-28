/*
 * XREFs of WPP_SF_SSd @ 0x180267F10
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18027E230 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18028930C (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSd(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4, const HSTRING__ *a5, ...)
{
  const HSTRING__ *v5; // r10
  __int64 v6; // rax
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // r8
  bool v11; // zf
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  v8 = 10LL;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)a5 + v9) );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a5 )
    v5 = &stru_18036ECB0;
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *((_WORD *)a4 + v6) );
    v8 = 2 * v6 + 2;
    v11 = a4 == 0LL;
  }
  if ( v11 )
    a4 = &stru_18036ECB0;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v8, v5, v10, va, 4LL, 0LL);
}
