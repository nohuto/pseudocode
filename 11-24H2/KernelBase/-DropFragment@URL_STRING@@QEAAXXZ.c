/*
 * XREFs of ?DropFragment@URL_STRING@@QEAAXXZ @ 0x180125B4C
 * Callers:
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::DropFragment(URL_STRING *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 5);
  if ( v1 )
  {
    *((_DWORD *)this + 5) = 0;
    *((_DWORD *)this + 1) = v1;
  }
}
