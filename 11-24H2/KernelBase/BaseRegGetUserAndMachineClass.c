/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18004F9A0
 * Callers:
 *     BaseRegSetValueInternal @ 0x1800477A0 (BaseRegSetValueInternal.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483B0 (BaseRegQueryInfoKeyOldInternal.c)
 *     RegDeleteValueW @ 0x1800A96A0 (RegDeleteValueW.c)
 *     ValStateInitialize @ 0x1800AC8D4 (ValStateInitialize.c)
 *     BaseRegNotifyClassKey @ 0x1800BCE68 (BaseRegNotifyClassKey.c)
 *     RegGetKeySecurity @ 0x1800DFAC0 (RegGetKeySecurity.c)
 *     BaseRegDeleteValueInternal @ 0x1800E2580 (BaseRegDeleteValueInternal.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x180194CF0 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FAF0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180050190 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int128 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  __int64 result; // rax
  __int128 *v11; // rcx
  int v12; // eax
  __int128 v13; // [rsp+40h] [rbp-208h] BYREF
  PVOID P; // [rsp+50h] [rbp-1F8h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-1F0h] BYREF
  _BYTE v16[400]; // [rsp+70h] [rbp-1D8h] BYREF

  v5 = a5;
  P = 0LL;
  v13 = 0LL;
  Source = 0LL;
  memset_0(v16, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v11 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    P = v16;
    HIDWORD(v13) = 394;
    result = BaseRegGetKeySemantics(a2, &Source);
    if ( (int)result < 0 )
      return result;
    v11 = &v13;
  }
  if ( (*(_BYTE *)v11 & 2) != 0 )
  {
    *a4 = a2;
    v12 = 2;
  }
  else
  {
    *a5 = a2;
    v12 = 1;
    v5 = a4;
  }
  BaseRegOpenClassKeyFromLocation(v11, a2, &Source, a3 & 0x1000300 | 0x2000000u, v12, 0, v5, 0LL);
  if ( !a1 && (v13 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
