/*
 * XREFs of ?LoadUseLinkPrefixCount@@YAXXZ
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z
 * Callees:
 *     __security_check_cookie
 */

void LoadUseLinkPrefixCount(void)
{
  __int64 v0; // rax
  int v1; // [rsp+30h] [rbp-18h] BYREF

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
  {
    v1 = 4;
    v0 = Global_WindowsStorage_iUseLinkPrefix();
    if ( (int)SKGetValueW(1LL, 0LL, (__int64)L"link", 0LL, v0, (__int64)&v1) < 0
      || *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
    {
      *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() = 20;
    }
  }
}
