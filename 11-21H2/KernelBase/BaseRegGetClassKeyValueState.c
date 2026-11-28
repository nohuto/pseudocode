/*
 * XREFs of BaseRegGetClassKeyValueState @ 0x18007FAE4
 * Callers:
 *     BaseRegEnumValueOld @ 0x1800C4BEC (BaseRegEnumValueOld.c)
 * Callees:
 *     ValStateRelease @ 0x1800455EC (ValStateRelease.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x18007FB48 (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateInitialize @ 0x1800806EC (ValStateInitialize.c)
 */

__int64 __fastcall BaseRegGetClassKeyValueState(__int64 a1, unsigned int a2, void ***a3)
{
  int v5; // edi
  __int64 v6; // rdx
  void **v7; // rbx
  void **v9; // [rsp+48h] [rbp+20h] BYREF

  v5 = ValStateInitialize(&v9, a1);
  if ( v5 >= 0 )
  {
    v6 = a2;
    v7 = v9;
    v5 = ValStateSetPhysicalIndexFromLogical(v9, v6);
    if ( v5 < 0 )
      ValStateRelease(v7);
    else
      *a3 = v7;
  }
  return (unsigned int)v5;
}
