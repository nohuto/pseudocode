/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18009A358
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180099A48 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x18009A558 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18009A634 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18056F05C (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18056F6B4 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // r14
  struct CUADBLog *v4; // rbx
  unsigned int v7; // r15d
  struct CUADBLog *v8; // rdi
  HKEY v9; // r12
  int v10; // esi
  LSTATUS ValueW; // eax
  bool v12; // zf
  signed __int64 v13; // rax
  HKEY hkey; // [rsp+40h] [rbp-59h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-51h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned __int8 v18[16]; // [rsp+50h] [rbp-49h] BYREF
  WCHAR SubKey[40]; // [rsp+60h] [rbp-39h] BYREF

  v3 = a1;
  v4 = 0LL;
  v7 = -2147467259;
  if ( !g_uempDbSvr[a1] )
  {
    v8 = CUADBLog_Create();
    if ( v8 )
    {
      if ( (int)SHStringFromGUIDW(a2, SubKey, 39LL) >= 0 && (int)CUADBLog::ChDir(v8, L"UserAssist") >= 0 )
      {
        v9 = (HKEY)*((_QWORD *)v8 + 151);
        v10 = 1;
        if ( RegOpenKeyExW(v9, SubKey, 0, 1u, &hkey) )
          goto LABEL_13;
        pcbData = 4;
        v10 = -2147467258;
        ValueW = RegGetValueW(hkey, 0LL, L"Version", 0x10u, 0LL, &pvData, &pcbData);
        v12 = ValueW == 0;
        if ( ValueW > 0 )
          v12 = 0;
        if ( v12 )
        {
          if ( pvData == 5 )
          {
            v10 = 0;
          }
          else if ( pvData > 5 )
          {
            v10 = -2147467259;
          }
        }
        RegCloseKey(hkey);
        if ( v10 == -2147467258 )
        {
          v10 = 1;
          if ( !SHDeleteKeyW(v9, SubKey) )
          {
LABEL_13:
            if ( (int)CUADBLog::ChDir(v8, SubKey) >= 0 )
            {
              if ( v10 != 1 || (*(_DWORD *)v18 = 5, CUADBLog::SetValue(v8, L"Version", 4u, v18, 4u) >= 0) )
              {
                if ( (int)CUADBLog::ChDir(v8, L"Count") >= 0
                  && !_InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
                {
                  goto LABEL_17;
                }
              }
            }
          }
        }
        else if ( v10 >= 0 )
        {
          goto LABEL_13;
        }
      }
      CUADBLog::Release(v8);
    }
  }
LABEL_17:
  v13 = g_uempDbSvr[v3];
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 1200));
    v7 = 0;
    v4 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  *a3 = v4;
  return v7;
}
