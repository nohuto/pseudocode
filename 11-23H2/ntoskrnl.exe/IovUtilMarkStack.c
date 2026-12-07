/*
 * XREFs of IovUtilMarkStack
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     IovpUtilMarkDeviceObject
 *     VfDevObjAdjustFdoForVerifierFilters
 */

void __fastcall IovUtilMarkStack(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  int v6; // r9d
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = a3;
  v5 = a1;
  if ( a2 && IovUtilVerifierEnabled )
  {
    IovpUtilMarkDeviceObject(a2, 1);
  }
  if ( !v4 )
  {
    if ( !a4 || !IovUtilVerifierEnabled )
    {
      return;
    }
    IovpUtilMarkDeviceObject(v5, 2);
    v8 = 3;
LABEL_14:
    IovpUtilMarkDeviceObject(v7, v8);
    return;
  }
  v6 = IovUtilVerifierEnabled;
  v9 = v4;
  if ( IovUtilVerifierEnabled )
  {
    VfDevObjAdjustFdoForVerifierFilters((__int64)&v9);
    v4 = v9;
  }
  if ( v4 && v6 )
  {
    v8 = 2;
    v7 = v4;
    goto LABEL_14;
  }
}
