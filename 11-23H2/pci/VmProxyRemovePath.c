/*
 * XREFs of VmProxyRemovePath @ 0x1C007E4D0
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C007DD3C (VmProxyAddRemovePath.c)
 * Callees:
 *     memmove @ 0x1C000E280 (memmove.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     VmProxyGetPrefix @ 0x1C007E2D4 (VmProxyGetPrefix.c)
 *     VmProxyIsSubString @ 0x1C007E3EC (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 Prefix; // rax
  unsigned __int16 **v7; // rbp
  int *v8; // r14
  unsigned __int16 *v9; // rbp
  __int64 v10; // rax
  int IsSubString; // edi
  __int64 Default; // rax
  __int64 v13; // rax
  int v14; // r8d
  int v15; // ebx
  void *v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  if ( !v5 )
    return (unsigned int)-1073741811;
  if ( !a3 )
  {
    v7 = (unsigned __int16 **)(a1 + 56);
    v8 = (int *)(a1 + 48);
    goto LABEL_9;
  }
  Prefix = VmProxyGetPrefix(a1, a3, 0);
  if ( !Prefix )
    return (unsigned int)-1073741811;
  v7 = (unsigned __int16 **)(Prefix + 16);
  v8 = (int *)(Prefix + 24);
LABEL_9:
  v9 = *v7;
  if ( !v9 )
    return (unsigned int)-1073741275;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  if ( !v10 )
    return (unsigned int)-1073741275;
  IsSubString = VmProxyIsSubString(v9, a2, (unsigned __int16 **)&v17);
  if ( IsSubString >= 0 )
  {
    if ( v17 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)v17 + v13) );
      v14 = *v8;
      do
        ++v4;
      while ( *((_WORD *)v17 + v4) );
      v15 = v14 - 2 * v4 - 2;
      memmove(
        v17,
        (char *)v17 + 2 * (unsigned int)v13 + 2,
        v14 - 2 * (unsigned int)(((_BYTE *)v17 + 2 * (unsigned int)v13 + 2 - (_BYTE *)v9) >> 1));
      *v8 = v15;
      return (unsigned int)IsSubString;
    }
    return (unsigned int)-1073741275;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_d(Default, 2u, 1u, 0xDu, (__int64)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, IsSubString);
  }
  return (unsigned int)IsSubString;
}
