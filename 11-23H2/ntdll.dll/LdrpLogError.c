/*
 * XREFs of LdrpLogError
 * Callers:
 *     LdrpCallInitRoutine
 *     LdrpCompleteMapModule
 *     LdrpLoadDllInternal
 *     LdrpMapDllNtFileName
 *     LdrpProcessWork
 *     LdrpReleaseLoaderLock
 *     LdrpSnapModule
 *     LdrUnlockLoaderLock
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogError(int a1, char a2, char a3, unsigned __int16 *a4)
{
  __int64 v5; // rbp
  struct _PEB *v8; // rax
  _BYTE *v9; // r10
  _BYTE *v10; // rcx

  v5 = a1;
  LODWORD(v8) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v8 )
  {
    v8 = NtCurrentPeb();
    v9 = (char *)v8->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 )
  {
    v8 = NtCurrentPeb();
    if ( (v8->TracingFlags & 4) != 0 )
    {
      LODWORD(v8) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v8 )
      {
        v8 = NtCurrentPeb();
        v10 = (char *)v8->SharedData + 555;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v10 & 0x20) != 0 )
      {
        LODWORD(v8) = LdrpLogEtwEvent(5284, v5, a2, a3, a4, 0LL);
      }
    }
  }
  return (int)v8;
}
