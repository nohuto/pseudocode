/*
 * XREFs of LdrpLogNewDllLoad
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpLogNewDllLoadInternal
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogNewDllLoad(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _BYTE *v5; // rsi
  _BYTE *v6; // r8
  _BYTE *v7; // rdi
  struct _PEB *v8; // rax
  char *v9; // rcx

  v4 = 0LL;
  v5 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 900);
  }
  v7 = (_BYTE *)(&SharedUserData + 901);
  if ( *v6 )
  {
    v9 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v9 & 0x10) != 0 )
    {
      goto LABEL_18;
    }
  }
  LODWORD(v8) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v8 )
  {
    v8 = NtCurrentPeb();
    v5 = (char *)v8->SharedData + 554;
  }
  if ( *v5 )
  {
    v8 = NtCurrentPeb();
    if ( (v8->TracingFlags & 4) != 0 )
    {
      LODWORD(v8) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v8 )
      {
        v8 = NtCurrentPeb();
        v7 = (char *)v8->SharedData + 555;
      }
      if ( (*v7 & 0x20) != 0 )
      {
LABEL_18:
        if ( a1 )
        {
          v4 = *(_QWORD *)(a1 + 48);
        }
        LODWORD(v8) = LdrpLogNewDllLoadInternal(
                        *(_QWORD *)(a2 + 48),
                        v4,
                        *(_DWORD *)(a2 + 268),
                        *(unsigned __int16 *)(a2 + 72),
                        *(void **)(a2 + 80));
      }
    }
  }
  return (int)v8;
}
