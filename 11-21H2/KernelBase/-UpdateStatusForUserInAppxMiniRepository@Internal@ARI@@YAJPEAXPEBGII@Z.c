/*
 * XREFs of ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012D0C8
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18012C90C (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18012C9E8 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUserInAppxMiniRepository(
        ARI::Internal *this,
        char *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  unsigned int StatusForUserInAppxMiniRepository; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // edi
  HKEY v12; // rbp
  struct _EVENT_DATA_DESCRIPTOR *v13; // r9
  BYTE Data[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF

  v6 = (int)a3;
  RtlAcquireSRWLockExclusive(&stru_18033B248);
  StatusForUserInAppxMiniRepository = ARI::Internal::GetStatusForUserInAppxMiniRepository(
                                        this,
                                        a2,
                                        (unsigned __int16 *)&v16,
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
  }
  else
  {
    v10 = v16;
    v11 = a4 | v16 & ~v6;
    *(_DWORD *)Data = v11;
    if ( v11 != v16 )
    {
      v12 = hKey[0];
      if ( hKey[0] )
      {
        if ( v11 )
        {
          v9 = RegSetValueExW(hKey[0], L"PackageStatus", 0, 4u, Data, 4u);
        }
        else
        {
          v9 = RegDeleteValueW(hKey[0], L"PackageStatus");
          if ( v9 == 2 )
            v9 = 0;
        }
        RegCloseKey(v12);
        if ( !v9 )
        {
          ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
            (ARI::Internal *)a2,
            (unsigned __int16 *)this,
            (void *)*(unsigned int *)Data,
            (struct _EVENT_DATA_DESCRIPTOR *)v10);
          goto LABEL_17;
        }
        v13 = (struct _EVENT_DATA_DESCRIPTOR *)*(unsigned int *)Data;
      }
      else
      {
        v13 = (struct _EVENT_DATA_DESCRIPTOR *)v11;
        v9 = 1168;
      }
      ARI::Internal::EtwUpdatePackageStatusForUserError(
        (ARI::Internal *)a2,
        (unsigned __int16 *)this,
        (void *)v9,
        v13,
        v10);
      goto LABEL_17;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    v9 = 0;
  }
LABEL_17:
  RtlReleaseSRWLockExclusive(&stru_18033B248);
  return v9;
}
