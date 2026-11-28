/*
 * XREFs of ClearQuickLinksForShare @ 0x1801F1078
 * Callers:
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800AAC20 (-Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AAF30 (-SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801F0D88 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 ClearQuickLinksForShare()
{
  SIZE_T v0; // rbx
  HRESULT Instance; // edi
  SIZE_T v2; // rcx
  unsigned int i; // esi
  HGLOBAL v4; // rax
  void *v5; // rdi
  int v6; // r14d
  _BYTE v8[16]; // [rsp+48h] [rbp-19h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-9h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp+67h] BYREF

  v0 = 0LL;
  dwBytes = 0LL;
  Instance = CoCreateInstance(
               &GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
               0LL,
               3u,
               &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
               (LPVOID *)&dwBytes);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(SIZE_T, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)dwBytes + 80LL))(
                     dwBytes,
                     100LL,
                     1LL,
                     -2147483647LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SharingMFU",
                     0LL),
        Instance < 0) )
  {
    v2 = dwBytes;
  }
  else
  {
    v0 = dwBytes;
    v2 = 0LL;
  }
  if ( v2 )
  {
    dwBytes = 0LL;
    (*(void (__fastcall **)(SIZE_T))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( Instance >= 0 )
  {
    for ( i = 99; (i & 0x80000000) == 0; --i )
    {
      memset_0(v8, 0, 0x58uLL);
      if ( (*(int (__fastcall **)(SIZE_T, _QWORD, _QWORD, SIZE_T *))(*(_QWORD *)v0 + 64LL))(v0, i, 0LL, &dwBytes) < 0 )
        goto LABEL_15;
      v4 = GlobalAlloc(0x40u, (unsigned int)dwBytes);
      v5 = v4;
      if ( v4 )
      {
        v6 = (*(__int64 (__fastcall **)(SIZE_T, _QWORD, HGLOBAL, _QWORD))(*(_QWORD *)v0 + 56LL))(
               v0,
               i,
               v4,
               (unsigned int)dwBytes);
        if ( v6 >= 0 )
          v6 = DeserializeQuickLink(v5, (struct QUICK_LINK_INFO_PRIV *)v8);
      }
      else
      {
        v6 = -2147024882;
      }
      GlobalFree(v5);
      if ( v6 >= 0 )
      {
LABEL_15:
        if ( lpFileName )
          DeleteFileW(lpFileName);
        (*(void (__fastcall **)(SIZE_T, _QWORD))(*(_QWORD *)v0 + 72LL))(v0, i);
      }
    }
    goto LABEL_21;
  }
  if ( v0 )
LABEL_21:
    (*(void (__fastcall **)(SIZE_T))(*(_QWORD *)v0 + 16LL))(v0);
  return 0LL;
}
