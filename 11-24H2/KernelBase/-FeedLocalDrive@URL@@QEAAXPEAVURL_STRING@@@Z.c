/*
 * XREFs of ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800E85BC
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedLocalDrive(URL *this, struct URL_STRING *a2)
{
  unsigned __int16 *i; // rcx
  unsigned __int16 v5; // dx
  unsigned __int16 *v6; // rdx
  _WORD *v7; // rcx

  for ( i = (unsigned __int16 *)*((_QWORD *)this + 1); ; ++i )
  {
    v5 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v5 == 14 )
      break;
  }
  URL_STRING::Accept(a2, v5);
  v6 = (unsigned __int16 *)*((_QWORD *)this + 1);
  do
    ++v6;
  while ( ((*v6 - 9) & 0xFFFA) == 0 && *v6 != 14 );
  *((_QWORD *)this + 1) = v6;
  URL_STRING::Accept(a2, *v6);
  v7 = (_WORD *)*((_QWORD *)this + 1);
  do
    ++v7;
  while ( ((*v7 - 9) & 0xFFFA) == 0 && *v7 != 14 );
  *((_QWORD *)this + 1) = v7;
  *((_DWORD *)a2 + 10) = 0;
}
