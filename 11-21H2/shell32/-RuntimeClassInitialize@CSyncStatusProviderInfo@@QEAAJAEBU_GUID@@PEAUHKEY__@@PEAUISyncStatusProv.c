/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180028F40
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x180028DE0 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY_.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x18002908C (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateFilterFromFullText @ 0x1802626C0 (SHCreateFilterFromFullText.c)
 *     McTemplateU0jzzzq_EventWriteTransfer @ 0x1805F0544 (McTemplateU0jzzzq_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::RuntimeClassInitialize(
        CSyncStatusProviderInfo *this,
        const struct _GUID *a2,
        HKEY a3,
        struct ISyncStatusProvider *a4)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v11; // rbx
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v13[64]; // [rsp+48h] [rbp-40h] BYREF

  *(struct _GUID *)((char *)this + 56) = *a2;
  v7 = CSyncStatusProviderInfo::SetProvider(this, a4);
  if ( v7 >= 0 )
  {
    SHLoadRegUIStringW(a3, L"FriendlyName", (char *)this + 72, 260LL);
    SHLoadRegUIStringW(a3, L"Description", (char *)this + 592, 260LL);
    if ( (int)SHLoadRegUIStringW(a3, L"AppliesTo", (char *)this + 1112, 260LL) < 0
      || (v12 = 0LL,
          v11 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v12, v13),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11),
          v7 = SHCreateFilterFromFullText(
                 &PKEY_FullText,
                 (char *)this + 1112,
                 (char *)this + 1112,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 v11),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12),
          v7 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, char *))(*(_QWORD *)a4 + 24LL))(
             a4,
             (char *)this + 1632);
      if ( v7 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0jzzzq_EventWriteTransfer(
          v9,
          v8,
          (_DWORD)this + 56,
          (_DWORD)this + 72,
          (__int64)this + 592,
          (__int64)this + 1112,
          *((_DWORD *)this + 408));
    }
  }
  return (unsigned int)v7;
}
