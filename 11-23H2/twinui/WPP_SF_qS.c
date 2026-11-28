/*
 * XREFs of WPP_SF_qS @ 0x1803839A4
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1803826DC (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803827D0 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qS(TRACEHANDLE a1, USHORT a2, __int64 a3, ...)
{
  const wchar_t *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const wchar_t *v9; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, const wchar_t *);
  v3 = v9;
  if ( v9 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v9[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !v9 )
    v3 = L"NULL";
  return TraceMessage(a1, 0x2Bu, &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2, va, 8LL, v3, v5, 0LL);
}
