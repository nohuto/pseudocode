/*
 * XREFs of ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x18018D2D4
 * Callers:
 *     ?GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180169990 (-GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ @ 0x180192D78 (-GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800515E4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18018F6E4 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned __int64 first_of; // rax
  unsigned int v4; // ecx
  wchar_t **v5; // rdx
  char *v6; // rax
  signed __int64 v7; // r10
  int v8; // r9d
  int v9; // r8d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v13[5]; // [rsp+68h] [rbp-98h] BYREF
  _WORD pvData[264]; // [rsp+90h] [rbp-70h] BYREF

  v0 = 0;
  memset_0(pvData, 0, 0x208uLL);
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"FontStyleTSF3",
             2u,
             0LL,
             pvData,
             &pcbData);
  v2 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v2 = 1;
  }
  if ( !v2 )
  {
    std::wstring::wstring(v13, (__int64)pvData);
    first_of = std::wstring::find_first_of(v13);
    if ( first_of != -1LL )
    {
      std::wstring::substr((__int64)v13, (__int64)v12, 0LL, first_of);
      v4 = 0;
      v5 = off_1802B07B8;
      while ( 1 )
      {
        v6 = (char *)v12;
        if ( v12[3] >= 8uLL )
          v6 = (char *)v12[0];
        v7 = (char *)*v5 - v6;
        do
        {
          v8 = *(unsigned __int16 *)&v6[v7];
          v9 = *(unsigned __int16 *)v6 - v8;
          if ( v9 )
            break;
          v6 += 2;
        }
        while ( v8 );
        if ( !v9 )
          break;
        ++v4;
        v5 += 2;
        if ( (__int64)v5 >= (__int64)&off_1802B07F8 )
          goto LABEL_16;
      }
      v0 = v4;
LABEL_16:
      std::wstring::_Tidy_deallocate((__int64)v12);
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  return v0;
}
