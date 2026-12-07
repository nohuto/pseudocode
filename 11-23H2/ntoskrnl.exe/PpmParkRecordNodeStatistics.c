/*
 * XREFs of PpmParkRecordNodeStatistics
 * Callers:
 *     PpmCheckRecordAllUtility
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventParkNodeClassRecordedStats
 *     PpmParkComputeSnapStatistics
 *     PpmPerfRecordMostActiveWorkloadClass
 */

__int64 PpmParkRecordNodeStatistics()
{
  __int64 result; // rax
  unsigned __int16 v1; // si
  int v2; // r10d
  __int64 v3; // rcx
  unsigned __int8 v4; // r11
  unsigned __int8 v5; // cl
  __int64 v6; // rbx
  REGHANDLE v7; // rdi
  int v8; // edx
  unsigned __int8 v9; // di
  int v10; // esi
  char *v11; // rcx
  char *v12; // r14
  char *v13; // r15
  __int64 v14; // r13
  char *v15; // r12
  unsigned __int8 i; // [rsp+48h] [rbp-89h]
  unsigned __int8 v17; // [rsp+49h] [rbp-88h]
  char v18; // [rsp+50h] [rbp-81h] BYREF
  char v19; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int16 v20; // [rsp+60h] [rbp-71h]
  __int16 v21; // [rsp+68h] [rbp-69h] BYREF
  int v22; // [rsp+70h] [rbp-61h]
  __int64 v23; // [rsp+78h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-49h] BYREF
  __int64 *v25; // [rsp+98h] [rbp-39h]
  __int64 v26; // [rsp+A0h] [rbp-31h]
  char *v27; // [rsp+A8h] [rbp-29h]
  __int64 v28; // [rsp+B0h] [rbp-21h]
  __int64 v29; // [rsp+B8h] [rbp-19h]
  __int64 v30; // [rsp+C0h] [rbp-11h]
  __int64 v31; // [rsp+C8h] [rbp-9h]
  int v32; // [rsp+D0h] [rbp-1h]
  int v33; // [rsp+D4h] [rbp+3h]
  char *v34; // [rsp+D8h] [rbp+7h]
  __int64 v35; // [rsp+E0h] [rbp+Fh]
  __int64 v36; // [rsp+E8h] [rbp+17h]
  int v37; // [rsp+F0h] [rbp+1Fh]
  int v38; // [rsp+F4h] [rbp+23h]

  result = dword_140C3D8AC;
  v1 = 0;
  v2 = PpmCheckMakeupCount;
  v3 = 55LL * dword_140C3D8AC;
  v22 = PpmCheckMakeupCount;
  v20 = 0;
  v4 = BYTE5(PpmCurrentProfile[v3 + 20]);
  v5 = HIBYTE(PpmCurrentProfile[v3 + 20]);
  v17 = v5;
  for ( i = v4; v1 < (unsigned int)PpmParkNumNodes; v20 = v1 )
  {
    v6 = PpmParkNodes + 192LL * v1;
    if ( PpmParkComputeSnapStatistics(
           v2,
           v4,
           v5,
           v6 + 56,
           (_BYTE *)(v6 + 116),
           (_BYTE *)(v6 + 117),
           (_BYTE *)(v6 + 118)) )
    {
      v19 = *(_BYTE *)(v6 + 118);
      v18 = *(_BYTE *)(v6 + 116);
      v23 = *(_QWORD *)(v6 + 16);
      v21 = *(_WORD *)(v6 + 4);
      if ( PpmEtwRegistered )
      {
        v7 = PpmEtwHandle;
        if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS) )
        {
          *(_QWORD *)&UserData.Size = 2LL;
          v8 = *(_DWORD *)(v6 + 104);
          UserData.Ptr = (ULONGLONG)&v21;
          v25 = &v23;
          v29 = v6 + 104;
          v27 = &v18;
          v31 = *(_QWORD *)(v6 + 64);
          v34 = &v19;
          v36 = *(_QWORD *)(v6 + 72);
          v32 = 8 * v8;
          v37 = 8 * v8;
          v26 = 8LL;
          v28 = 1LL;
          v30 = 4LL;
          v33 = 0;
          v35 = 1LL;
          v38 = 0;
          EtwWriteEx(v7, &PPM_ETW_PARK_NODE_STATS, 0LL, 0, 0LL, 0LL, 7u, &UserData);
        }
      }
    }
    if ( *(_BYTE *)(v6 + 121) )
    {
      v9 = 0;
      if ( *(_BYTE *)(v6 + 11) )
      {
        v10 = v22;
        do
        {
          v11 = (char *)(*(_QWORD *)(v6 + 184) + 104LL * v9);
          v12 = v11 + 96;
          v13 = v11 + 98;
          v14 = (__int64)(v11 + 40);
          v15 = v11 + 97;
          if ( PpmParkComputeSnapStatistics(v10, i, v17, (__int64)(v11 + 40), v11 + 97, v11 + 98, v11 + 96) )
          {
            PpmEventParkNodeClassRecordedStats(*(_WORD *)(v6 + 4), *(_QWORD *)(v6 + 16), v9, *v15, *v13, v14, *v12);
          }
          ++v9;
        }
        while ( v9 < *(_BYTE *)(v6 + 11) );
        v1 = v20;
      }
    }
    PpmPerfRecordMostActiveWorkloadClass(v6);
    v2 = v22;
    ++v1;
    v4 = i;
    v5 = v17;
    result = v1;
  }
  return result;
}
