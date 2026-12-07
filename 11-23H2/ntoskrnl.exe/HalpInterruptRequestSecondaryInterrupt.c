/*
 * XREFs of HalpInterruptRequestSecondaryInterrupt
 * Callers:
 *     HalpInterruptRequestInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalpFindSecondaryIcEntry
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpInterruptRequestSecondaryInterrupt(unsigned int a1)
{
  __int64 SecondaryIcEntry; // rax
  __int64 v3; // rbx
  int v5; // edi
  int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( !SecondaryIcServicesEnabled || !((unsigned __int8 (__fastcall *)(_QWORD, _QWORD))off_140C01B90[0])(0LL, a1) )
  {
    return 3221225485LL;
  }
  SecondaryIcEntry = HalpFindSecondaryIcEntry(a1);
  v3 = SecondaryIcEntry;
  if ( !SecondaryIcEntry )
  {
    return 3221266721LL;
  }
  v6 = -1;
  if ( *(_BYTE *)(SecondaryIcEntry + 16LL * (a1 - *(_DWORD *)(SecondaryIcEntry + 16)) + 172) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(SecondaryIcEntry + 96))(
           *(_QWORD *)(SecondaryIcEntry + 32),
           a1,
           &v6);
  }
  else
  {
    v5 = -1073741823;
  }
  HalpReleaseSecondaryIcEntryShared(v3, 1);
  if ( v5 < 0 || v6 == -1 )
  {
    return (unsigned int)v5;
  }
  else
  {
    return off_140C01C20[0]();
  }
}
