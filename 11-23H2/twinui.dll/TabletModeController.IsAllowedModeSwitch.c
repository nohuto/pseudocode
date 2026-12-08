/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     GetSidStringFromToken
 *     IsUserSidAssignedAccessMultiApp
 */

char __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  char v4; // bl
  BOOL v5; // edi
  char v6; // di
  LSTATUS ValueW; // eax
  signed int v8; // edx
  bool v9; // zf
  HSTRING_HEADER StringSid; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp+20h] BYREF
  unsigned int pvData; // [rsp+88h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp+30h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 192) )
  {
    return 0;
  }
  v4 = 1;
  if ( IsPPIEdition() )
  {
    IsPPIEdition();
  }
  else
  {
    if ( a2 == 1 )
    {
      return v4;
    }
    memset(&StringSid, 0, sizeof(StringSid));
    v5 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)&StringSid) >= 0
      && IsUserSidAssignedAccessMultiApp((unsigned __int16 *)StringSid.Reserved.Reserved1);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
    if ( !v5 )
    {
      return v4;
    }
  }
  pcbData = 4;
  v6 = 0;
  pdwType = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
             L"AllowPPITabletModeExit",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData);
  v8 = ValueW;
  if ( ValueW )
  {
    if ( ValueW != 234 )
    {
LABEL_18:
      if ( v8 <= 0 )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    LOWORD(v8) = 13;
  }
  else
  {
    LOWORD(v8) = 13;
    if ( pdwType == 4 )
    {
      if ( pvData <= 1 )
      {
        v8 = 0;
        v9 = pvData == 1;
LABEL_17:
        v6 = v9;
        goto LABEL_18;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v8 = 0;
      v9 = (_WORD)pvData == 49;
      goto LABEL_17;
    }
  }
LABEL_19:
  v8 = (unsigned __int16)v8 | 0x80070000;
LABEL_20:
  v4 = 0;
  if ( v8 >= 0 )
  {
    return v6;
  }
  return v4;
}
