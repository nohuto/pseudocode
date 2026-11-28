/*
 * XREFs of ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800584A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180058558 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800586B0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterFileContents(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int DefaultEffect; // edx
  unsigned int v12; // [rsp+30h] [rbp-18h]

  if ( (*((_DWORD *)this + 20) & 0x202) == 0x200 )
  {
    v8 = *((_DWORD *)this + 21);
  }
  else
  {
    v7 = 3;
    if ( a2->dwAspect != 3 )
    {
      if ( a2->dwAspect == 4 || *((char *)this + 80) < 0 )
      {
        v7 = 4;
        v8 = 4;
      }
      else
      {
        v8 = 1;
      }
      goto LABEL_6;
    }
    v8 = 1;
  }
  v7 = v8;
LABEL_6:
  v9 = a4 & v7;
  DefaultEffect = 0;
  if ( a6 )
  {
    DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v9, a4, v8);
    *a6 = DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(a5, v9, DefaultEffect, 7u, 8u, 0xBu, v12, a7);
  return 0LL;
}
