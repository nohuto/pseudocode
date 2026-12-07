/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Release@CUADBLog@@QEAAKXZ
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rbp
  struct CUADBLog *v4; // rbx
  CUADBLog *v7; // rax
  CUADBLog *v8; // rdi
  const unsigned __int16 *v9; // r8
  HKEY v10; // r14
  int Version; // eax
  int v12; // esi
  __int64 v13; // rax
  __int64 result; // rax
  unsigned __int8 v15[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  if ( g_uempDbSvr[a1] )
  {
    goto LABEL_11;
  }
  LODWORD(v7) = CUADBLog_Create();
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_11;
  }
  if ( (int)SHStringFromGUIDW((__int64)a2, (__int64)pszSubKey, 39LL) < 0 || (int)CUADBLog::ChDir(v8, L"UserAssist") < 0 )
  {
    goto LABEL_15;
  }
  v10 = (HKEY)*((_QWORD *)v8 + 151);
  Version = RegGetVersion(v10, pszSubKey, v9);
  v12 = Version;
  if ( Version != -2147467258 )
  {
    if ( Version >= 0 )
    {
      goto LABEL_7;
    }
LABEL_15:
    CUADBLog::Release(v8);
    goto LABEL_11;
  }
  v12 = 1;
  if ( SHDeleteKeyW(v10, pszSubKey) )
  {
    goto LABEL_15;
  }
LABEL_7:
  if ( (int)CUADBLog::ChDir(v8, pszSubKey) < 0 )
  {
    goto LABEL_15;
  }
  if ( v12 == 1 )
  {
    *(_DWORD *)v15 = 5;
    if ( (int)CUADBLog::SetValue((HKEY *)v8, L"Version", 4u, v15, 4u) < 0 )
    {
      goto LABEL_15;
    }
  }
  if ( (int)CUADBLog::ChDir(v8, L"Count") < 0
    || _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
  {
    goto LABEL_15;
  }
LABEL_11:
  v13 = g_uempDbSvr[v3];
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 1200));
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
