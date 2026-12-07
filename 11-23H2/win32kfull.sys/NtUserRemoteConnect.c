/*
 * XREFs of NtUserRemoteConnect
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     wcsncpycch
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall NtUserRemoteConnect(_OWORD *a1, unsigned int a2, volatile void *a3)
{
  SIZE_T v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int64 v14; // rcx
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  _BYTE v22[320]; // [rsp+30h] [rbp-2F8h] BYREF
  _BYTE v23[8]; // [rsp+170h] [rbp-1B8h] BYREF
  GUID ActivityId; // [rsp+178h] [rbp-1B0h] BYREF
  int v25; // [rsp+188h] [rbp-1A0h]
  char v26; // [rsp+1A0h] [rbp-188h]
  __int64 v27; // [rsp+1B0h] [rbp-178h]
  _BYTE v28[320]; // [rsp+1C0h] [rbp-168h] BYREF
  _WORD v29[12]; // [rsp+300h] [rbp-28h] BYREF

  v4 = a2;
  memset_0(v23, 0, 0x48uLL);
  EtwActivityIdControl(3u, &ActivityId);
  v27 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v25 = 31;
  v26 = -1;
  memset_0(v28, 0, sizeof(v28));
  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  v12 = gpepCSRSS;
  if ( CurrentProcess == gpepCSRSS )
  {
    if ( a1 + 20 < a1 || (unsigned __int64)(a1 + 20) > MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    v13 = v22;
    v14 = 2LL;
    do
    {
      *v13 = *a1;
      v13[1] = a1[1];
      v13[2] = a1[2];
      v13[3] = a1[3];
      v13[4] = a1[4];
      v13[5] = a1[5];
      v13[6] = a1[6];
      v13 += 8;
      *(v13 - 1) = a1[7];
      a1 += 8;
      --v14;
    }
    while ( v14 );
    *v13 = *a1;
    v13[1] = a1[1];
    v13[2] = a1[2];
    v13[3] = a1[3];
    v15 = v28;
    v16 = v22;
    v17 = 2LL;
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      *(v15 - 1) = v16[7];
      v16 += 8;
      --v17;
    }
    while ( v17 );
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v18 = v4;
    ProbeForRead(a3, v4, 2u);
    if ( (unsigned int)v4 > 9 )
    {
      v18 = 9;
    }
    wcsncpycch(v29, (__int64)a3, v18);
    if ( 2 * (unsigned __int64)v18 >= 0x14 )
    {
      _report_rangecheckfailure();
    }
    v29[v18] = 0;
    gptiTSRequest = gptiCurrent;
    v19 = xxxRemoteConnect((__int64)v28, v18, (__int64)v29, (__int64)v23);
    v20 = v19;
    if ( v19 < 0 )
    {
      v12 = gptiTSRequest;
      gptiTSRequest = 0LL;
    }
  }
  else
  {
    v20 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v12, v9, v10, v11);
  return v20;
}
