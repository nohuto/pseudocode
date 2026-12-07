/*
 * XREFs of SmscpLoadSubSystemsForMuSession
 * Callers:
 *     SmscMain
 * Callees:
 *     SmpExecuteCommand
 *     SmpNtSerializeBoot
 */

__int64 __fastcall SmscpLoadSubSystemsForMuSession(int a1)
{
  int v1; // r15d
  char v2; // r13
  NTSTATUS v3; // eax
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // rax
  char *v8; // rcx
  int v9; // r14d
  _DWORD *v10; // r12
  char *v11; // r15
  __int64 v12; // rax
  char *v13; // r8
  unsigned int v14; // r14d
  char *v15; // r9
  int v16; // r12d
  int v17; // ebx
  __int64 v18; // r8
  int v19; // eax
  signed __int32 v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  _DWORD *v24; // rsi
  char *v25; // r14
  int v26; // edi
  signed __int32 v27[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+30h] [rbp-38h]
  __int128 SystemInformation; // [rsp+38h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-20h] BYREF
  unsigned int *v33; // [rsp+B8h] [rbp+50h]
  PVOID ReturnedState; // [rsp+C0h] [rbp+58h] BYREF
  char *v35; // [rsp+C8h] [rbp+60h]

  v1 = a1;
  v2 = 0;
  v3 = RtlAcquirePrivilege((PULONG)L"\n", 1u, 2u, &ReturnedState);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !v1 && SmpSerializeBoot == 1 )
    {
      v4 = SmpNtSerializeBoot();
      if ( v4 >= 0 )
      {
        v2 = 1;
      }
      else
      {
        *(_DWORD *)SmscpSharedWindow = 1;
        _InterlockedOr(v27, 0);
        *((_DWORD *)SmscpSharedWindow + 2) = 856;
        *((_DWORD *)SmscpSharedWindow + 1) = v4;
        *((_QWORD *)SmscpSharedWindow + 2) = NtSerializeBoot;
        v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v7 + 2] = 858;
        SmpGlobalLog[2 * v7 + 3] = v4;
        *(_QWORD *)&SmpGlobalLog[2 * v7 + 4] = 0LL;
      }
    }
    v8 = (char *)SmpMappedView;
    v9 = 0;
    v10 = (char *)SmpMappedView + 64;
    if ( *((_DWORD *)SmpMappedView + 16) )
    {
      v11 = (char *)SmpMappedView + *((_QWORD *)SmpMappedView + 7);
      while ( 1 )
      {
        *((_QWORD *)&SystemInformation + 1) = &v8[*(_QWORD *)&v11[16 * v9]];
        WORD1(SystemInformation) = *(_WORD *)&v11[16 * v9 + 8];
        LOWORD(SystemInformation) = WORD1(SystemInformation);
        v4 = NtSetSystemInformation(SystemExtendServiceTableInformation, &SystemInformation, 0x10u);
        if ( v4 < 0 )
        {
          break;
        }
        if ( (unsigned int)++v9 >= *v10 )
        {
          break;
        }
        v8 = (char *)SmpMappedView;
      }
      v1 = a1;
    }
    RtlReleasePrivilege(ReturnedState);
    if ( v4 >= 0 )
    {
      v13 = (char *)SmpMappedView;
      v14 = 0;
      v15 = (char *)SmpMappedView + *((_QWORD *)SmpMappedView + 9);
      v33 = (unsigned int *)((char *)SmpMappedView + 80);
      v35 = v15;
      if ( *((_DWORD *)SmpMappedView + 20) )
      {
        v16 = 12296;
        if ( v1 )
        {
          v16 = 4104;
        }
        while ( 1 )
        {
          v17 = v16;
          v29 = v14;
          String1.Buffer = (PWCH)&v13[*(_QWORD *)&v15[16 * v14]];
          String1.MaximumLength = *(_WORD *)&v15[16 * v14 + 8];
          String1.Length = String1.MaximumLength;
          *((_QWORD *)&SystemInformation + 1) = &v13[*(_QWORD *)&v15[16 * v14 + 16]];
          WORD1(SystemInformation) = *(_WORD *)&v15[16 * v14 + 24];
          LOWORD(SystemInformation) = WORD1(SystemInformation);
          if ( RtlEqualUnicodeString(&String1, &SmpDebugKeyword, 1u) )
          {
            v17 = v16 | 1;
          }
          if ( !v2 && v1 == 1 && SmpSerializeBoot == 2 )
          {
            v19 = SmpNtSerializeBoot();
            v18 = (unsigned int)v19;
            if ( v19 >= 0 )
            {
              v2 = 1;
            }
            else
            {
              *(_DWORD *)SmscpSharedWindow = 1;
              _InterlockedOr(v27, 0);
              *((_DWORD *)SmscpSharedWindow + 2) = 972;
              *((_DWORD *)SmscpSharedWindow + 1) = v19;
              *((_QWORD *)SmscpSharedWindow + 2) = NtSerializeBoot;
              v20 = _InterlockedIncrement(SmpGlobalLog) & 0x8000003F;
              if ( v20 < 0 )
              {
                v20 = v1 + (((_BYTE)v20 - (_BYTE)v1) | 0xFFFFFFC0);
              }
              v21 = 2LL * v20;
              SmpGlobalLog[2 * v21 + 2] = 974;
              SmpGlobalLog[2 * v21 + 3] = v18;
              *(_QWORD *)&SmpGlobalLog[2 * v21 + 4] = v14;
            }
          }
          v4 = SmpExecuteCommand(&SystemInformation, v1, v18, v17, 0LL);
          if ( v4 < 0 )
          {
            break;
          }
          v14 += 2;
          v13 = (char *)SmpMappedView;
          if ( v14 >= *v33 )
          {
            goto LABEL_34;
          }
          v15 = v35;
        }
        *(_DWORD *)SmscpSharedWindow = 1;
        _InterlockedOr(v27, 0);
        *((_DWORD *)SmscpSharedWindow + 2) = 990;
        *((_DWORD *)SmscpSharedWindow + 1) = v4;
        *((_QWORD *)SmscpSharedWindow + 2) = SmscpLoadSubSystemsForMuSession;
        v22 = v29;
        v23 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v23 + 2] = 992;
        SmpGlobalLog[2 * v23 + 3] = v4;
        *(_QWORD *)&SmpGlobalLog[2 * v23 + 4] = v22;
      }
      else
      {
LABEL_34:
        v24 = v13 + 96;
        v25 = &v13[*((_QWORD *)v13 + 11)];
        v26 = 0;
        if ( *((_DWORD *)v13 + 24) )
        {
          while ( 1 )
          {
            v28 = 0LL;
            *((_QWORD *)&SystemInformation + 1) = &v13[*(_QWORD *)&v25[16 * v26]];
            WORD1(SystemInformation) = *(_WORD *)&v25[16 * v26 + 8];
            LOWORD(SystemInformation) = WORD1(SystemInformation);
            SmpExecuteCommand(&SystemInformation, v1, (__int64)v13, 0, 0LL);
            if ( (unsigned int)++v26 >= *v24 )
            {
              break;
            }
            v13 = (char *)SmpMappedView;
          }
        }
      }
    }
    else
    {
      *(_DWORD *)SmscpSharedWindow = 1;
      _InterlockedOr(v27, 0);
      *((_DWORD *)SmscpSharedWindow + 2) = 904;
      *((_DWORD *)SmscpSharedWindow + 1) = v4;
      *((_QWORD *)SmscpSharedWindow + 2) = SmscpLoadSubSystemsForMuSession;
      v12 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      *(_QWORD *)&SmpGlobalLog[2 * v12 + 4] = 0LL;
      SmpGlobalLog[2 * v12 + 2] = 906;
      SmpGlobalLog[2 * v12 + 3] = v4;
    }
  }
  else
  {
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v27, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 831;
    *((_DWORD *)SmscpSharedWindow + 1) = v3;
    *((_QWORD *)SmscpSharedWindow + 2) = SmscpLoadSubSystemsForMuSession;
    v5 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v5 + 2] = 833;
    SmpGlobalLog[2 * v5 + 3] = v4;
    *(_QWORD *)&SmpGlobalLog[2 * v5 + 4] = 0LL;
  }
  return (unsigned int)v4;
}
