/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0jzzzq_EventWriteTransfer
 *     SHCreateFilterFromFullText
 */

__int64 __fastcall CSyncStatusProviderInfo::RuntimeClassInitialize(
        CSyncStatusProviderInfo *this,
        const struct _GUID *a2,
        __int64 a3,
        struct ISyncStatusProvider *a4)
{
  int v7; // ebx
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v13[8]; // [rsp+48h] [rbp-40h] BYREF

  *(struct _GUID *)((char *)this + 56) = *a2;
  v7 = CSyncStatusProviderInfo::SetProvider(this, a4);
  if ( v7 >= 0 )
  {
    SHLoadRegUIStringW(a3, (__int64)L"FriendlyName", (__int64)this + 72, 260LL);
    SHLoadRegUIStringW(a3, (__int64)L"Description", (__int64)this + 592, 260LL);
    if ( (int)SHLoadRegUIStringW(a3, (__int64)L"AppliesTo", (__int64)this + 1112, 260LL) < 0
      || (v12 = 0LL,
          v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                             (__int64)&v12,
                             v13),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8),
          v7 = SHCreateFilterFromFullText(
                 (__int64)&PKEY_FullText,
                 (const struct _GUID *)((char *)this + 1112),
                 (const unsigned __int16 *)this + 556,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 (void **)v8),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12),
          v7 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, char *))(*(_QWORD *)a4 + 24LL))(
             a4,
             (char *)this + 1632);
      if ( v7 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0jzzzq_EventWriteTransfer(
          v10,
          v9,
          (__int64)this + 56,
          (const wchar_t *)this + 36,
          (const wchar_t *)this + 296,
          (const wchar_t *)this + 556,
          *((_DWORD *)this + 408));
      }
    }
  }
  return (unsigned int)v7;
}
