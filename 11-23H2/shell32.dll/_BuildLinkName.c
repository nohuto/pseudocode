/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z
 *     BuildUniqueLinkName
 * Callees:
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z
 *     ?LoadUseLinkPrefixCount@@YAXXZ
 *     ?SaveUseLinkPrefixCount@@YAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     PathCleanupSpecEx
 */

void __fastcall _BuildLinkName(
        char *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  __int64 v5; // rdi
  _DWORD *v9; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  unsigned __int16 v14[40]; // [rsp+20h] [rbp-2E8h] BYREF
  unsigned __int16 v15[304]; // [rsp+70h] [rbp-298h] BYREF

  v5 = a2;
  *(_WORD *)a1 = 0;
  memset_0(v14, 0, sizeof(v14));
  memset_0(v15, 0, 0x258uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount();
    if ( *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
    {
      if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
      {
        v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
        ++*v9;
        SaveUseLinkPrefixCount();
      }
      LoadNameTemplate(0, v14, 0x28u);
LABEL_14:
      if ( (int)StringCchPrintfW(v15, 300LL, v14, a3) >= 0 )
      {
        PathCleanupSpecEx(a4, v15);
        StringCchCopyW(a1, v5, (char *)v15);
      }
      return;
    }
  }
  v10 = 40LL;
  v11 = v14;
  do
  {
    if ( v10 == -2147483606 )
    {
      break;
    }
    v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"%s.lnk" - (char *)v14);
    if ( !v12 )
    {
      break;
    }
    *v11++ = v12;
    --v10;
  }
  while ( v10 );
  v13 = v11 - 1;
  if ( v10 )
  {
    v13 = v11;
  }
  *v13 = 0;
  if ( v10 )
  {
    goto LABEL_14;
  }
}
