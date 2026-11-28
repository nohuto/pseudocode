/*
 * XREFs of ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803672F0
 * Callers:
 *     ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x18036722C (-Initialize@CDeviceSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::InitializeProcessInformation(CDeviceSettingsProvider *this, DWORD a2)
{
  int v3; // ebx
  HANDLE v4; // rsi
  signed int LastError; // eax
  signed int v6; // eax
  PSID *v7; // rdi
  signed int v8; // eax
  signed int v9; // eax
  signed int v10; // eax
  LPWSTR v11; // rax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp+40h] BYREF

  *((_DWORD *)this + 8) = a2;
  v3 = 0;
  v4 = OpenProcess(0x400u, 0, a2);
  if ( !v4 )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  TokenHandle = 0LL;
  if ( v3 >= 0 && !OpenProcessToken(v4, 8u, &TokenHandle) )
  {
    v6 = GetLastError();
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
  }
  v7 = 0LL;
  if ( v3 >= 0 )
  {
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength)
      || GetLastError() == 122 )
    {
      goto LABEL_14;
    }
    v8 = GetLastError();
    v3 = v8;
    if ( v8 > 0 )
      v3 = (unsigned __int16)v8 | 0x80070000;
    if ( v3 >= 0 )
    {
LABEL_14:
      if ( TokenInformationLength > 8 )
      {
        v7 = (PSID *)LocalAlloc(0, TokenInformationLength);
        if ( v7 )
        {
          if ( !GetTokenInformation(
                  TokenHandle,
                  TokenAppContainerSid,
                  v7,
                  TokenInformationLength,
                  &TokenInformationLength) )
          {
            v9 = GetLastError();
            v3 = v9;
            if ( v9 > 0 )
              v3 = (unsigned __int16)v9 | 0x80070000;
          }
        }
        else
        {
          v3 = -2147024882;
        }
      }
      else
      {
        v3 = -2147024809;
      }
    }
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  if ( v4 )
    CloseHandle(v4);
  StringSid = 0LL;
  if ( v3 >= 0 )
  {
    if ( ConvertSidToStringSidW(*v7, &StringSid) )
      goto LABEL_30;
    v10 = GetLastError();
    v3 = v10;
    if ( v10 > 0 )
      v3 = (unsigned __int16)v10 | 0x80070000;
    if ( v3 >= 0 )
    {
LABEL_30:
      v11 = StringSid;
      if ( !StringSid )
      {
        v3 = -2147467261;
LABEL_34:
        if ( v11 )
          LocalFree(v11);
        goto LABEL_37;
      }
      v3 = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 3, StringSid);
    }
    v11 = StringSid;
    goto LABEL_34;
  }
  if ( v7 )
LABEL_37:
    LocalFree(v7);
  return (unsigned int)v3;
}
