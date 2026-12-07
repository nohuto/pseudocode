/*
 * XREFs of HvRecoverFlushProtocolStateFromFiles
 * Callers:
 *     CmpRecoverFlushProtocolStateFromFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmSiFreeMemory
 *     HvAnalyzeLogFiles
 *     HvpGetHiveHeader
 *     HvpHeaderCheckSum
 *     HvpLogTypeToLogArrayIndex
 *     memset
 *     SetFailureLocation
 */

__int64 __fastcall HvRecoverFlushProtocolStateFromFiles(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int HiveHeader; // eax
  PPRIVILEGE_SET *v6; // rdx
  char *v7; // r13
  unsigned int v8; // r15d
  int v9; // r9d
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  int v12; // edx
  _DWORD *v13; // rcx
  __int64 v14; // r8
  char v15; // r8
  int v16; // eax
  int v17; // eax
  unsigned int *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  int v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  char *v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall *v29)(unsigned int *, unsigned int, unsigned int, _QWORD *); // [rsp+58h] [rbp-A8h]
  PPRIVILEGE_SET *v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v32)(unsigned int *, unsigned int, unsigned int, _QWORD *); // [rsp+70h] [rbp-90h]
  char *v33; // [rsp+78h] [rbp-88h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v35; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET v36[2]; // [rsp+A0h] [rbp-60h]
  _QWORD v37[12]; // [rsp+B0h] [rbp-50h] BYREF

  v26 = 0LL;
  v2 = 0LL;
  v27 = 0LL;
  v28[1] = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v35 = 0LL;
  *(_OWORD *)v36 = 0LL;
  memset(v37, 0, 0x5CuLL);
  HiveHeader = HvpGetHiveHeader(a1, &v27, &v26);
  v7 = v27;
  v8 = 2;
  if ( HiveHeader == 2 )
  {
    v25 = 0;
LABEL_3:
    v9 = -1073741670;
    v10 = -1073741670;
LABEL_4:
    SetFailureLocation(a2, 0, 38, v9, v25);
    goto LABEL_33;
  }
  if ( HiveHeader == 7 )
  {
    v10 = -1073741491;
    v25 = 16;
LABEL_7:
    v9 = v10;
    goto LABEL_4;
  }
  if ( !HiveHeader )
  {
    v10 = -1073741476;
    v25 = 32;
    goto LABEL_7;
  }
  if ( HiveHeader == 3 )
  {
    v10 = 0;
  }
  else
  {
    if ( HiveHeader == 5 )
    {
      v11 = *((_DWORD *)v27 + 2);
    }
    else
    {
      v11 = 0;
    }
    if ( *(_DWORD *)(a1 + 168) == 1 )
    {
      Privileges[0] = (PPRIVILEGE_SET)a1;
      v29 = HvpRecoverDataReadRoutine;
      v8 = 1;
      DWORD1(v35) = 1;
      v30 = Privileges;
      v28[0] = 1;
    }
    else
    {
      v12 = 4;
      v13 = (_DWORD *)&v35 + 1;
      v14 = 2LL;
      do
      {
        *(_QWORD *)(v13 - 5) = a1;
        *v13 = v12++;
        v13 += 6;
        --v14;
      }
      while ( v14 );
      v28[0] = 4;
      v29 = HvpRecoverDataReadRoutine;
      v6 = Privileges;
      v32 = HvpRecoverDataReadRoutine;
      v33 = (char *)&v35 + 8;
      v30 = Privileges;
      LODWORD(v31) = 5;
    }
    if ( HiveHeader == 4 )
    {
      LOBYTE(v6) = 1;
      v2 = (*(__int64 (__fastcall **)(__int64, PPRIVILEGE_SET *, __int64))(a1 + 24))(4096LL, v6, 875777347LL);
      if ( !v2 )
      {
        v25 = 48;
        goto LABEL_3;
      }
      v15 = 1;
    }
    else
    {
      v15 = 0;
    }
    v16 = HvAnalyzeLogFiles(&v26, v11, v15, v28, v8, (__int64)v37, v2);
    v10 = v16;
    if ( v16 >= 0 )
    {
      *(_DWORD *)(a1 + 184) = HIDWORD(v37[8]);
      *(_DWORD *)(a1 + 168) = v37[9];
      *(_DWORD *)(a1 + 172) = v37[10];
      *(_DWORD *)(a1 + 176) = HIDWORD(v37[9]);
      *(_DWORD *)(a1 + 180) = HIDWORD(v37[10]);
      v17 = HIDWORD(v37[7]);
      *(_BYTE *)(a1 + 194) = 0;
      if ( v17 )
      {
        v18 = (unsigned int *)&v37[6] + 1;
        do
        {
          LOBYTE(v19) = HvpLogTypeToLogArrayIndex(v37[3 * *v18 + 1]);
          v18 = (unsigned int *)(v20 + 4);
          *(_BYTE *)(v19 + a1 + 192) = 1;
        }
        while ( v21 != 1 );
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 12LL) = v26;
      v22 = HvpHeaderCheckSum(*(_DWORD **)(a1 + 64));
      *(_DWORD *)(v23 + 508) = v22;
      v10 = 0;
    }
    else
    {
      SetFailureLocation(a2, 0, 38, v16, 64);
    }
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, __int64))(a1 + 32))(v2, 4096LL);
    }
  }
LABEL_33:
  if ( v7 )
  {
    (*(void (__fastcall **)(char *, _QWORD))(a1 + 32))(v7, *(unsigned int *)(a1 + 132));
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v36[0] )
  {
    CmSiFreeMemory(v36[0]);
  }
  return v10;
}
