/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800EA49C
 * Callers:
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EA670 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EA850 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EAA30 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EABD0 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EAD70 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(char *a1, __int64 a2, unsigned __int64 a3, char *a4)
{
  unsigned __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned __int64 v6; // r10
  unsigned __int16 v7; // r11
  signed __int64 v8; // rcx
  __int64 result; // rax
  bool v10; // cc
  unsigned __int16 v11; // r11

  v4 = -1LL;
  v5 = 0;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( *((_QWORD *)a1 + 2) < a3 )
    a3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v6 = a3;
  if ( v4 < a3 )
    v6 = v4;
  if ( !v6 )
  {
LABEL_16:
    if ( a3 >= v4 )
    {
      LOBYTE(v5) = a3 > v4;
      return v5;
    }
    return 0xFFFFFFFFLL;
  }
  v7 = *(_WORD *)a1;
  if ( *(_WORD *)a1 < *(_WORD *)a4 )
    return 0xFFFFFFFFLL;
  v8 = a1 - a4;
  result = 1LL;
  v10 = v7 <= *(_WORD *)a4;
  while ( v10 )
  {
    if ( v6 == 1 )
      goto LABEL_16;
    a4 += 2;
    --v6;
    v11 = *(_WORD *)&a4[v8];
    v10 = v11 <= *(_WORD *)a4;
    if ( v11 < *(_WORD *)a4 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
