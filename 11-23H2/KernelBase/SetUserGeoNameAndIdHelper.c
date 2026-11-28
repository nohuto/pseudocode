/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x180142E38
 * Callers:
 *     SetUserGeoID @ 0x180142D90 (SetUserGeoID.c)
 *     SetUserGeoName @ 0x180142DB0 (SetUserGeoName.c)
 * Callees:
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     SetRegValue @ 0x1800835D0 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     CheckGroupPolicyEnabled @ 0x180135C10 (CheckGroupPolicyEnabled.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  unsigned int v2; // ebx
  ULONG v3; // ecx
  int GlobalizationUserModelType; // eax
  NTSTATUS v5; // eax
  __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // r9
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  NTSTATUS v15; // esi
  HANDLE v16; // r10
  WCHAR *v17; // r11
  int v18; // eax
  HANDLE v19; // r10
  void *v20; // r11
  int v21; // eax
  const WCHAR *v22; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  WCHAR v29[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  Handle = 0LL;
  v2 = 1;
  memset_0(v29, 0, 0x208uLL);
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventGeoIdChange", 1) )
  {
    v3 = 1260;
LABEL_51:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  if ( !Buffer )
  {
    v3 = 87;
    goto LABEL_51;
  }
  KeyHandle = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v5 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      break;
    case 2:
      v5 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      break;
    case 3:
      v5 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      break;
    default:
      goto LABEL_50;
  }
  if ( v5 < 0 )
    goto LABEL_50;
  SourceString[0] = 0;
  v6 = 512LL;
  v7 = SourceString;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = (512 - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
    goto LABEL_48;
  v9 = &SourceString[v8];
  v10 = 512 - v8;
  if ( 512 != v8 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  v14 = v9 - 1;
  if ( v10 )
    v14 = v9;
  *v14 = 0;
  if ( !v10 )
  {
LABEL_48:
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_50;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v15 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v15 < 0 )
    v15 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandle )
    NtClose(KeyHandle);
  v16 = Handle;
  if ( v15 < 0 )
    v16 = 0LL;
  Handle = v16;
  if ( v15 < 0 )
  {
LABEL_50:
    v3 = 1359;
    goto LABEL_51;
  }
  if ( *((_DWORD *)Buffer + 13) == 16 )
  {
    v17 = Buffer + 30;
    if ( Buffer[30] == 88 && Buffer[31] == 88 && Buffer[38] )
    {
      NlsConvertIntegerToString((unsigned __int16)Buffer[38], 0xAu, 3u, (char *)v29, 0x104u);
      v17 = v29;
    }
    v18 = NlsStrLenW(v17);
    if ( SetRegValue(v19, L"Name", v20, 2 * v18 + 2) )
      v2 = 0;
  }
  NlsConvertIntegerToString(*(_DWORD *)Buffer, 0xAu, 0, (char *)v29, 0x104u);
  v21 = NlsStrLenW(v29);
  v22 = L"Region";
  if ( *((_DWORD *)Buffer + 13) == 16 )
    v22 = L"Nation";
  if ( SetRegValue(Handle, v22, v29, 2 * v21 + 2) )
    v2 = 0;
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v2 )
  {
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, Buffer, 4u, 0LL);
    RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v2;
}
