/*
 * XREFs of ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x1803761C8
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803757A4 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
        struct tagACCOUNT_PROVIDER_SETTING *a1,
        unsigned int a2)
{
  unsigned int v2; // edi
  char *v3; // rbx
  void *v4; // rcx

  if ( a2 )
  {
    v2 = a2;
    v3 = (char *)a1 + 16 * a2;
    do
    {
      v3 -= 16;
      --v2;
      if ( *(_QWORD *)v3 )
        CoTaskMemFree(*(LPVOID *)v3);
      v4 = (void *)*((_QWORD *)v3 + 1);
      if ( v4 )
        CoTaskMemFree(v4);
    }
    while ( v2 );
  }
}
