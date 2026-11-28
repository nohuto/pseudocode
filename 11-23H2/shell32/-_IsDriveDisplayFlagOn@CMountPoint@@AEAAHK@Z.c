/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x18032851C
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180327C0C (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetDisplayNamePolicy@CMountPoint@@IEAAKQEBK@Z @ 0x180328378 (-_GetDisplayNamePolicy@CMountPoint@@IEAAKQEBK@Z.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  int Value; // ebx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v6; // ecx
  __int64 v7; // rbx
  const unsigned int *v8; // rdx
  int v9; // ebp
  unsigned int *v10; // rsi
  _QWORD *v11; // r14
  unsigned int v12; // ebx
  unsigned int v13; // esi
  unsigned int DisplayNamePolicy; // eax
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  unsigned int v19; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_180824CD8 )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0LL,
                          &dword_18082B508,
                          &pcbData);
    v6 = dword_18082B508;
    dword_180824CD8 = Value;
    if ( ValueFromHKCUHKLM )
      v6 = 0;
    dword_18082B508 = v6;
  }
  v7 = 5LL;
  v9 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_180824CDC != v9 )
  {
    v10 = dword_18082B510;
    v11 = &off_180709C10;
    do
    {
      *v10++ = SHWindowsPolicy(*v11++);
      --v7;
    }
    while ( v7 );
    dword_180824CDC = v9;
  }
  v12 = 0;
  switch ( a2 )
  {
    case 1:
      v12 = dword_18082B508 & 1;
      break;
    case 2:
      v12 = dword_18082B508 & 4;
      break;
    case 3:
      v12 = dword_18082B508 & 2;
      break;
  }
  v13 = v12;
  DisplayNamePolicy = CMountPoint::_GetDisplayNamePolicy(this, v8);
  v15 = a2 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v19 = DisplayNamePolicy >> 2;
          return (v19 & 1) == 0;
        }
        if ( v18 == 1 )
        {
          v19 = DisplayNamePolicy >> 4;
          return (v19 & 1) == 0;
        }
      }
      else
      {
        v12 = 0;
        if ( (DisplayNamePolicy & 1) == 0 )
          return v13;
      }
    }
    else if ( (DisplayNamePolicy & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (DisplayNamePolicy & 2) != 0 )
  {
    return 1;
  }
  return v12;
}
