/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800803D4
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800802D8 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007EAEC (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x180080540 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008AC30 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1801DAE84 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18061E070 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rbp
  struct CUADBLog *v4; // rbx
  struct CUADBLog *v7; // rdi
  const unsigned __int16 *v8; // r8
  HKEY v9; // r14
  int Version; // eax
  int v11; // esi
  signed __int64 v12; // rax
  __int64 result; // rax
  unsigned __int8 v14[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  if ( g_uempDbSvr[a1] )
    goto LABEL_11;
  v7 = CUADBLog_Create();
  if ( !v7 )
    goto LABEL_11;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) < 0 || (int)CUADBLog::ChDir(v7, L"UserAssist") < 0 )
    goto LABEL_15;
  v9 = (HKEY)*((_QWORD *)v7 + 151);
  Version = RegGetVersion(v9, pszSubKey, v8);
  v11 = Version;
  if ( Version != -2147467258 )
  {
    if ( Version >= 0 )
      goto LABEL_7;
LABEL_15:
    CUADBLog::Release(v7);
    goto LABEL_11;
  }
  v11 = 1;
  if ( SHDeleteKeyW(v9, pszSubKey) )
    goto LABEL_15;
LABEL_7:
  if ( (int)CUADBLog::ChDir(v7, pszSubKey) < 0 )
    goto LABEL_15;
  if ( v11 == 1 )
  {
    *(_DWORD *)v14 = 5;
    if ( CUADBLog::SetValue(v7, L"Version", 4u, v14, 4u) < 0 )
      goto LABEL_15;
  }
  if ( (int)CUADBLog::ChDir(v7, L"Count") < 0
    || _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v7, 0LL) )
  {
    goto LABEL_15;
  }
LABEL_11:
  v12 = g_uempDbSvr[v3];
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 1200));
    result = 0LL;
    v4 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  else
  {
    result = 2147500037LL;
  }
  *a3 = v4;
  return result;
}
