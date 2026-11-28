/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000A64C
 * Callers:
 *     GetPackageStatusForUserSid @ 0x18000A3E0 (GetPackageStatusForUserSid.c)
 *     GetPackageStatusForUser @ 0x18000A5C0 (GetPackageStatusForUser.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ @ 0x18000A6D8 (-IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000A814 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18012C68C (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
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
  if ( ARI::Internal::IsPackageUserStatusInStateRepository(this) )
  {
    v7 = 0LL;
    if ( v6 )
      goto LABEL_3;
    v13 = 0LL;
    LODWORD(v14) = 68;
    Common::GlobalHeap::Alloc(0x44uLL, (void **)&v13);
    if ( v13 )
    {
      Common::GlobalHeap::Free(0LL);
      v7 = v13;
      v6 = (ARI::Internal *)v13;
      UserSid = Common::Security::NtGetUserSid(0LL, &v14, v13, v10);
      if ( UserSid >= 0 )
      {
LABEL_3:
        v8 = SRGetPackageStatusForUserSid(v6, a2, a3);
        if ( (v8 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v8;
        goto LABEL_5;
      }
      v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwGetPackageStatusForUserError(a2, 0LL, (void *)v8, v12);
    }
    else
    {
      v8 = 14;
    }
LABEL_5:
    Common::GlobalHeap::Free(v7);
    return v8;
  }
  return ARI::Internal::GetStatusForUserInAppxMiniRepository(v6, a2, a3, 0LL, (HKEY *)v13);
}
