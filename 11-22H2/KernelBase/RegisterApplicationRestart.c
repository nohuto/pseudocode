/*
 * XREFs of RegisterApplicationRestart @ 0x1800648D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     sub_1800649E4 @ 0x1800649E4 (sub_1800649E4.c)
 *     sub_1800653C4 @ 0x1800653C4 (sub_1800653C4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  PCWSTR v2; // rdi
  HRESULT v4; // ebx
  DWORD v6; // [rsp+38h] [rbp-29h] BYREF
  HRESULT v7; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v8; // [rsp+40h] [rbp-21h] BYREF
  char v9[32]; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v10; // [rsp+68h] [rbp+7h]
  int v11; // [rsp+70h] [rbp+Fh]
  int v12; // [rsp+74h] [rbp+13h]
  char v13[16]; // [rsp+78h] [rbp+17h] BYREF
  DWORD *v14; // [rsp+88h] [rbp+27h]
  int v15; // [rsp+90h] [rbp+2Fh]
  int v16; // [rsp+94h] [rbp+33h]
  HRESULT *v17; // [rsp+98h] [rbp+37h]
  int v18; // [rsp+A0h] [rbp+3Fh]
  int v19; // [rsp+A4h] [rbp+43h]

  v2 = pwzCommandline;
  if ( !pwzCommandline )
    pwzCommandline = &localAppDataRelativePath;
  v4 = sub_1800649E4(pwzCommandline);
  if ( (unsigned int)dword_180380190 > 5 && sub_18000AE20((__int64)&dword_180380190, 0x400000000000LL) )
  {
    v12 = 0;
    v10 = &v8;
    v8 = 0x2000000LL;
    v11 = 8;
    sub_1800653C4(v13, v2);
    v16 = 0;
    v19 = 0;
    v14 = &v6;
    v15 = 4;
    v17 = &v7;
    v18 = 4;
    v6 = dwFlags;
    v7 = v4;
    sub_180018604(
      (__int64)&dword_180380190,
      (unsigned __int8 *)dword_180343E39,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return v4;
}
