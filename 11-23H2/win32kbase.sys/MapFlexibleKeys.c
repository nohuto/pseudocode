/*
 * XREFs of ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 * Callers:
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 * Callees:
 *     ?IsKeyDownSpecified@@YAHEPEBE@Z
 *     ?SendKeyUpDown@@YAXEE@Z
 *     __security_check_cookie
 *     ProcessKeyboardInputWorker
 */

__int64 __fastcall MapFlexibleKeys(struct tagKE *a1, char a2, struct DEVICEINFO *a3)
{
  unsigned int v3; // edi
  char v4; // bl
  struct tagKE *v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r14
  unsigned int v8; // esi
  unsigned __int8 *v9; // r15
  unsigned __int64 v10; // r13
  __int64 v11; // rcx
  unsigned __int8 v12; // bl
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r13d
  unsigned int v17; // r15d
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int16 v36; // ax
  __int64 v37; // rcx
  char v38; // bl
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned __int8 *v41; // rbx
  __int64 v42; // rdi
  unsigned __int8 *v43; // rbx
  __int64 v44; // rdi
  unsigned int v47; // [rsp+24h] [rbp-3Ch]
  unsigned int v48; // [rsp+24h] [rbp-3Ch]
  _WORD v51[2]; // [rsp+38h] [rbp-28h] BYREF
  __int16 v52; // [rsp+3Ch] [rbp-24h]
  __int16 v53; // [rsp+3Eh] [rbp-22h]
  int v54; // [rsp+40h] [rbp-20h]
  _BYTE v55[8]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v56[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  v4 = a2;
  v5 = a1;
  if ( *(_DWORD *)(SGDGetUserSessionState(a1) + 12656) )
  {
    do
    {
      v7 = 16LL * v3;
      v6 = *(_QWORD *)(SGDGetUserSessionState(v6) + 12648);
      if ( *(_BYTE *)(v7 + v6 + 1) == v4 )
      {
        v6 = *(_QWORD *)(SGDGetUserSessionState(v6) + 12648);
        if ( *(_BYTE *)(v7 + v6) == *(_BYTE *)v5 )
        {
          if ( *((__int16 *)v5 + 1) < 0 && v3 == *(_DWORD *)(SGDGetUserSessionState(v6) + 12660) )
          {
            *(_DWORD *)(SGDGetUserSessionState(v6) + 12660) = -1;
            break;
          }
          v8 = 0;
          v9 = (unsigned __int8 *)&unk_1C025DBB0;
          do
          {
            v10 = *v9;
            if ( (_BYTE)v10 == *(_BYTE *)(SGDGetUserSessionState(v6) + 13777) )
            {
              *(_BYTE *)(SGDGetUserSessionState(v11) + 13777) = 0;
            }
            else
            {
              v12 = *(_BYTE *)((v10 >> 2) + SGDGetUserSessionState(v11) + 14056);
              v13 = SGDGetUserSessionState(v10 >> 2);
              v14 = IsKeyDownSpecified(v10, (const unsigned __int8 *)(v7 + *(_QWORD *)(v13 + 12648) + 2LL));
              v6 = ((unsigned __int8)(1 << (2 * (v10 & 3))) & v12) == 0;
              if ( (_DWORD)v6 == v14 )
              {
                break;
              }
            }
            ++v8;
            ++v9;
          }
          while ( v8 < 0xA );
          v5 = a1;
          if ( v8 >= 0xA )
          {
            break;
          }
          v4 = a2;
        }
      }
      ++v3;
    }
    while ( v3 < *(_DWORD *)(SGDGetUserSessionState(v6) + 12656) );
  }
  if ( v3 >= *(_DWORD *)(SGDGetUserSessionState(v6) + 12656) )
  {
    return 1LL;
  }
  v16 = 0;
  v53 = 0;
  v17 = 0;
  if ( *((__int16 *)v5 + 1) >= 0 )
  {
    v47 = 0;
    v18 = 16LL * v3;
    v19 = v18;
    do
    {
      v15 = *(_QWORD *)(SGDGetUserSessionState(v15) + 12648);
      if ( !*(_BYTE *)(v15 + v19 + 2) )
      {
        break;
      }
      v20 = *(_QWORD *)(SGDGetUserSessionState(v15) + 12648);
      v22 = SGDGetUserSessionState(v21);
      if ( !(unsigned int)IsKeyDownSpecified(
                            *(_BYTE *)(*(_QWORD *)(v22 + 12648) + v19 + 2),
                            (const unsigned __int8 *)(v18 + v20 + 10)) )
      {
        v23 = SGDGetUserSessionState(v15);
        v24 = v16++;
        v25 = *(_QWORD *)(v23 + 12648);
        v55[v24] = *(_BYTE *)(v25 + v19 + 2);
        v26 = SGDGetUserSessionState(v25);
        SendKeyUpDown(*(_BYTE *)(*(_QWORD *)(v26 + 12648) + v19 + 2), 1);
      }
      ++v19;
      ++v47;
    }
    while ( v47 < 6 );
    v48 = 0;
    v27 = 16LL * v3;
    do
    {
      v15 = *(_QWORD *)(SGDGetUserSessionState(v15) + 12648);
      if ( !*(_BYTE *)(17LL * v3 + v15 + 10) )
      {
        break;
      }
      v28 = *(_QWORD *)(SGDGetUserSessionState(v15) + 12648);
      v30 = SGDGetUserSessionState(v29);
      if ( !(unsigned int)IsKeyDownSpecified(
                            *(_BYTE *)(*(_QWORD *)(v30 + 12648) + v27 + 10),
                            (const unsigned __int8 *)(v18 + v28 + 2)) )
      {
        v31 = SGDGetUserSessionState(v15);
        v32 = v17++;
        v33 = *(_QWORD *)(v31 + 12648);
        v56[v32] = *(_BYTE *)(v33 + v27 + 10);
        v34 = SGDGetUserSessionState(v33);
        SendKeyUpDown(*(_BYTE *)(*(_QWORD *)(v34 + 12648) + v27 + 10), 0);
      }
      ++v27;
      ++v48;
    }
    while ( v48 < 6 );
    v5 = a1;
  }
  v54 = 0;
  v52 = 0;
  v35 = *(_QWORD *)(SGDGetUserSessionState(v15) + 12648);
  if ( *(_BYTE *)(v35 + 16LL * v3 + 9) == 0xE0 )
  {
    v36 = v52 | 2;
LABEL_33:
    v52 = v36;
    goto LABEL_34;
  }
  v35 = *(_QWORD *)(SGDGetUserSessionState(v35) + 12648);
  v36 = v52;
  if ( *(_BYTE *)(v35 + 16LL * v3 + 9) == 0xE1 )
  {
    v36 = v52 | 4;
    goto LABEL_33;
  }
LABEL_34:
  if ( *((__int16 *)v5 + 1) < 0 )
  {
    v52 = v36 | 1;
  }
  v51[1] = *(unsigned __int8 *)(*(_QWORD *)(SGDGetUserSessionState(v35) + 12648) + 16LL * v3 + 8);
  v51[0] = 0;
  ProcessKeyboardInputWorker(v51, a3, 0LL);
  if ( *((__int16 *)v5 + 1) >= 0 )
  {
    v38 = *(_BYTE *)(SGDGetUserSessionState(v37) + 13776);
    *(_BYTE *)(SGDGetUserSessionState(v39) + 13777) = v38;
    *(_DWORD *)(SGDGetUserSessionState(v40) + 12660) = v3;
  }
  if ( v16 )
  {
    v41 = v55;
    v42 = v16;
    do
    {
      SendKeyUpDown(*v41++, 0);
      --v42;
    }
    while ( v42 );
  }
  if ( v17 )
  {
    v43 = v56;
    v44 = v17;
    do
    {
      SendKeyUpDown(*v43++, 1);
      --v44;
    }
    while ( v44 );
  }
  return 0LL;
}
