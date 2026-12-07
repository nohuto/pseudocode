/*
 * XREFs of netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 * Callers:
 *     ndisEnsureBindingInfoLoaded
 * Callees:
 *     ??1?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAA@XZ
 *     ??1KRegKey@@QEAA@XZ
 *     ?GetSubkeyName@KRegKey@@QEAAJKAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?netsetupBuildStorePath@@YAXW4_NETSETUP_OBJECT_TYPE@@W4NetSetupStoreType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 */

__int64 netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09_()
{
  unsigned __int32 v0; // edi
  unsigned __int32 v1; // eax
  ULONG i; // esi
  NTSTATUS SubkeyName; // eax
  NTSTATUS v4; // ebx
  void *v5; // rbx
  unsigned int ProtocolById; // r14d
  HANDLE Handle; // [rsp+28h] [rbp-E0h] BYREF
  void *GuidString[3]; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v10[256]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  Handle = 0LL;
  netsetupBuildStorePath(4, 1, (__int64)v10);
  v1 = KRegKey::Open((KRegKey *)&Handle, 8u, v10, 0LL);
  if ( v1 == -1073741772 )
  {
    goto LABEL_18;
  }
  if ( v1 )
  {
    v0 = v1;
LABEL_18:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v0;
  }
  for ( i = 0; ; ++i )
  {
    GuidString[0] = 0LL;
    SubkeyName = KRegKey::GetSubkeyName(&Handle, i, GuidString);
    v4 = SubkeyName;
    if ( SubkeyName == STATUS_NO_MORE_ENTRIES )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(GuidString);
      KRegKey::~KRegKey((KRegKey *)&Handle);
      return 0LL;
    }
    if ( SubkeyName )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(GuidString);
      v0 = v4;
      goto LABEL_18;
    }
    v5 = GuidString[0];
    *(_OWORD *)&GuidString[1] = 0LL;
    if ( !RtlGUIDFromString((PCUNICODE_STRING)GuidString[0], (GUID *)&GuidString[1]) )
    {
      ProtocolById = ndisReadProtocolById(1, (__int128 *)&GuidString[1]);
      if ( ProtocolById )
      {
        break;
      }
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'rtSK');
    }
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'rtSK');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return ProtocolById;
}
