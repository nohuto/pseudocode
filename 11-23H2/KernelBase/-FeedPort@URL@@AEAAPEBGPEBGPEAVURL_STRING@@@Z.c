/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18008104C
 * Callers:
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180023C94 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DB58 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DCEC (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800810F4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180081160 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 */

const unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  const unsigned __int16 *v5; // rsi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v8; // rdx
  int v9; // eax

  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  v5 = URL::FeedUntil((URL *)0x23, a2, a3, 0x2Fu, 0x5Cu, 0x23u, 0x3Fu);
  if ( (*((_DWORD *)this + 6) & 0x8000000) != 0 )
    goto LABEL_6;
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      v8 = L":21";
      break;
    case 2:
      v6 = L":80";
      goto LABEL_5;
    case 3:
      v8 = L":70";
      break;
    case 0xB:
      v6 = L":443";
LABEL_5:
      if ( URL_STRING::CompareMarkWith(a3, v6) )
        goto LABEL_6;
      goto LABEL_15;
    default:
      goto LABEL_6;
  }
  if ( URL_STRING::CompareMarkWith(a3, v8) )
    goto LABEL_6;
LABEL_15:
  v9 = *((_DWORD *)a3 + 2);
  if ( !v9 )
    return v5;
  *((_DWORD *)a3 + 1) = v9;
LABEL_6:
  *((_DWORD *)a3 + 2) = 0;
  return v5;
}
