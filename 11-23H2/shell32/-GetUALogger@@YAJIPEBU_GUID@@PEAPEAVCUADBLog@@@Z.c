/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800843F8
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800842FC (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180083BAC (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x180084564 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180084A24 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1801DB2F4 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18061D620 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rbp
  struct CUADBLog *v4; // rbx
  CUADBLog *v7; // rax
  CUADBLog *v8; // rdi
  const unsigned __int16 *v9; // r8
  unsigned int v10; // r9d
  HKEY v11; // r14
  int Version; // eax
  int v13; // esi
  __int64 v14; // rax
  __int64 result; // rax
  unsigned __int8 v16[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  if ( g_uempDbSvr[a1] )
    goto LABEL_11;
  LODWORD(v7) = CUADBLog_Create();
  v8 = v7;
  if ( !v7 )
    goto LABEL_11;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) < 0 || (int)CUADBLog::ChDir(v8, L"UserAssist") < 0 )
    goto LABEL_15;
  v11 = (HKEY)*((_QWORD *)v8 + 151);
  Version = RegGetVersion(v11, pszSubKey, v9, v10);
  v13 = Version;
  if ( Version != -2147467258 )
  {
    if ( Version >= 0 )
      goto LABEL_7;
LABEL_15:
    CUADBLog::Release(v8);
    goto LABEL_11;
  }
  v13 = 1;
  if ( SHDeleteKeyW(v11, pszSubKey) )
    goto LABEL_15;
LABEL_7:
  if ( (int)CUADBLog::ChDir(v8, pszSubKey) < 0 )
    goto LABEL_15;
  if ( v13 == 1 )
  {
    *(_DWORD *)v16 = 5;
    if ( CUADBLog::SetValue(v8, L"Version", 4u, v16, 4u) < 0 )
      goto LABEL_15;
  }
  if ( (int)CUADBLog::ChDir(v8, L"Count") < 0
    || _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
  {
    goto LABEL_15;
  }
LABEL_11:
  v14 = g_uempDbSvr[v3];
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 1200));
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
