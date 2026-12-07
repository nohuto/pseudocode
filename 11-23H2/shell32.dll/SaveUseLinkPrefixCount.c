/*
 * XREFs of ?SaveUseLinkPrefixCount@@YAXXZ
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z
 * Callees:
 *     <none>
 */

void SaveUseLinkPrefixCount(void)
{
  __int64 v0; // rax
  __int64 v1; // [rsp+28h] [rbp-10h]

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() >= 0 )
  {
    v0 = Global_WindowsStorage_iUseLinkPrefix();
    LODWORD(v1) = 4;
    SKSetValueW(1LL, 0LL, (__int64)L"link", 3LL, v0, v1);
  }
}
