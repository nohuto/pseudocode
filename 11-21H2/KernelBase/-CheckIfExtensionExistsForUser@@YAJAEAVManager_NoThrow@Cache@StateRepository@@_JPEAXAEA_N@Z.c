/*
 * XREFs of ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x1801211B8
 * Callers:
 *     ExtensionProgIdExists @ 0x1801256B0 (ExtensionProgIdExists.c)
 *     GetExtensionProgIds @ 0x1801258A0 (GetExtensionProgIds.c)
 * Callees:
 *     GetPackageStatus @ 0x18000BE90 (GetPackageStatus.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800101CC (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180010774 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetEffectivePackageStatusForUserSid @ 0x1800B66C0 (GetEffectivePackageStatusForUserSid.c)
 *     ?GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@Entity@23@@Z @ 0x180122D3C (-GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@.c)
 */

__int64 __fastcall CheckIfExtensionExistsForUser(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        void *a3,
        bool *a4)
{
  int PackageFromExtensionId; // eax
  unsigned int *v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int EffectivePackageStatusForUserSid; // eax
  __int64 v12; // rdx
  unsigned int v14; // [rsp+28h] [rbp-29h] BYREF
  __int64 v15; // [rsp+30h] [rbp-21h] BYREF
  __int64 v16[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v17; // [rsp+48h] [rbp-9h]
  __int64 v18; // [rsp+50h] [rbp-1h]
  __int64 v19; // [rsp+58h] [rbp+7h]
  __int64 v20; // [rsp+60h] [rbp+Fh]
  __int64 v21; // [rsp+68h] [rbp+17h]
  __int64 v22; // [rsp+70h] [rbp+1Fh]
  __int128 v23; // [rsp+78h] [rbp+27h]
  int v24; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  PackageFromExtensionId = GetPackageFromExtensionId(
                             a1,
                             a2,
                             (struct StateRepository::Cache::Entity::Package_NoThrow *)v16);
  v9 = PackageFromExtensionId;
  if ( PackageFromExtensionId >= 0 )
  {
    if ( a3 )
    {
      v15 = 0LL;
      PackageFromExtensionId = StateRepository::Cache::Entity::User_NoThrow::GetByUserSid(a1, a3, &v15);
      v9 = PackageFromExtensionId;
      if ( PackageFromExtensionId < 0 )
      {
        v10 = 204LL;
        goto LABEL_12;
      }
      if ( !v15 )
        goto LABEL_18;
      PackageFromExtensionId = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                                 a1,
                                 v15,
                                 v16[0],
                                 a4);
      v9 = PackageFromExtensionId;
      if ( PackageFromExtensionId < 0 )
      {
        v10 = 209LL;
        goto LABEL_12;
      }
      if ( !*a4 )
        goto LABEL_18;
      v14 = 0;
      EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(
                                           (ARI::Internal *)a3,
                                           (ARI::Internal *)v16[1],
                                           &v14);
      if ( EffectivePackageStatusForUserSid )
      {
        v12 = 214LL;
        goto LABEL_16;
      }
      if ( (v14 & 0xFFFFF7FF) != 0 )
LABEL_18:
        *a4 = 0;
    }
    else
    {
      v14 = 0;
      EffectivePackageStatusForUserSid = GetPackageStatus((ARI::Internal *)v16[1], (const unsigned __int16 *)&v14, v8);
      if ( EffectivePackageStatusForUserSid )
      {
        v12 = 195LL;
LABEL_16:
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v12,
               (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
               (const char *)EffectivePackageStatusForUserSid);
        goto LABEL_20;
      }
      *a4 = 1;
    }
    v9 = 0;
    goto LABEL_20;
  }
  v10 = 189LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PackageFromExtensionId);
LABEL_20:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v16);
  return v9;
}
