/*
 * XREFs of ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B250
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B0D0 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800F62AA (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18015AEA4 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18015AF80 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUserInAppxMiniRepository(
        ARI::Internal *this,
        char *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v7; // ebx
  unsigned int StatusForUserInAppxMiniRepository; // eax
  unsigned int v9; // edi
  unsigned int v11; // esi
  unsigned int v12; // ebx
  HKEY v13; // rdi
  struct _EVENT_DATA_DESCRIPTOR *v14; // r9
  unsigned int v15; // ebx
  BYTE Data[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-1Ch] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-10h] BYREF

  v7 = (int)a3;
  wil::AcquireSRWLockExclusive(&SRWLock, &stru_180379CD8);
  StatusForUserInAppxMiniRepository = ARI::Internal::GetStatusForUserInAppxMiniRepository(
                                        this,
                                        a2,
                                        (unsigned __int16 *)&v17,
                                        (unsigned int *)hKey);
  v9 = StatusForUserInAppxMiniRepository;
  if ( StatusForUserInAppxMiniRepository )
  {
    ARI::Internal::EtwUpdatePackageStatusForUserError(
      (ARI::Internal *)a2,
      (unsigned __int16 *)this,
      (void *)StatusForUserInAppxMiniRepository,
      (struct _EVENT_DATA_DESCRIPTOR *)0xFFFFFFFFLL,
      0xFFFFFFFF);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return v9;
  }
  v11 = v17;
  v12 = a4 | v17 & ~v7;
  *(_DWORD *)Data = v12;
  if ( v12 == v17 )
  {
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return 0LL;
  }
  v13 = hKey[0];
  if ( !hKey[0] )
  {
    v14 = (struct _EVENT_DATA_DESCRIPTOR *)v12;
    v15 = 1168;
LABEL_20:
    ARI::Internal::EtwUpdatePackageStatusForUserError(
      (ARI::Internal *)a2,
      (unsigned __int16 *)this,
      (void *)v15,
      v14,
      v11);
    goto LABEL_21;
  }
  if ( v12 )
  {
    v15 = RegSetValueExW(hKey[0], L"PackageStatus", 0, 4u, Data, 4u);
  }
  else
  {
    v15 = RegDeleteValueW(hKey[0], L"PackageStatus");
    if ( v15 == 2 )
      v15 = 0;
  }
  RegCloseKey(v13);
  if ( v15 )
  {
    v14 = (struct _EVENT_DATA_DESCRIPTOR *)*(unsigned int *)Data;
    goto LABEL_20;
  }
  ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
    (ARI::Internal *)a2,
    (unsigned __int16 *)this,
    (void *)*(unsigned int *)Data,
    (struct _EVENT_DATA_DESCRIPTOR *)v11);
LABEL_21:
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return v15;
}
