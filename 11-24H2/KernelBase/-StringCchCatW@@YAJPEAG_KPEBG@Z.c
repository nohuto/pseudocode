/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C50
 * Callers:
 *     PathRelativePathToW @ 0x180005970 (PathRelativePathToW.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800786A0 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C00 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800AAD00 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9A0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180110F30 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x18011F7B4 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E884 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     TelpReadUsersPolicySetting @ 0x18015AFF8 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  unsigned __int16 *v5; // r10
  __int64 v6; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  char *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed __int64 v12; // r9
  __int16 v13; // r8
  char *v14; // rcx
  __int64 result; // rax

  v5 = a1;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  v6 = a2;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v6;
  }
  while ( v6 );
  v7 = -2147024809;
  if ( v6 )
    v7 = 0;
  v8 = a2 - v6;
  if ( !v6 )
    return v7;
  v9 = (char *)&v5[v8];
  v10 = a2 - v8;
  if ( a2 != v8 )
  {
    v11 = 2147483646LL;
    v12 = a3 - v9;
    do
    {
      if ( !v11 )
        break;
      v13 = *(_WORD *)&v9[v12];
      if ( !v13 )
        break;
      *(_WORD *)v9 = v13;
      --v11;
      v9 += 2;
      --v10;
    }
    while ( v10 );
  }
  v14 = v9 - 2;
  if ( v10 )
    v14 = v9;
  result = 2147942522LL;
  if ( v10 )
    result = 0LL;
  *(_WORD *)v14 = 0;
  return result;
}
