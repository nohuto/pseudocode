/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18001C7BC
 * Callers:
 *     GetPackageStatusForUserSid @ 0x18001BF80 (GetPackageStatusForUserSid.c)
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B0D0 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ @ 0x18001C844 (-IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18001CAE4 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800F62AA (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18015ACC8 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  ARI::Internal *v6; // rdi
  unsigned int *v7; // rbx
  ULONG v8; // edi
  void *v10; // r9
  NTSTATUS UserSid; // eax
  int v12; // r9d
  unsigned int *v13; // [rsp+20h] [rbp-18h] BYREF
  unsigned int *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = a4;
  v6 = this;
  if ( !ARI::Internal::IsPackageUserStatusInStateRepository(this) )
    return ARI::Internal::GetStatusForUserInAppxMiniRepository(v6, a2, a3, 0LL, (HKEY *)v13);
  v7 = 0LL;
  if ( v6 )
    goto LABEL_3;
  v13 = 0LL;
  LODWORD(v14) = 68;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, (void **)&v13);
  v7 = v13;
  Common::GlobalHeap::Free(0LL);
  if ( v7 )
  {
    v6 = (ARI::Internal *)v7;
    UserSid = Common::Security::NtGetUserSid(0LL, &v14, v7, v10);
    if ( UserSid < 0 )
    {
      v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v8, v12);
LABEL_5:
      Common::GlobalHeap::Free(v7);
      return v8;
    }
LABEL_3:
    v8 = SRGetPackageStatusForUserSid(v6, a2, a3);
    if ( (v8 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v8;
    goto LABEL_5;
  }
  return 14LL;
}
