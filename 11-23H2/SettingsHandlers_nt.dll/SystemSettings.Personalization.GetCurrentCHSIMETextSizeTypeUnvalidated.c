/*
 * XREFs of ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 * Callers:
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ
 *     ?GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  __int16 v3; // dx
  unsigned __int64 first_of; // rax
  unsigned int v5; // ecx
  wchar_t **v6; // rdx
  char *v7; // rax
  signed __int64 v8; // r10
  int v9; // r9d
  int v10; // r8d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[40]; // [rsp+68h] [rbp-98h] BYREF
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
    {
      v2 = 1;
    }
  }
  if ( !v2 )
  {
    std::wstring::wstring((__int64)v14, pvData);
    first_of = std::wstring::find_first_of((__int64)v14, v3);
    if ( first_of != -1LL )
    {
      std::wstring::substr((__int64)v14, (__int64)v13, 0LL, first_of);
      v5 = 0;
      v6 = off_1802B07B8;
      while ( 1 )
      {
        v7 = (char *)v13;
        if ( v13[3] >= 8uLL )
        {
          v7 = (char *)v13[0];
        }
        v8 = (char *)*v6 - v7;
        do
        {
          v9 = *(unsigned __int16 *)&v7[v8];
          v10 = *(unsigned __int16 *)v7 - v9;
          if ( v10 )
          {
            break;
          }
          v7 += 2;
        }
        while ( v9 );
        if ( !v10 )
        {
          break;
        }
        ++v5;
        v6 += 2;
        if ( (__int64)v6 >= (__int64)&off_1802B07F8 )
        {
          goto LABEL_16;
        }
      }
      v0 = v5;
LABEL_16:
      std::wstring::_Tidy_deallocate((__int64)v13);
    }
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  return v0;
}
