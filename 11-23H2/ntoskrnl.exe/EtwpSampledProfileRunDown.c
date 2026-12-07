/*
 * XREFs of EtwpSampledProfileRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwpLogKernelEvent
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

LONG __fastcall EtwpSampledProfileRunDown(int *a1, char a2, char a3)
{
  __int16 v3; // si
  unsigned __int16 *v6; // rcx
  unsigned int v7; // eax
  __int16 *v8; // rdi
  __int64 v9; // r15
  unsigned int v10; // r14d
  unsigned int v11; // eax
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // r8d
  __int64 v16; // rdx
  LONG result; // eax
  int v18; // [rsp+38h] [rbp-29h] BYREF
  __int128 v19; // [rsp+40h] [rbp-21h] BYREF
  const WCHAR *v20; // [rsp+50h] [rbp-11h]
  unsigned __int64 v21; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-1h]
  _QWORD v23[3]; // [rsp+68h] [rbp+7h] BYREF
  int v24; // [rsp+80h] [rbp+1Fh]
  int v25; // [rsp+84h] [rbp+23h]

  v21 = 0LL;
  v22 = 0;
  v20 = 0LL;
  v3 = 3914 - (a2 != 0);
  v18 = 0;
  v19 = 0LL;
  if ( a3 )
  {
    v6 = EtwpProfileObject;
    v7 = 1;
  }
  else
  {
    KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
    v7 = EtwpPmcProfile;
    v6 = (unsigned __int16 *)qword_140C323A8;
    if ( !EtwpPmcProfile )
    {
      return KeReleaseMutex(&EtwpGroupMaskMutex, 0);
    }
  }
  v8 = (__int16 *)(v6 + 304);
  v9 = v7;
  do
  {
    v10 = *v8;
    v18 = 0;
    LODWORD(v19) = v10;
    if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))off_140C020E8[0])(1LL, 24LL, &v19, &v18) < 0 )
    {
      v11 = 0;
      v12 = L"Unknown";
    }
    else
    {
      v11 = DWORD2(v19);
      v12 = v20;
    }
    v13 = L"Unknown";
    v22 = v11;
    v21 = __PAIR64__(v11, v10);
    if ( v12 )
    {
      v13 = v12;
    }
    v23[0] = &v21;
    v14 = -1LL;
    v23[1] = 12LL;
    do
    {
      ++v14;
    }
    while ( v13[v14] );
    v15 = *a1;
    v23[2] = v13;
    v16 = *((_QWORD *)a1 + 137);
    v24 = 2 * v14 + 2;
    v25 = 0;
    result = EtwpLogKernelEvent((unsigned int)v23, v16, v15, 2, v3, 4200707);
    v8 += 308;
    --v9;
  }
  while ( v9 );
  if ( !a3 )
  {
    return KeReleaseMutex(&EtwpGroupMaskMutex, 0);
  }
  return result;
}
