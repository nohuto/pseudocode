/*
 * XREFs of MiDetachAndUnlockWorkingSet
 * Callers:
 *     MiHandleForceTrimWorkingSets
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     __security_check_cookie
 *     KiUnstackDetachProcess
 *     MiDetachSessionGlobal
 */

unsigned __int8 __fastcall MiDetachAndUnlockWorkingSet(__int64 a1, __int64 a2)
{
  unsigned __int8 result; // al
  _OWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF

  result = *(_BYTE *)(a1 + 184) & 7;
  if ( result )
  {
    if ( result == 1 )
    {
      return (unsigned __int8)MiDetachSessionGlobal(
                                (_DWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174)) + 17000LL),
                                a2);
    }
  }
  else
  {
    result = a1 + 0x80;
    if ( KeGetCurrentThread()->Process != (_KPROCESS *)(a1 - 1664) )
    {
      memset(v3, 0, sizeof(v3));
      return KiUnstackDetachProcess((__int64 *)v3, 1);
    }
  }
  return result;
}
