/*
 * XREFs of EtwpDelayCreate
 * Callers:
 *     EtwpCreateLogFile
 *     EtwpRealtimeCreateLogfile
 *     EtwpSavePersistedLogger
 * Callees:
 *     EtwpCreateDirectoryFile
 *     EtwpCreateNtFileName
 *     ExFreePoolWithTag
 *     PsImpersonateClient
 *     SeImpersonateClientEx
 */

__int64 __fastcall EtwpDelayCreate(
        HANDLE *a1,
        __int64 a2,
        _BYTE *a3,
        char a4,
        char a5,
        char a6,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  _WORD *v9; // rcx
  char v11; // r15
  int v12; // ebx
  _WORD *v13; // rdi
  int v14; // eax
  __int16 *v16; // rsi
  __int16 v17; // ax
  __int16 v18; // cx
  char v19; // r9
  HANDLE *ImpersonationLevel; // [rsp+20h] [rbp-40h]
  int v21; // [rsp+30h] [rbp-30h]
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-18h] BYREF
  char v25; // [rsp+98h] [rbp+38h] BYREF

  v25 = 0;
  P = 0LL;
  v9 = *(_WORD **)(a2 + 8);
  v11 = 0;
  IoStatusBlock = 0LL;
  v12 = EtwpCreateNtFileName(v9, (wchar_t **)&P, &v25);
  if ( v12 < 0 )
  {
    goto LABEL_15;
  }
  if ( ClientContext )
  {
    v12 = SeImpersonateClientEx(ClientContext, 0LL);
    if ( v12 < 0 )
    {
LABEL_15:
      v13 = P;
      goto LABEL_5;
    }
    v11 = 1;
  }
  ImpersonationLevel = a1;
  v13 = P;
  v14 = EtwpCreateDirectoryFile((PCWSTR)P, 0, a4, a5, ImpersonationLevel, &IoStatusBlock, (unsigned __int8)*a3);
  v12 = v14;
  if ( a6 && v14 == -1073741766 && !v25 )
  {
    v16 = v13 + 12;
    v17 = v13[12];
    if ( v17 != 92 )
    {
      v18 = v13[12];
      do
      {
        v17 = v18;
        if ( !v18 )
        {
          break;
        }
        v17 = *++v16;
        v18 = *v16;
      }
      while ( *v16 != 92 );
    }
    while ( v17 )
    {
      while ( 1 )
      {
        v17 = *++v16;
        if ( *v16 != 92 )
        {
          break;
        }
        v19 = a5;
        v21 = (unsigned __int8)*a3;
        *v16 = 0;
        v12 = EtwpCreateDirectoryFile(v13, 1, a4, v19, 0LL, &IoStatusBlock, v21);
        if ( v12 < 0 )
        {
          goto LABEL_4;
        }
        *v16 = 92;
      }
    }
    v12 = EtwpCreateDirectoryFile(v13, 0, a4, a5, a1, &IoStatusBlock, (unsigned __int8)*a3);
  }
LABEL_4:
  if ( v11 )
  {
    PsImpersonateClient(KeGetCurrentThread(), 0LL, 0, 0, SecurityImpersonation);
    goto LABEL_15;
  }
LABEL_5:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( v12 >= 0 && *a3 && IoStatusBlock.Information == 2 )
  {
    *a3 = 0;
  }
  return (unsigned int)v12;
}
