/*
 * XREFs of ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ?ComputeMigrationState@SnapLayoutHelpers@@YA?AW4_SHELLSETWINDOWPOS_STATE@@W4SnapRegion@@AEBUCRect@Geometry@@H@Z
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@0H@Z
 *     ?ExtendRectToContainer@SnapLayoutHelpers@@YA?AUCRect@Geometry@@AEBU23@0W4ExtendRectFlags@1@@Z
 *     ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 *     __security_check_cookie
 */

__int64 __fastcall SnapLayoutHelpers::ComputeMigrationInfo(
        __int64 a1,
        int *a2,
        int *a3,
        unsigned int *a4,
        int nNumerator)
{
  int v9; // ebx
  __int128 v10; // xmm6
  int v11; // esi
  int v12; // edi
  int v13; // r8d
  int v14; // edx
  int v15; // ecx
  int v16; // ebx
  int v17; // r8d
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  int v21; // r8d
  int v22; // edx
  int v23; // ecx
  char v24; // al
  int v26; // [rsp+30h] [rbp-41h]
  __int128 v27; // [rsp+38h] [rbp-39h] BYREF
  __int128 v28; // [rsp+48h] [rbp-29h] BYREF

  v9 = MulDiv(5, nNumerator, 96);
  v10 = 0LL;
  v26 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a2, a3, v9);
  v27 = 0LL;
  SnapLayoutHelpers::HandleMigrationRotation((__int64)&v28, v26, a2, a3, a4, v9);
  if ( (int)v28 >= SDWORD2(v28) || SDWORD1(v28) >= SHIDWORD(v28) )
  {
    v11 = SnapLayoutHelpers::ComputeMigrationState(v26, (SnapLayoutHelpers *)a4, nNumerator);
    if ( v11 == 3 )
    {
      v12 = *a4 + MulDiv(*a2 - *a3, a4[2] - *a4, a3[2] - *a3);
      v13 = a3[3] - a3[1];
      v14 = a4[3] - a4[1];
      v15 = a2[1] - a3[1];
      LODWORD(v27) = v12;
      v16 = a4[1] + MulDiv(v15, v14, v13);
      v17 = a3[2] - *a3;
      v18 = a4[2] - *a4;
      v19 = a2[2] - *a2;
      DWORD1(v27) = v16;
      v20 = MulDiv(v19, v18, v17);
      v21 = a3[3] - a3[1];
      v22 = a4[3] - a4[1];
      v23 = a2[3] - a2[1];
      DWORD2(v27) = v12 + v20;
      HIDWORD(v27) = v16 + MulDiv(v23, v22, v21);
      v24 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(v26);
      v10 = *(_OWORD *)SnapLayoutHelpers::ExtendRectToContainer((__int64)&v28, a4, &v27, v24);
    }
  }
  else
  {
    v10 = v28;
    v11 = 3;
  }
  *(_OWORD *)a1 = v10;
  *(_DWORD *)(a1 + 16) = v11;
  return a1;
}
