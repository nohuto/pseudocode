/*
 * XREFs of OlmGetNextRscInterface @ 0x1C0132528
 * Callers:
 *     OlmNotifyRscIncompatibleCallout @ 0x1C01326A0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01331E0 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C00A4F0C (OlmReferenceAfInfo.c)
 */

PVOID *__fastcall OlmGetNextRscInterface(PVOID *a1, __int64 *a2)
{
  KIRQL v4; // si
  PVOID *v5; // rdi
  int v7; // edx
  __int64 v8; // rbx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  if ( a1 )
    v5 = (PVOID *)*a1;
  else
    v5 = (PVOID *)InterfaceList;
  while ( 1 )
  {
    if ( v5 == &InterfaceList )
    {
      v5 = 0LL;
      goto LABEL_10;
    }
    if ( *((_BYTE *)v5 + 212) || *((_BYTE *)v5 + 213) )
      break;
    v5 = (PVOID *)*v5;
  }
  v7 = *((_DWORD *)v5 + 54);
  _InterlockedIncrement((volatile signed __int32 *)v5 + 56);
  v8 = (__int64)(v5 + 4);
  if ( (v7 & 1) == 0 )
    v8 = (__int64)(v5 + 7);
  OlmReferenceAfInfo(v8);
  *a2 = v8;
LABEL_10:
  KeReleaseSpinLock(&InterfaceListLock, v4);
  return v5;
}
