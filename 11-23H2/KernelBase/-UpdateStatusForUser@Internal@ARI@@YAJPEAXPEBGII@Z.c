/*
 * XREFs of ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B0D0
 * Callers:
 *     UpdatePackageStatusForUser @ 0x1801581F0 (UpdatePackageStatusForUser.c)
 *     UpdatePackageStatusForUserSid @ 0x1801582C0 (UpdatePackageStatusForUserSid.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18001C7BC (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ @ 0x18001C844 (-IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ.c)
 *     ?IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ @ 0x18001C86C (-IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18001CAE4 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014B54C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18015ACC8 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B250 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUser(
        ARI::Internal *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int *v4; // rbx
  unsigned int v6; // r14d
  ARI::Internal *v8; // rdi
  void *v9; // r9
  int UserSid; // eax
  ULONG v11; // edi
  struct _EVENT_DATA_DESCRIPTOR *v12; // r9
  int v14; // eax
  ULONG updated; // eax
  ARI::Internal *v16; // rcx
  unsigned int *v17; // r9
  unsigned int StatusForUser; // eax
  int v19; // eax
  PVOID P; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG v22; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = (unsigned int)a3;
  v8 = this;
  if ( this )
    goto LABEL_21;
  P = 0LL;
  v22 = 68;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &P);
  v4 = (unsigned int *)P;
  Common::GlobalHeap::Free(0LL);
  if ( !v4 )
    return 14LL;
  v8 = (ARI::Internal *)v4;
  UserSid = Common::Security::NtGetUserSid(0LL, &v22, v4, v9);
  if ( UserSid >= 0 )
  {
LABEL_21:
    if ( ARI::Internal::IsPackageUserStatusInStateRepository(this, (__int64)a2) )
    {
      v14 = SRUpdatePackageStatusForUserSid(v8, a2, v6);
      v11 = v14;
      if ( v14 < 0 )
      {
        if ( (v14 & 0x1FFF0000) == 0x70000 )
          v11 = (unsigned __int16)v14;
        goto LABEL_18;
      }
    }
    else
    {
      updated = ARI::Internal::UpdateStatusForUserInAppxMiniRepository(
                  v8,
                  a2,
                  (const unsigned __int16 *)v6,
                  a4,
                  (unsigned int)P);
      if ( updated )
      {
        v11 = updated;
        goto LABEL_18;
      }
      if ( ARI::Internal::IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily(v16) )
      {
        v22 = 0;
        StatusForUser = ARI::Internal::GetStatusForUser(v8, a2, (const unsigned __int16 *)&v22, v17);
        if ( StatusForUser )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            679LL,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
            (const char *)StatusForUser);
        }
        else
        {
          v19 = SRUpdatePackageStatusForUserSid(v8, a2, ~v22);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2A9,
              (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
              (const char *)(unsigned int)v19);
        }
      }
    }
    v11 = 0;
    goto LABEL_18;
  }
  v11 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v11, v12);
LABEL_18:
  Common::GlobalHeap::Free(v4);
  return v11;
}
