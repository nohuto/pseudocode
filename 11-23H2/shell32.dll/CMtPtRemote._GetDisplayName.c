/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     ?GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z
 *     __security_check_cookie
 *     PathGetPathDisplayName
 */

__int64 __fastcall CMtPtRemote::_GetDisplayName(CMtPtRemote *this, char *a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_WORD *)a2 = 0;
  result = CMtPtRemote::GetRemotePath(this, (char *)v6, 0x104u);
  if ( (int)result >= 0 )
  {
    return PathGetPathDisplayName(v6, a2, a3);
  }
  return result;
}
