/*
 * XREFs of SdbpGetPathAppPatch
 * Callers:
 *     SdbpGetPathAppPatchPreRS3
 *     SdbpGetPathCustomSdb
 *     SdbpGetPathCustomSdbPreRS3
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 */

__int64 __fastcall SdbpGetPathAppPatch(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r10
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 v10; // r8
  unsigned __int16 v11[8]; // [rsp+30h] [rbp-258h] BYREF
  int v12; // [rsp+40h] [rbp-248h]
  unsigned __int16 v13[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = a3;
  v12 = *(_DWORD *)L"h";
  *(_OWORD *)v11 = *(_OWORD *)L"\\AppPatch";
  if ( a2 < 0xA )
  {
    return 3221225507LL;
  }
  *a1 = 0;
  v13[0] = 0;
  if ( !a3 )
  {
    v3 = word_1800B66B4;
  }
  v7 = AslPathCombine(v11, v3, v13, 260LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = "AslPathCombine failed [%x]";
    v10 = 952LL;
LABEL_9:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppPatch", v10, (__int64)v9, v7);
    return v8;
  }
  v7 = AslPathToSystemPathBuf(a1, a2, (__int64)v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = "AslPathToSystemPathBuf failed [%x]";
    v10 = 958LL;
    goto LABEL_9;
  }
  return v8;
}
