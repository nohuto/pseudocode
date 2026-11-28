/*
 * XREFs of ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18059CA38
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x180326FC4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x1803270BC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1804BB820 (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180254D60 (SHGetTopViewDescription.c)
 */

__int64 __fastcall SQM::GetSQMIDForTopView(struct _GUID *this, const struct TOPVIEWKEY *a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rbp
  unsigned int v4; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-248h] BYREF
  __int64 v7; // [rsp+28h] [rbp-240h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 23;
  if ( (int)SHGetTopViewDescription(this, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 80LL))(v7, &pszStr1) >= 0 )
    {
      v3 = pszStr1;
      v2 = -1;
      v4 = 0;
      do
      {
        if ( v4 >= 0x16 )
          break;
        if ( SHLoadIndirectString((&off_18065CB00)[2 * v4], pszOutBuf, 0x104u, 0LL) >= 0 && !StrCmpICW(v3, pszOutBuf) )
          v2 = *((_DWORD *)&off_18065CB00 + 4 * v4 + 2);
        ++v4;
      }
      while ( v2 == -1 );
      CoTaskMemFree((LPVOID)pszStr1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
