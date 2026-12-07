/*
 * XREFs of PiDmListInit
 * Callers:
 *     PiDmInit
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmEnumObjectsWithCallback
 */

__int64 __fastcall PiDmListInit(int a1)
{
  unsigned int v1; // ebx
  PVOID P[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)P = 0LL;
  HIDWORD(P[1]) = a1;
  v1 = PiDmEnumObjectsWithCallback(
         qword_140008190[5 * a1],
         (__int64 (__fastcall *)(char *, __int64, _BYTE *))PiDmListInitEnumCallback,
         (__int64)P);
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 'ZpnP');
  }
  return v1;
}
