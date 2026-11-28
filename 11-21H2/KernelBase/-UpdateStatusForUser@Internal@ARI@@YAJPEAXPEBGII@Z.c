/*
 * XREFs of ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180129580 (UpdatePackageStatusForUser.c)
 *     UpdatePackageStatusForUserSid @ 0x180129650 (UpdatePackageStatusForUserSid.c)
 * Callees:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000A64C (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ @ 0x18000A6D8 (-IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ.c)
 *     ?IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ @ 0x18000A7E0 (-IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000A814 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800147F8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18012C68C (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012D0C8 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int *v4; // rbx
  unsigned int v6; // r15d
  ARI::Internal *v8; // rsi
  unsigned int *v9; // rdi
  void *v10; // r9
  int UserSid; // eax
  ULONG updated; // edi
  struct _EVENT_DATA_DESCRIPTOR *v13; // r9
  int v14; // eax
  ARI::Internal *v15; // rcx
  unsigned int *v16; // r9
  unsigned int StatusForUser; // eax
  int v18; // eax
  PVOID P; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG v22; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = (unsigned int)a3;
  v8 = this;
  if ( !this )
  {
    P = 0LL;
    v22 = 68;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &P);
    v9 = (unsigned int *)P;
    if ( !P )
    {
      updated = 14;
      goto LABEL_17;
    }
    Common::GlobalHeap::Free(0LL);
    v4 = v9;
    v8 = (ARI::Internal *)v9;
    UserSid = Common::Security::NtGetUserSid(0LL, &v22, v9, v10);
    if ( UserSid < 0 )
    {
      updated = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwGetPackageStatusForUserError(a2, 0LL, (void *)updated, v13);
      goto LABEL_17;
    }
  }
  if ( !ARI::Internal::IsPackageUserStatusInStateRepository(this, (__int64)a2) )
  {
    updated = ARI::Internal::UpdateStatusForUserInAppxMiniRepository(
                v8,
                a2,
                (const unsigned __int16 *)v6,
                a4,
                (unsigned int)P);
    if ( updated )
      goto LABEL_17;
    if ( ARI::Internal::IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily(v15) )
    {
      v22 &= updated;
      StatusForUser = ARI::Internal::GetStatusForUser(v8, a2, (const unsigned __int16 *)&v22, v16);
      if ( StatusForUser )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x2AB,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
          (const char *)StatusForUser);
      }
      else
      {
        v18 = SRUpdatePackageStatusForUserSid(v8, a2, ~v22);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AD,
            (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
            (const char *)(unsigned int)v18);
      }
    }
LABEL_16:
    updated = 0;
    goto LABEL_17;
  }
  v14 = SRUpdatePackageStatusForUserSid(v8, a2, v6);
  updated = v14;
  if ( v14 >= 0 )
    goto LABEL_16;
  if ( (v14 & 0x1FFF0000) == 0x70000 )
    updated = (unsigned __int16)v14;
LABEL_17:
  Common::GlobalHeap::Free(v4);
  return updated;
}
