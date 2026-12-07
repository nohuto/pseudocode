/*
 * XREFs of ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z
 * Callers:
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSettingsManager::SaveSettingsStrings(
        CSettingsManager *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v7; // edi
  int v8; // ebx
  CSettingsManager *v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = this;
  v7 = 0;
  v8 = ((__int64 (__fastcall *)(struct IXmlReader *, CSettingsManager **))a2->lpVtbl->GetAttributeCount)(a2, &v10);
  if ( v8 >= 0 )
  {
    if ( (_DWORD)v10 == (a4 != 0LL) + (a3 != 0LL) )
    {
      v11 = 0LL;
      if ( a3 )
      {
        v8 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"title",
               0LL);
        if ( !v8 )
        {
          v8 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &v11,
                 0LL);
          if ( v8 >= 0 )
          {
            SHRegSetString(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              a3,
              (BYTE *)v11);
            v7 = 1;
          }
        }
      }
      if ( a4 )
      {
        v8 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"url",
               0LL);
        if ( !v8 )
        {
          v8 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &v11,
                 0LL);
          if ( v8 >= 0 )
          {
            SHRegSetString(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              a4,
              (BYTE *)v11);
            ++v7;
          }
        }
      }
    }
    if ( (_DWORD)v10 != v7 )
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
