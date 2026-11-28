/*
 * XREFs of EQoSDispatchIoctl @ 0x1C0172DFC
 * Callers:
 *     EQoSDispatchControl @ 0x1C024ACE0 (EQoSDispatchControl.c)
 * Callees:
 *     RtlStringCbLengthW @ 0x1C017313C (RtlStringCbLengthW.c)
 *     EQoSDeletePolicyOwner @ 0x1C0174328 (EQoSDeletePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x1C0174598 (EQoSLookupPolicyOwner.c)
 *     UQoSCreatePolicyInternal @ 0x1C0177BA4 (UQoSCreatePolicyInternal.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C0177EDC (UQoSDeletePolicyByNameInternal.c)
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C0178038 (UQoSEnumerateAllPoliciesInternal.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0178318 (UQoSQueryPolicyByNameInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C01785BC (UQoSUpdatePolicyInternal.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C024AEE8 (EQoSProcessPolicyChangeNotification.c)
 */

__int64 __fastcall EQoSDispatchIoctl(int a1, wchar_t *a2, unsigned int a3, _QWORD *a4, unsigned int a5, _QWORD *a6)
{
  NTSTATUS v8; // ebx
  int v9; // r12d
  WCHAR *v10; // r11
  volatile signed __int32 *v11; // rsi
  bool v12; // zf
  int v13; // edx
  int v14; // eax
  size_t pcbLength; // [rsp+38h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING v19; // [rsp+50h] [rbp-11h] BYREF
  UNICODE_STRING SourceString; // [rsp+60h] [rbp-1h] BYREF
  _UNICODE_STRING v21; // [rsp+70h] [rbp+Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+1Fh] BYREF

  switch ( a1 )
  {
    case -1065369600:
      if ( a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)EQoSProcessPolicyChangeNotification(a2, a3);
    case -1065365600:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSCreatePolicyInternal(*(_QWORD *)&qword_1C0223628, 0LL, 1LL, a2, a3, 0LL);
    case -1065365596:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSUpdatePolicyInternal(qword_1C0223628, 0, (int)a2, a3);
    case -1065365592:
      *(_DWORD *)(&v19.MaximumLength + 1) = 0;
      pcbLength = 0LL;
      *(_DWORD *)(&v21.MaximumLength + 1) = 0;
      if ( a3 < 2 || a5 )
        return (unsigned int)-1073741811;
      v8 = RtlStringCbLengthW(a2, a3, &pcbLength);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( pcbLength >= 0xFFFF )
        return (unsigned int)-1073741811;
      v19.Buffer = (PWCH)a2;
      v19.Length = pcbLength;
      v19.MaximumLength = pcbLength;
      v21.Buffer = (PWCH)a2;
      v21.Length = 0;
      v21.MaximumLength = pcbLength;
      v8 = RtlDowncaseUnicodeString(&v21, &v19, 0);
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)UQoSDeletePolicyByNameInternal(*(_QWORD *)&qword_1C0223628, &v19);
    case -1065365588:
      if ( a3 >= 4 && a5 >= 0x58 )
      {
        v13 = *(_DWORD *)a2 & 1;
        *a4 = a5 - 8;
        v14 = UQoSEnumerateAllPoliciesInternal(0, 2 * v13, (int)a4 + 8, (_DWORD)a4, (__int64)a4 + 4);
        v8 = v14;
        if ( v14 >= 0 )
          goto LABEL_20;
        v12 = v14 == -1073741789;
        goto LABEL_26;
      }
      return (unsigned int)-1073741811;
  }
  if ( a1 != -1065365584 )
    return (unsigned int)-1073741808;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  pcbLength = 0LL;
  SourceString = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 < 0x18 || a5 < 0x58 )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)a2;
  v8 = RtlStringCbLengthW(a2 + 10, a3 - 20, &pcbLength);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( pcbLength >= 0xFFFF )
    return (unsigned int)-1073741811;
  SourceString.Buffer = v10;
  SourceString.Length = pcbLength;
  SourceString.MaximumLength = pcbLength;
  DestinationString.Buffer = v10;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = pcbLength;
  v8 = RtlDowncaseUnicodeString(&DestinationString, &SourceString, 0);
  if ( v8 < 0 )
    return (unsigned int)v8;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C021DF48 )
    ;
  v11 = (volatile signed __int32 *)EQoSLookupPolicyOwner(a2 + 2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v11 )
    return (unsigned int)-1073741275;
  *(_DWORD *)a4 = a5 - 8;
  v8 = UQoSQueryPolicyByNameInternal(
         (_DWORD)v11,
         (unsigned int)&DestinationString,
         2 * (v9 & 1u),
         (int)a4 + 8,
         (__int64)a4);
  if ( _InterlockedExchangeAdd(v11 + 4, 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((PVOID)v11);
  if ( v8 >= 0 )
  {
LABEL_20:
    *a6 = (unsigned int)(*(_DWORD *)a4 + 8);
    return (unsigned int)v8;
  }
  v12 = v8 == -1073741789;
LABEL_26:
  if ( v12 )
  {
    v8 = -2147483643;
    *a6 = 4LL;
  }
  return (unsigned int)v8;
}
