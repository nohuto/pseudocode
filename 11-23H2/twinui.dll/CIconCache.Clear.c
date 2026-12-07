/*
 * XREFs of ?Clear@CIconCache@@QEAAXXZ
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     ?Initialize@CIconCache@@QEAAJI@Z
 * Callees:
 *     <none>
 */

void __fastcall CIconCache::Clear(HLOCAL *this)
{
  unsigned int *v1; // rdi
  unsigned int i; // esi
  HLOCAL hIcon[3]; // [rsp+20h] [rbp-18h]

  v1 = (unsigned int *)this + 3;
  if ( *this )
  {
    for ( i = 0; i < *v1; ++i )
    {
      *(_OWORD *)hIcon = *((_OWORD *)*this + i);
      if ( hIcon[0] )
      {
        LocalFree(hIcon[0]);
      }
      if ( hIcon[1] )
      {
        DestroyIcon((HICON)hIcon[1]);
      }
    }
    LocalFree(*this);
    *this = 0LL;
  }
  *((_DWORD *)this + 2) = 0;
  *v1 = 0;
}
