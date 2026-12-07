/*
 * XREFs of InetStartPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     WPP_SF_
 */

__int64 __fastcall InetStartPoolModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int8 *i; // rdi
  _DWORD *LookasideList; // rax
  char **v7; // rdi

  v3 = 0LL;
  for ( i = (unsigned __int8 *)&CommonPools; ; i += 16 )
  {
    LookasideList = PplCreateLookasideList(0LL, 0LL, a3, 0, *i, *((_DWORD *)i + 1), 0x400u, *((_DWORD *)i + 1));
    *((_QWORD *)i + 1) = LookasideList;
    if ( !LookasideList )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
  }
  if ( (_DWORD)v3 )
  {
    v7 = (char **)&unk_1C021D878;
    do
    {
      PplDestroyLookasideList(*v7, *((_DWORD *)v7 - 1));
      v7 += 2;
      --v3;
    }
    while ( v3 );
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_f8b05492c4853e98da0ddec950931661_Traceguids);
  }
  return 3221225495LL;
}
