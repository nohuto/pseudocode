/*
 * XREFs of ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18001C178
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180018244 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18005379C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800807A4 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x180089D30 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180095054 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1801DAE78 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LoadMUIFileV @ 0x1801F5B74 (LoadMUIFileV.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ @ 0x18021B7CC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAA.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18021A068 (__local_stdio_printf_options.c)
 */

__int64 __fastcall StringCchVPrintfW(wchar_t *Buffer, __int64 a2, const wchar_t *a3, va_list a4)
{
  unsigned int v7; // edi
  size_t v8; // rsi
  unsigned __int64 *v9; // rax
  int v10; // eax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v7 = 0;
    v8 = a2 - 1;
    v9 = _local_stdio_printf_options();
    v10 = __stdio_common_vswprintf(*v9 | 1, Buffer, v8, a3, 0LL, a4);
    if ( v10 < 0 || v10 > v8 )
    {
      v7 = -2147024774;
    }
    else if ( v10 != v8 )
    {
      return v7;
    }
    Buffer[v8] = 0;
    return v7;
  }
  v7 = -2147024809;
  if ( a2 )
    *Buffer = 0;
  return v7;
}
