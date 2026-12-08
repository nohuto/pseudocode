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
        POBJECT_TYPE a5,
        char a6,
        __int64 a7,
        PVOID *a8)
{
  int v9; // r12d
  __int64 result; // rax
  _EJOB *Silo; // rax
  NTSTATUS v14; // eax
  char v15; // r8
  unsigned __int64 v16; // rdx
  unsigned int AccessState; // [rsp+70h] [rbp-90h] BYREF
  PVOID SiloContext; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-48h]
  __int128 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  __int64 v26[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v27[28]; // [rsp+180h] [rbp+80h] BYREF

  v9 = a2;
  memset(v27, 0, sizeof(v27));
  SiloContext = 0LL;
  v19 = 0LL;
  memset(v26, 0, sizeof(v26));
  v21 = 0LL;
  v25 = 0LL;
  *(_OWORD *)v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a1 )
  {
    return 3221225523LL;
  }
  result = ObpCaptureObjectName(a6, a1, (__int64)&v19, 1);
  AccessState = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !v19.Length )
  {
    return 3221225523LL;
  }
  if ( a3
    || (a3 = v26,
        AccessState = SeCreateAccessState(v26, v27, a4, &a5->TypeInfo.GenericMapping.GenericRead),
        (AccessState & 0x80000000) == 0) )
  {
    Silo = PsGetCurrentSilo();
    v14 = ObpLookupObjectName(
            0LL,
            &v19,
            v9,
            (__int64)a5,
            a6,
            a7,
            0LL,
            0LL,
            Silo,
            (struct _ACCESS_STATE *)a3,
            v20,
            0LL,
            (__int64 *)&SiloContext);
    AccessState = v14;
    if ( v20[0] )
    {
      ObpUnlockDirectory((__int64)v20);
      v14 = AccessState;
    }
    *a8 = 0LL;
    if ( v14 >= 0 )
    {
      if ( SepLearningModeTokenCount )
      {
        v16 = (unsigned __int8)*((char *)SiloContext - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)SiloContext - 48) >> 8);
        *(_QWORD *)&v24 = 0LL;
        *(_QWORD *)&v23 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v16] + 16;
        *((_QWORD *)&v23 + 1) = &v19;
        SeSetLearningModeObjectInformation((__int64)&v22);
      }
      if ( ObpCheckObjectReference((char *)SiloContext, (__int64)a3, v15, a6, (PNTSTATUS)&AccessState) )
      {
        *a8 = SiloContext;
      }
      else
      {
        PsDereferenceSiloContext(SiloContext);
      }
      SeClearLearningModeObjectInformation();
    }
    if ( a3 == v26 )
    {
      SepDeleteAccessState((__int64)a3);
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3 + 1);
    }
  }
  ObpFreeObjectNameBuffer((__int64)&v19);
  return AccessState;
}
