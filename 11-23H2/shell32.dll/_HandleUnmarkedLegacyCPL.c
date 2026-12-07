/*
 * XREFs of ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?_ProcessTokenSplitWithAdmin@@YAHPEAH@Z
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     LUAGetUserType
 *     LUAShouldElevate
 */

__int64 __fastcall _HandleUnmarkedLegacyCPL(
        HWND a1,
        const struct CPLEXECINFO *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v18[264]; // [rsp+60h] [rbp-A0h] BYREF

  v17[0] = 0;
  v15 = 0;
  v16 = 6;
  v8 = 1;
  v9 = 1;
  if ( !(unsigned int)CheckElevation((__int64)a2 + 4, (__int64)v17, 0LL, (__int64)&v15, (__int64)&v16) && !v16 )
  {
    v11 = v15;
    if ( v15 == 1 )
    {
      v13 = 0;
      if ( (int)LUAGetUserType(v10, (int *)&v14) < 0 || (int)LUAShouldElevate(v14, 1u, &v13) < 0 )
      {
        goto LABEL_11;
      }
      v15 = 0;
      if ( !v13 )
      {
        goto LABEL_18;
      }
      v13 = 0;
      if ( (unsigned int)_ProcessTokenSplitWithAdmin(&v13) )
      {
        v11 = v15;
        if ( v13 )
        {
          v11 = 2;
        }
        v15 = v11;
      }
      else
      {
LABEL_11:
        v11 = v15;
      }
    }
    if ( v11 == 2 )
    {
      if ( (int)StringCchPrintfW(v18, 260LL, L"%s%s", L"Shell32.dll,Control_RunDLL ", a3) >= 0 )
      {
        v8 = _ShellExecCplApplet(a1, L"RunLegacyCplElevated.exe", v18, a4, 0LL, 0LL, 0LL);
LABEL_17:
        v9 = 0;
        goto LABEL_18;
      }
LABEL_16:
      v8 = 0;
      goto LABEL_17;
    }
    if ( v11 )
    {
      goto LABEL_16;
    }
  }
LABEL_18:
  *a5 = v8;
  return v9;
}
