/*
 * XREFs of ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180396080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A1DC0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x180394A68 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x180394F00 (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180396C20 (-Release@CDriveProps@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesCleanUpCommand::GetState(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int EstimatedCount; // edi
  CDriveProps *v8; // rbx
  struct CDriveProps *v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 1;
  EstimatedCount = 0;
  v11 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v11);
    if ( EstimatedCount >= 0 )
    {
      if ( v11 )
      {
        if ( a3 )
        {
          v10 = 0LL;
          EstimatedCount = CreateDriveProps(a2, &v10);
          v8 = v10;
          if ( EstimatedCount >= 0 && CanTheDriveBeCleanedUp(v10) )
            *a4 = 0;
          if ( v8 )
            CDriveProps::Release(v8);
        }
        else
        {
          return (unsigned int)-2147483638;
        }
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
