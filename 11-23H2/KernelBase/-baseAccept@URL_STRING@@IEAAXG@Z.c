/*
 * XREFs of ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007A290
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023A70 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023E48 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x18012E514 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

void __fastcall URL_STRING::baseAccept(URL_STRING *this, __int16 a2)
{
  int v3; // ecx
  unsigned int v4; // edx
  HLOCAL v5; // rdi
  int v6; // eax
  int v7; // eax

  if ( *((_DWORD *)this + 11) && a2 == 92 )
    a2 = 47;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = a2;
  v3 = *((_DWORD *)this + 1);
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v3 + 1;
  if ( v3 + 1 > v4 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v3;
    }
    else
    {
      v5 = LocalAlloc(0x40u, 4LL * v4);
      v6 = *((_DWORD *)this + 1);
      if ( v5 )
      {
        memcpy_0(v5, *((const void **)this + 72), 2LL * (unsigned int)(v6 - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        v7 = 2 * *((_DWORD *)this + 6);
        *((_QWORD *)this + 72) = v5;
        *((_DWORD *)this + 6) = v7;
      }
      else
      {
        *((_DWORD *)this + 13) = 1;
        *((_DWORD *)this + 1) = v6 - 1;
      }
    }
  }
}
