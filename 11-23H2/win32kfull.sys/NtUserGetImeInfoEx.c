/*
 * XREFs of NtUserGetImeInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImeInfoEx@@YAHPEAUtagWINDOWSTATION@@PEAUtagIMEINFOEX@@W4_IMEINFOEXCLASS@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetImeInfoEx(_OWORD *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  _OWORD *v7; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  int ImeInfo; // edi
  __int64 v15; // r8
  __int64 v16; // r9
  wchar_t *v17; // rcx
  wchar_t v19[176]; // [rsp+40h] [rbp-188h] BYREF

  memset_0(v19, 0, sizeof(v19));
  EnterSharedCrit(v5, v4);
  if ( (*gpsi & 4) != 0 )
  {
    v6 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v6 = (_BYTE *)MmUserProbeAddress;
    }
    *v6 = *v6;
    v6[351] = v6[351];
    v7 = a1;
    v8 = v19;
    v9 = 2LL;
    v10 = 2LL;
    do
    {
      *(_OWORD *)v8 = *v7;
      *((_OWORD *)v8 + 1) = v7[1];
      *((_OWORD *)v8 + 2) = v7[2];
      *((_OWORD *)v8 + 3) = v7[3];
      *((_OWORD *)v8 + 4) = v7[4];
      *((_OWORD *)v8 + 5) = v7[5];
      *((_OWORD *)v8 + 6) = v7[6];
      v8 += 64;
      *((_OWORD *)v8 - 1) = v7[7];
      v7 += 8;
      --v10;
    }
    while ( v10 );
    *(_OWORD *)v8 = *v7;
    *((_OWORD *)v8 + 1) = v7[1];
    *((_OWORD *)v8 + 2) = v7[2];
    *((_OWORD *)v8 + 3) = v7[3];
    *((_OWORD *)v8 + 4) = v7[4];
    *((_OWORD *)v8 + 5) = v7[5];
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    v12 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    ImeInfo = GetImeInfoEx(*(_QWORD *)(v12 + 664), v19, a2);
    v17 = v19;
    do
    {
      *a1 = *(_OWORD *)v17;
      a1[1] = *((_OWORD *)v17 + 1);
      a1[2] = *((_OWORD *)v17 + 2);
      a1[3] = *((_OWORD *)v17 + 3);
      a1[4] = *((_OWORD *)v17 + 4);
      a1[5] = *((_OWORD *)v17 + 5);
      a1[6] = *((_OWORD *)v17 + 6);
      a1 += 8;
      *(a1 - 1) = *((_OWORD *)v17 + 7);
      v17 += 64;
      --v9;
    }
    while ( v9 );
    *a1 = *(_OWORD *)v17;
    a1[1] = *((_OWORD *)v17 + 1);
    a1[2] = *((_OWORD *)v17 + 2);
    a1[3] = *((_OWORD *)v17 + 3);
    a1[4] = *((_OWORD *)v17 + 4);
    a1[5] = *((_OWORD *)v17 + 5);
  }
  else
  {
    UserSetLastError(120);
    ImeInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v17, v13, v15, v16);
  return ImeInfo;
}
