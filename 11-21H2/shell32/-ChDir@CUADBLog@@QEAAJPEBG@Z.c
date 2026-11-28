/*
 * XREFs of ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x18009A558
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18009A358 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::ChDir(CUADBLog *this, const unsigned __int16 *a2)
{
  HKEY v3; // rcx
  int v4; // eax
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-18h] BYREF

  if ( !a2 )
    return (unsigned int)-2147024809;
  v3 = (HKEY)*((_QWORD *)this + 151);
  if ( !v3 )
    return (unsigned int)-2147418113;
  v4 = *((_DWORD *)this + 304);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = RegCreateKeyExW(v3, a2, 0, 0LL, 0, 0x3001Fu, 0LL, &phkResult, 0LL);
      goto LABEL_6;
    }
    return (unsigned int)-2147418113;
  }
  v5 = RegOpenKeyExW(v3, a2, 0, 1u, &phkResult);
LABEL_6:
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    RegCloseKey(*((HKEY *)this + 151));
    *((_QWORD *)this + 151) = phkResult;
    *((_DWORD *)this + 305) = 1;
  }
  return v6;
}
