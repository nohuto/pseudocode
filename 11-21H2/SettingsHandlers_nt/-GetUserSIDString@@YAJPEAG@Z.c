/*
 * XREFs of ?GetUserSIDString@@YAJPEAG@Z @ 0x1800C057C
 * Callers:
 *     ?GetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA_NXZ @ 0x1800C07A0 (-GetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C0EA0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C10FC (McTemplateU0sqq_EventWriteTransfer.c)
 */

__int64 __fastcall GetUserSIDString(char *a1)
{
  __int64 v2; // rsi
  int v3; // edx
  int v4; // ecx
  signed int LastError; // eax
  signed int v6; // ebx
  PSID v7; // rbx
  signed int v8; // eax
  int v9; // ecx
  signed __int64 v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax
  int v13; // r9d
  DWORD ReturnLength; // [rsp+30h] [rbp-138h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-130h] BYREF
  PSID TokenInformation[34]; // [rsp+40h] [rbp-128h] BYREF

  v2 = 260LL;
  StringSid = 0LL;
  memset_0(TokenInformation, 0, 0x104uLL);
  ReturnLength = 260;
  if ( !GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x104u, &ReturnLength) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v4, v3, (unsigned int)"GetUserSIDString", 33, v6);
      goto LABEL_30;
    }
  }
  v7 = TokenInformation[0];
  if ( !TokenInformation[0] || !IsValidSid(TokenInformation[0]) )
  {
    v6 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_30;
    v13 = 36;
    goto LABEL_29;
  }
  if ( !ConvertSidToStringSidW(v7, &StringSid) )
  {
    v8 = GetLastError();
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v9, v3, (unsigned int)"GetUserSIDString", 38, v6);
      goto LABEL_30;
    }
  }
  v4 = (int)StringSid;
  if ( !StringSid )
  {
    v6 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_30;
    v13 = 39;
LABEL_29:
    McTemplateU0sqq_EventWriteTransfer(v4, v3, (unsigned int)"GetUserSIDString", v13, 5);
    goto LABEL_30;
  }
  v10 = (char *)StringSid - a1;
  do
  {
    if ( v2 == -2147483386 )
      break;
    v11 = *(_WORD *)&a1[v10];
    if ( !v11 )
      break;
    *(_WORD *)a1 = v11;
    a1 += 2;
    --v2;
  }
  while ( v2 );
  v12 = (unsigned __int16 *)(a1 - 2);
  if ( v2 )
    v12 = (unsigned __int16 *)a1;
  *v12 = 0;
  v6 = v2 == 0 ? 0x8007007A : 0;
  if ( !v2 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v10, v3, (unsigned int)"GetUserSIDString", 41, v6);
LABEL_30:
  CloseHandle((HANDLE)0xFFFFFFFFFFFFFFFCLL);
  LocalFree(StringSid);
  return (unsigned int)v6;
}
