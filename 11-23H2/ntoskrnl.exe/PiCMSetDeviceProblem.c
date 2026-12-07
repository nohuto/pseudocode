/*
 * XREFs of PiCMSetDeviceProblem
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     _CmValidateDeviceName
 *     memset
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiCMCaptureProblemInputData
 *     PiCMReturnBasicResultData
 *     PiCMSetProblem
 */

__int64 __fastcall PiCMSetDeviceProblem(_OWORD *a1, unsigned int a2, _QWORD *a3, unsigned int a4, int a5, _DWORD *a6)
{
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // eax
  _OWORD v15[26]; // [rsp+30h] [rbp-1E8h] BYREF

  memset(v15, 0, sizeof(v15));
  *a6 = 0;
  result = PiCMCaptureProblemInputData(a1, a2, v10, v15);
  if ( (int)result >= 0 )
  {
    if ( PiAuDoesClientHaveAccess(4u) && PiAuDoesClientHavePrivilege(0xAu) )
    {
      v13 = DWORD1(v15[0]);
      if ( WORD4(v15[0]) && a3 && a4 >= 8 && (unsigned int)(DWORD1(v15[0]) - 1) <= 1 )
      {
        v14 = CmValidateDeviceName(v12, (const wchar_t *)v15 + 4);
        if ( v14 >= 0 )
        {
          v14 = PiCMSetProblem((PCWSTR)v15 + 4, SDWORD2(v15[25]), v13);
        }
      }
      else
      {
        v14 = -1073741811;
      }
    }
    else
    {
      v14 = -1073741790;
    }
    return PiCMReturnBasicResultData(v14, SHIDWORD(v15[25]), a3, a4, a6);
  }
  return result;
}
