/*
 * XREFs of ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z @ 0x180287AC8
 * Callers:
 *     Control_RunDLLW @ 0x1802886D0 (Control_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetBinaryType@@YAKPEBG@Z @ 0x18028799C (-_GetBinaryType@@YAKPEBG@Z.c)
 *     CPL_ParseCommandLine @ 0x1804BC8B8 (CPL_ParseCommandLine.c)
 */

__int64 __fastcall _GetIsAmd64CplOnArm64Host(const unsigned __int16 *a1, __int64 a2)
{
  unsigned int v2; // edi
  int BinaryType; // ebx
  _SYSTEM_INFO SystemInfo; // [rsp+40h] [rbp-468h] BYREF
  _BYTE v6[4]; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v7[260]; // [rsp+74h] [rbp-434h] BYREF
  int v8; // [rsp+27Ch] [rbp-22Ch] BYREF

  v2 = 0;
  CPL_ParseCommandLine(v7, a2, v6, &v8);
  BinaryType = _GetBinaryType(v7);
  GetNativeSystemInfo(&SystemInfo);
  if ( BinaryType == 34404 )
    return SystemInfo.wProcessorArchitecture == 12;
  return v2;
}
