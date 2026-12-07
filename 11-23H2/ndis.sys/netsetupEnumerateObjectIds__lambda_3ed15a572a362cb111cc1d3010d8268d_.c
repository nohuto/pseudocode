/*
 * XREFs of netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ??1?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAA@XZ
 *     ??1KRegKey@@QEAA@XZ
 *     ?GetSubkeyName@KRegKey@@QEAAJKAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?netsetupBuildStorePath@@YAXW4_NETSETUP_OBJECT_TYPE@@W4NetSetupStoreType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 */

__int64 __fastcall netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d_(__int64 a1, int a2, int a3)
{
  unsigned __int32 v3; // edi
  unsigned __int32 v4; // eax
  ULONG i; // esi
  NTSTATUS SubkeyName; // eax
  NTSTATUS v7; // ebx
  void *v8; // rbx
  unsigned int v9; // r14d
  HANDLE Handle; // [rsp+28h] [rbp-E0h] BYREF
  void *GuidString[3]; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v13[256]; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+288h] [rbp+180h] BYREF

  v14 = a3;
  v3 = 0;
  Handle = 0LL;
  netsetupBuildStorePath(2, a2, (__int64)v13);
  v4 = KRegKey::Open((KRegKey *)&Handle, 8u, v13, 0LL);
  if ( v4 == -1073741772 )
  {
    goto LABEL_19;
  }
  if ( v4 )
  {
    v3 = v4;
LABEL_19:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v3;
  }
  for ( i = 0; ; ++i )
  {
    GuidString[0] = 0LL;
    SubkeyName = KRegKey::GetSubkeyName(&Handle, i, GuidString);
    v7 = SubkeyName;
    if ( SubkeyName == STATUS_NO_MORE_ENTRIES )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(GuidString);
      KRegKey::~KRegKey((KRegKey *)&Handle);
      return 0LL;
    }
    if ( SubkeyName )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(GuidString);
      v3 = v7;
      goto LABEL_19;
    }
    v8 = GuidString[0];
    *(_OWORD *)&GuidString[1] = 0LL;
    if ( !RtlGUIDFromString((PCUNICODE_STRING)GuidString[0], (GUID *)&GuidString[1]) )
    {
      v9 = lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()(&v14, (struct _GUID *)&GuidString[1]);
      if ( v9 )
      {
        break;
      }
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 'rtSK');
    }
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'rtSK');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v9;
}
