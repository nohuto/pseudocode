/*
 * XREFs of DeletePackageDependency @ 0x180157910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_1801569C8 @ 0x1801569C8 (sub_1801569C8.c)
 *     sub_18015731C @ 0x18015731C (sub_18015731C.c)
 */

__int64 __fastcall DeletePackageDependency(const WCHAR *a1)
{
  int v2; // ebx
  int v3; // edx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    v2 = -2147024809;
    v3 = 527;
LABEL_3:
    sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v2);
    return (unsigned int)v2;
  }
  sub_180041F1C(&SRWLock, &stru_180385020);
  v5 = sub_1801569C8();
  v2 = v5;
  if ( v5 < 0 )
  {
    sub_180013598((int)retaddr, 532, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v5);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)v2;
  }
  v7 = sub_18015731C(v6, a1);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
    v8 = *(_QWORD *)(v7 + 8);
  else
    v8 = 0LL;
  v2 = SRDeletePackageDependency(v8, a1);
  if ( v2 < 0 )
  {
    v3 = 536;
    goto LABEL_3;
  }
  return 0LL;
}
