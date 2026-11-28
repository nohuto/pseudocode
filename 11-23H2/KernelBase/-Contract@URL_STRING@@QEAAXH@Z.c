/*
 * XREFs of ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800048B0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800239A4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::Contract(URL_STRING *this, int a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  int v4; // edx

  v2 = (_QWORD *)((char *)this + 576);
  v3 = (unsigned int)(*((_DWORD *)this + 1) - 2);
  if ( *(_DWORD *)this == 10 )
  {
    if ( !a2 && *(_WORD *)(*v2 + 2 * v3) == 47 )
      return;
    do
      v3 = (unsigned int)(v3 - 1);
    while ( (unsigned int)v3 >= *((_DWORD *)this + 2) - 1 && *(_WORD *)(*v2 + 2 * v3) != 47 );
  }
  else
  {
    if ( !a2 && (*(_WORD *)(*v2 + 2 * v3) == 47 || *(_WORD *)(*v2 + 2 * v3) == 92) )
      return;
    do
      v3 = (unsigned int)(v3 - 1);
    while ( (unsigned int)v3 >= *((_DWORD *)this + 2) - 1
         && *(_WORD *)(*v2 + 2 * v3) != 47
         && *(_WORD *)(*v2 + 2 * v3) != 92 );
  }
  v4 = *((_DWORD *)this + 2);
  if ( (unsigned int)v3 >= v4 - 1 )
    v4 = v3 + 2;
  *((_DWORD *)this + 1) = v4;
}
