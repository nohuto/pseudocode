/*
 * XREFs of VmProxyRemovePath @ 0x1C00777F0
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C0076F48 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     VmProxyIsSubString @ 0x1C007770C (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rax
  int IsSubString; // edi
  __int64 Default; // rax
  __int64 v9; // rax
  int v10; // r8d
  int v11; // ebx
  void *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  if ( !v4 )
    return (unsigned int)-1073741811;
  v5 = *(_QWORD *)(a1 + 40);
  if ( !v5 )
    return (unsigned int)-1073741275;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  if ( !v6 )
    return (unsigned int)-1073741275;
  IsSubString = VmProxyIsSubString(*(unsigned __int16 **)(a1 + 40), a2, (unsigned __int16 **)&v13);
  if ( IsSubString >= 0 )
  {
    if ( v13 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)v13 + v9) );
      v10 = *(_DWORD *)(a1 + 32);
      do
        ++v3;
      while ( *((_WORD *)v13 + v3) );
      v11 = v10 - 2 * v3 - 2;
      memmove(
        v13,
        (char *)v13 + 2 * (unsigned int)v9 + 2,
        v10 - 2 * (unsigned int)(((__int64)v13 + 2 * (unsigned int)v9 + 2 - v5) >> 1));
      *(_DWORD *)(a1 + 32) = v11;
      return (unsigned int)IsSubString;
    }
    return (unsigned int)-1073741275;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_d(Default, 2u, 1u, 0xDu, (__int64)&WPP_d242c87afcd935ca33c9b3510b6d6e4d_Traceguids, IsSubString);
  }
  return (unsigned int)IsSubString;
}
