/*
 * XREFs of ?GetPath@Feature_62597497@@YAJPEAGK@Z @ 0x1801C3798
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x1801C04A4 (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006899C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

LSTATUS __fastcall Feature_62597497::GetPath(Feature_62597497 *this, unsigned __int16 *a2)
{
  LSTATUS result; // eax
  PCWSTR *i; // rbx
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 520;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion",
             L"ProgramFilesDir (x86)",
             2u,
             0LL,
             this,
             &v5);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    for ( i = (PCWSTR *)`Feature_62597497::GetPath'::`2'::parts;
          i != (PCWSTR *)`Tsf3OverrideUtil::GetNoTsf3OverrideRegValueName'::`2'::mappings;
          ++i )
    {
      result = PathCchAppend((PWSTR)this, 0x104uLL, *i);
      if ( result < 0 )
        return result;
    }
    return StringCchCatW((unsigned __int16 *)this, 260LL, L"app.exe");
  }
  return result;
}
