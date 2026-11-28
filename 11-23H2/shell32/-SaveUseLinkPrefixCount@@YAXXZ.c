/*
 * XREFs of ?SaveUseLinkPrefixCount@@YAXXZ @ 0x1802B814C
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1802B82C4 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 * Callees:
 *     <none>
 */

void SaveUseLinkPrefixCount(void)
{
  __int64 v0; // rax

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() >= 0 )
  {
    v0 = Global_WindowsStorage_iUseLinkPrefix();
    SKSetValueW(1LL, 0LL, L"link", 3LL, v0, 4);
  }
}
