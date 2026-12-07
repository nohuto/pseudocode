/*
 * XREFs of LdrLogNewDataDllLoad
 * Callers:
 *     LdrAddLoadAsDataTable
 * Callees:
 *     LdrpLogNewDllLoadInternal
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrLogNewDataDllLoad(__int64 a1, _WORD *a2)
{
  _BYTE *v4; // rdi
  _BYTE *v5; // r8
  _BYTE *v6; // rbx
  struct _PEB *v7; // rax
  char *v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // eax
  int v11; // r8d

  v4 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 900);
  }
  v6 = (_BYTE *)(&SharedUserData + 901);
  if ( *v5 )
  {
    v8 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v8 & 0x10) != 0 )
    {
      goto LABEL_18;
    }
  }
  LODWORD(v7) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v7 )
  {
    v7 = NtCurrentPeb();
    v4 = (char *)v7->SharedData + 554;
  }
  if ( *v4 )
  {
    v7 = NtCurrentPeb();
    if ( (v7->TracingFlags & 4) != 0 )
    {
      LODWORD(v7) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v7 )
      {
        v7 = NtCurrentPeb();
        v6 = (char *)v7->SharedData + 555;
      }
      if ( (*v6 & 0x20) != 0 )
      {
LABEL_18:
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( a2[v9] );
        v10 = 2 * v9;
        v11 = -1;
        if ( (a1 & 2) != 0 )
        {
          v11 = 5;
        }
        else if ( (a1 & 1) != 0 )
        {
          v11 = 6;
        }
        LODWORD(v7) = LdrpLogNewDllLoadInternal(a1, 0LL, v11, v10, a2);
      }
    }
  }
  return (int)v7;
}
