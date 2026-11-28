/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1802D0508
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802CF854 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetDisplayNamePolicy@CMountPoint@@IEAAKQEBK@Z @ 0x1802D01D4 (-_GetDisplayNamePolicy@CMountPoint@@IEAAKQEBK@Z.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  unsigned int v4; // esi
  int Value; // ebx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v7; // ecx
  __int64 v8; // rbx
  const unsigned int *v9; // rdx
  int v10; // ebp
  unsigned int *v11; // r14
  _QWORD *v12; // r15
  unsigned int v13; // ebx
  unsigned int DisplayNamePolicy; // eax
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  unsigned int v19; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_180755C5C )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0LL,
                          &dword_18075B8A4,
                          &pcbData);
    v7 = dword_18075B8A4;
    dword_180755C5C = Value;
    if ( ValueFromHKCUHKLM )
      v7 = 0;
    dword_18075B8A4 = v7;
  }
  v8 = 5LL;
  v10 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_180755C58 != v10 )
  {
    v11 = dword_18075B890;
    v12 = &off_180655F40;
    do
    {
      *v11++ = SHWindowsPolicy(*v12++);
      --v8;
    }
    while ( v8 );
    dword_180755C58 = v10;
  }
  v13 = 0;
  switch ( a2 )
  {
    case 1:
      v13 = dword_18075B8A4 & 1;
      break;
    case 2:
      v13 = dword_18075B8A4 & 4;
      break;
    case 3:
      v13 = dword_18075B8A4 & 2;
      break;
  }
  DisplayNamePolicy = CMountPoint::_GetDisplayNamePolicy(this, v9);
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
        if ( (DisplayNamePolicy & 1) == 0 )
          return v13;
        return v4;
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
  return v13;
}
