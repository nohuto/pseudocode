/*
 * XREFs of ObReferenceObjectByName
 * Callers:
 *     AlpcpCreateClientPort
 *     CmLoadDifferencingKey
 *     IopGetDriverPathInformation
 *     IopGetLegacyVetoListDrivers
 *     ObShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObpCaptureObjectName
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpUnlockDirectory
 *     PsDereferenceSiloContext
 *     PsGetCurrentSilo
 *     SeClearLearningModeObjectInformation
 *     SeCreateAccessState
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObReferenceObjectByName(
        unsigned __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        PVOID *a8)
{
  __int64 result; // rax
  _EJOB *Silo; // rax
  int v13; // eax
  char v14; // r8
  unsigned __int64 v15; // rdx
  unsigned int AccessState; // [rsp+70h] [rbp-90h] BYREF
  PVOID SiloContext; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int128 v21; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v22; // [rsp+B8h] [rbp-48h]
  __int128 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 v25[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v26[28]; // [rsp+180h] [rbp+80h] BYREF

  memset(v26, 0, sizeof(v26));
  SiloContext = 0LL;
  v18 = 0LL;
  memset(v25, 0, sizeof(v25));
  v20 = 0LL;
  v24 = 0LL;
  *(_OWORD *)v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a1 )
  {
    return 3221225523LL;
  }
  result = ObpCaptureObjectName(a6, a1, (__int64)&v18, 1);
  AccessState = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !(_WORD)v18 )
  {
    return 3221225523LL;
  }
  if ( a3
    || (a3 = v25, AccessState = SeCreateAccessState(v25, v26, a4, (_DWORD *)(a5 + 76)), (AccessState & 0x80000000) == 0) )
  {
    Silo = PsGetCurrentSilo();
    v13 = ObpLookupObjectName(0, a6, a7, 0LL, 0LL, Silo, (__int64)a3, (__int64)v19, 0LL, (__int64)&SiloContext);
    AccessState = v13;
    if ( v19[0] )
    {
      ObpUnlockDirectory((__int64)v19);
      v13 = AccessState;
    }
    *a8 = 0LL;
    if ( v13 >= 0 )
    {
      if ( SepLearningModeTokenCount )
      {
        v15 = (unsigned __int8)*((char *)SiloContext - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)SiloContext - 48) >> 8);
        *(_QWORD *)&v23 = 0LL;
        *(_QWORD *)&v22 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v15] + 16;
        *((_QWORD *)&v22 + 1) = &v18;
        SeSetLearningModeObjectInformation((__int64)&v21);
      }
      if ( ObpCheckObjectReference((char *)SiloContext, (__int64)a3, v14, a6, (PNTSTATUS)&AccessState) )
      {
        *a8 = SiloContext;
      }
      else
      {
        PsDereferenceSiloContext(SiloContext);
      }
      SeClearLearningModeObjectInformation();
    }
    if ( a3 == v25 )
    {
      SepDeleteAccessState((__int64)a3);
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3 + 1);
    }
  }
  ObpFreeObjectNameBuffer((__int64)&v18);
  return AccessState;
}
