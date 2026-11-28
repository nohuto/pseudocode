/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x1805B25C0
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1805B1D50 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z @ 0x1801D6290 (-GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z.c)
 *     PathGetPathDisplayName @ 0x180327AA0 (PathGetPathDisplayName.c)
 */

__int64 __fastcall CMtPtRemote::_GetDisplayName(CMtPtRemote *this, char *a2, unsigned int a3)
{
  __int64 result; // rax
  char v6[528]; // [rsp+20h] [rbp-228h] BYREF

  *(_WORD *)a2 = 0;
  result = CMtPtRemote::GetRemotePath(this, v6, 0x104u);
  if ( (int)result >= 0 )
    return PathGetPathDisplayName((__int64)v6, a2, a3);
  return result;
}
