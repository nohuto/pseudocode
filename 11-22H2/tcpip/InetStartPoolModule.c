/*
 * XREFs of InetStartPoolModule @ 0x1C00C4540
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00C53F0 (PplCreateLookasideList.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

__int64 InetStartPoolModule()
{
  __int64 v0; // rbx
  unsigned __int8 *i; // rdi
  __int64 LookasideList; // rax
  PVOID *v4; // rdi

  v0 = 0LL;
  for ( i = (unsigned __int8 *)&CommonPools; ; i += 16 )
  {
    LookasideList = PplCreateLookasideList(0, 0, *i, *((_DWORD *)i + 1), 1024, *((_DWORD *)i + 1));
    *((_QWORD *)i + 1) = LookasideList;
    if ( !LookasideList )
      break;
    v0 = (unsigned int)(v0 + 1);
    if ( (unsigned int)v0 >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
  }
  if ( (_DWORD)v0 )
  {
    v4 = (PVOID *)&unk_1C021C878;
    do
    {
      PplDestroyLookasideList(*v4, *((_DWORD *)v4 - 1));
      v4 += 2;
      --v0;
    }
    while ( v0 );
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_f8b05492c4853e98da0ddec950931661_Traceguids);
  }
  return 3221225495LL;
}
