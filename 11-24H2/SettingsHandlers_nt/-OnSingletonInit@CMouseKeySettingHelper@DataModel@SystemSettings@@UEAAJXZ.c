/*
 * XREFs of ?OnSingletonInit@CMouseKeySettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800BC490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeySettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  unsigned int v1; // ebx
  signed int LastError; // eax
  int pvParam; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+24h] [rbp-34h]
  __int64 v7; // [rsp+34h] [rbp-24h]

  v1 = 0;
  v7 = 0LL;
  v6 = 0LL;
  pvParam = 28;
  if ( SystemParametersInfoW(0x36u, 0x1Cu, &pvParam, 0) )
  {
    *((_BYTE *)this + 232) = v6 & 1;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v1;
}
