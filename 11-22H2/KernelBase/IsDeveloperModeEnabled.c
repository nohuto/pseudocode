/*
 * XREFs of IsDeveloperModeEnabled @ 0x18008B450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18008B4DC @ 0x18008B4DC (sub_18008B4DC.c)
 *     sub_18008B52C @ 0x18008B52C (sub_18008B52C.c)
 */

signed int __fastcall IsDeveloperModeEnabled(int *a1)
{
  int v2; // edi
  int v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  signed int result; // eax
  bool v7; // sf
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
    return -2147467261;
  v2 = 1;
  v9 = 0;
  v10 = 1;
  v3 = sub_18008B52C(&v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_180013598((int)retaddr, 132, (int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp", v3);
    return v4;
  }
  else
  {
    v5 = sub_18008B4DC(&v9);
    result = RtlNtStatusToDosError(v5);
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
    if ( !v7 )
    {
      if ( !v9 || !v10 )
        v2 = 0;
      *a1 = v2;
    }
  }
  return result;
}
