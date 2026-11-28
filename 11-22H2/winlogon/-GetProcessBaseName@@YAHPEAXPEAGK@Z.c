/*
 * XREFs of ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14008A13C
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x14008AC4C (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 */

__int64 __fastcall GetProcessBaseName(HANDLE hProcess, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  void *v5; // rax
  const wchar_t *v6; // rdi
  DWORD LastError; // edi
  __int64 v8; // rax
  const wchar_t *v9; // rsi
  wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  __int64 v12; // rsi
  void *v14; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwSize; // [rsp+50h] [rbp+18h] BYREF

  dwSize = 4096;
  v3 = 0;
  *a2 = 0;
  v5 = WLAlloc(0x2000uLL);
  v14 = v5;
  v6 = (const wchar_t *)v5;
  if ( v5 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, (LPWSTR)v5, &dwSize) )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
      v9 = &v6[v8];
      v10 = wcsrchr(v6, 0x5Cu);
      if ( v10 || (v10 = wcschr(v6, 0x3Au)) != 0LL )
        v11 = v10 + 1;
      else
        v11 = v6;
      v12 = v9 - v11;
      dwSize = v12;
      if ( (unsigned int)(v12 + 1) <= 0x104 )
      {
        memcpy_0(a2, v11, 2LL * (unsigned int)v12);
        LastError = 0;
        a2[(unsigned int)v12] = 0;
      }
      else
      {
        LastError = 122;
      }
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
    UHHeapFree(&v14);
  }
  else
  {
    LastError = 8;
  }
  SetLastError(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
