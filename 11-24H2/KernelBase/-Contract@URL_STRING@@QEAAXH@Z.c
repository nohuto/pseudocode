/*
 * XREFs of ?Contract@URL_STRING@@QEAAXH@Z @ 0x180102B04
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033390 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::Contract(URL_STRING *this, int a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r10
  int v4; // edx

  v2 = (unsigned int)(*((_DWORD *)this + 1) - 2);
  if ( *(_DWORD *)this == 10 )
  {
    if ( !a2 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) == 47 )
      return;
    do
      v2 = (unsigned int)(v2 - 1);
    while ( (unsigned int)v2 >= *((_DWORD *)this + 2) - 1 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) != 47 );
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 576);
    if ( !a2 && (*(_WORD *)(*v3 + 2 * v2) == 47 || *(_WORD *)(*v3 + 2 * v2) == 92) )
      return;
    do
      v2 = (unsigned int)(v2 - 1);
    while ( (unsigned int)v2 >= *((_DWORD *)this + 2) - 1
         && *(_WORD *)(*v3 + 2 * v2) != 47
         && *(_WORD *)(*v3 + 2 * v2) != 92 );
  }
  v4 = *((_DWORD *)this + 2);
  if ( (unsigned int)v2 >= v4 - 1 )
    v4 = v2 + 2;
  *((_DWORD *)this + 1) = v4;
}
