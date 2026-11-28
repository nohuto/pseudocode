/*
 * XREFs of WPP_SF_SSS @ 0x180489CC0
 * Callers:
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x180488450 (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax

  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(&pszStart + v6) );
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_d9605569035f3340592fde30b771c74c_Traceguids, 10LL, a4);
}
