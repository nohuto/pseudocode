/*
 * XREFs of ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _IsValidKey(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  LSTATUS v3; // eax
  unsigned int v4; // ecx
  bool v5; // zf
  DWORD pcbData; // [rsp+30h] [rbp-238h] BYREF
  DWORD pdwType[3]; // [rsp+34h] [rbp-234h] BYREF
  _DWORD pvData[132]; // [rsp+40h] [rbp-228h] BYREF

  pcbData = 520;
  v3 = SHGetValueW(a1, a2, a3, pdwType, pvData, &pcbData);
  v4 = 0;
  if ( v3 )
  {
    return 0LL;
  }
  if ( pdwType[0] == 4 )
  {
    v5 = pvData[0] == 0;
  }
  else
  {
    v5 = LOWORD(pvData[0]) == 0;
  }
  LOBYTE(v4) = !v5;
  return v4;
}
