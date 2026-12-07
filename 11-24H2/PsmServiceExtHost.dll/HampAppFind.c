/*
 * XREFs of ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 * Callers:
 *     ?HamSrvGetApplicationInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetApplicationStateForPsmKey@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateApplicationForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callees:
 *     ?HampPkgFindApp@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

struct _HAM_APPLICATION *__fastcall HampAppFind(_RTL_SRWLOCK *a1, struct _HAM_APPLICATION_INFO *a2)
{
  struct _HAM_APPLICATION *App; // rbx
  __int64 v5; // rdi
  int v6; // r14d
  wchar_t *v7; // rdx
  wchar_t v8; // ax
  wchar_t *v9; // rax
  struct _HAM_PACKAGE *v10; // rax
  struct _HAM_PACKAGE *v11; // rdi
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-DCh] BYREF
  wchar_t v15[66]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE DestinationSid[68]; // [rsp+B4h] [rbp-4Ch] BYREF
  int v17; // [rsp+F8h] [rbp-8h]
  _OWORD packageFamilyName[8]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v19; // [rsp+180h] [rbp+80h]
  _OWORD v20[8]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v21; // [rsp+210h] [rbp+110h]
  WCHAR packageFullName[232]; // [rsp+220h] [rbp+120h] BYREF

  memset_0(v20, 0, 0x82uLL);
  memset_0(packageFullName, 0, 0x1CEuLL);
  v13 = 462;
  App = 0LL;
  v5 = 65LL;
  if ( (int)PsmGetPackageFullNameFromKey((__int64)a2, (__int64)packageFullName, (__int64)&v13) >= 0 )
  {
    memset_0(packageFamilyName, 0, 0x82uLL);
    packageFamilyNameLength[0] = 65;
    if ( !PackageFamilyNameFromFullName(packageFullName, packageFamilyNameLength, (PWSTR)packageFamilyName) )
    {
      v20[0] = packageFamilyName[0];
      v20[1] = packageFamilyName[1];
      v20[2] = packageFamilyName[2];
      v20[3] = packageFamilyName[3];
      v20[4] = packageFamilyName[4];
      v20[5] = packageFamilyName[5];
      v20[6] = packageFamilyName[6];
      v20[7] = packageFamilyName[7];
      v21 = v19;
    }
  }
  v6 = *((_DWORD *)a2 + 133);
  memset_0(v15, 0, 0xCCuLL);
  v7 = v15;
  do
  {
    if ( v5 == -2147483581 )
    {
      break;
    }
    v8 = *(wchar_t *)((char *)v7 + (char *)v20 - (char *)v15);
    if ( !v8 )
    {
      break;
    }
    *v7++ = v8;
    --v5;
  }
  while ( v5 );
  v9 = v7 - 1;
  if ( v5 )
  {
    v9 = v7;
  }
  *v9 = 0;
  RtlCopySid(0x44u, DestinationSid, (char *)a2 + 464);
  v17 = v6;
  v10 = HampPkgFindInManager(a1, v15);
  v11 = v10;
  if ( v10 )
  {
    App = HampPkgFindApp((_RTL_SRWLOCK *)v10, (const wchar_t *)a2);
    CemRcObjectDereference(v11);
  }
  return App;
}
