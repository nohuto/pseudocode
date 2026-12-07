/*
 * XREFs of ?HampSystemAppCompatIsPackageBlocked@@YAKPEBGK@Z
 * Callers:
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     SdbShouldBlockPackageLaunch
 */

__int64 __fastcall HampSystemAppCompatIsPackageBlocked(PCWSTR packageFullName, char a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  LONG v6; // eax
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+20h] [rbp-10h] BYREF
  TARGET_PLATFORM_CONTEXT_REFERENCE TargetPlatformContext; // [rsp+28h] [rbp-8h] BYREF
  ULONG BufferSize; // [rsp+68h] [rbp+38h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 Buffer; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0;
  v11 = 0;
  packageInfoReference = 0LL;
  TargetPlatformContext = 0LL;
  BufferSize = 0;
  Buffer = 0LL;
  v5 = 0LL;
  if ( OpenPackageInfoByFullNameForUser(0LL, packageFullName, 0, &packageInfoReference) )
  {
    goto LABEL_6;
  }
  v6 = GetTargetPlatformContext(packageInfoReference, 0LL, &TargetPlatformContext);
  if ( !v6 )
  {
    BufferSize = 8;
    if ( !GetPackageTargetPlatformProperty(
            TargetPlatformContext,
            TargetPlatformProperty_MaxVersion,
            &BufferSize,
            &Buffer) )
    {
      goto LABEL_4;
    }
LABEL_11:
    Buffer = 0LL;
    goto LABEL_5;
  }
  if ( v6 != 1168 )
  {
    goto LABEL_5;
  }
  if ( (int)AppXGetOSMaxVersionTested((__int64)packageFullName, (__int64)&Buffer) < 0 )
  {
    goto LABEL_11;
  }
LABEL_4:
  v5 = Buffer;
LABEL_5:
  ClosePackageInfo(packageInfoReference);
LABEL_6:
  if ( !(unsigned int)SdbShouldBlockPackageLaunch(packageFullName, v5, &v11, a2 & 1) )
  {
    return 0LL;
  }
  LOBYTE(v2) = v11 != 0;
  return v2;
}
