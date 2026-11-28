/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z @ 0x1800F22BC
 * Callers:
 *     GetPackageStatusForUserSid @ 0x1800F2200 (GetPackageStatusForUserSid.c)
 *     GetEffectivePackageStatusForUserSid @ 0x1800F2230 (GetEffectivePackageStatusForUserSid.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180077398 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800F3134 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int *v4; // rbx
  ARI::Internal *v7; // rdi
  ULONG v8; // edi
  void *v10; // r9
  int UserSid; // eax
  const unsigned __int16 *v12; // rdx
  int v13; // r9d
  ULONG v14; // [rsp+40h] [rbp+8h] BYREF
  unsigned int *v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v7 = this;
  if ( this )
    goto LABEL_2;
  v15 = 0LL;
  v14 = 68;
  Common::GlobalHeap::Alloc(0x44uLL, (void **)&v15);
  v4 = v15;
  Common::GlobalHeap::Free(0LL);
  if ( v4 )
  {
    v7 = (ARI::Internal *)v4;
    UserSid = Common::Security::NtGetUserSid(0LL, &v14, v4, v10);
    if ( UserSid < 0 )
    {
      v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwGetPackageStatusForUserError(a2, v12, (void *)v8, v13);
LABEL_4:
      Common::GlobalHeap::Free(v4);
      return v8;
    }
LABEL_2:
    v8 = SRGetPackageStatusForUserSid(v7, a2, a3);
    if ( (v8 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v8;
    goto LABEL_4;
  }
  return 14LL;
}
