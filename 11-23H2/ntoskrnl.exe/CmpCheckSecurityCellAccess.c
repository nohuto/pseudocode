/*
 * XREFs of CmpCheckSecurityCellAccess
 * Callers:
 *     CmpCheckKeyAccess
 *     CmpValidateHiveSecurityDescriptors
 * Callees:
 *     CmpCheckKeySecurityDescriptorAccess
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCheckSecurityCellAccess(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        KPROCESSOR_MODE a3,
        ACCESS_MASK a4,
        char a5)
{
  unsigned int v8; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v10; // edi
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  v8 = BugCheckParameter4;
  HvpGetCellContextReinitialize((__int64)&v12);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v8, &v12);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v8, (__int64)&v12);
  }
  if ( CellFlat )
  {
    v10 = CmpCheckKeySecurityDescriptorAccess((PSECURITY_DESCRIPTOR)(CellFlat + 20), a3, a4, a5);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v12);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v12);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
