/*
 * XREFs of ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180152498
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180150420 (UpdatePackageStatusForUser.c)
 *     UpdatePackageStatusForUserSid @ 0x1801504F0 (UpdatePackageStatusForUserSid.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180077398 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180152328 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1801523F0 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  ULONG v4; // edi
  unsigned int v6; // r15d
  unsigned int *v9; // rbx
  ARI::Internal *v10; // rsi
  void *v11; // r9
  int UserSid; // eax
  int v14; // eax
  ULONG v15; // esi
  unsigned int *v16; // [rsp+30h] [rbp-38h] BYREF
  ULONG v17; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  v6 = (unsigned int)a3;
  v9 = 0LL;
  v10 = this;
  if ( this )
    goto LABEL_6;
  v16 = 0LL;
  v17 = 68;
  Common::GlobalHeap::Alloc(0x44uLL, (void **)&v16);
  v9 = v16;
  Common::GlobalHeap::Free(0LL);
  if ( !v9 )
    return 14LL;
  v10 = (ARI::Internal *)v9;
  UserSid = Common::Security::NtGetUserSid(0LL, &v17, v9, v11);
  if ( UserSid >= 0 )
  {
LABEL_6:
    v14 = SRUpdatePackageStatusForUserSid(v10, a2, v6, a4);
    v15 = v14;
    if ( v14 < 0 )
    {
      ARI::Internal::EtwUpdatePackageStatusForUserError(
        a2,
        (unsigned __int16 *)this,
        (void *)(unsigned int)v14,
        (struct _EVENT_DATA_DESCRIPTOR *)v6,
        a4);
      if ( (v15 & 0x1FFF0000) == 0x70000 )
        v15 = (unsigned __int16)v15;
      v4 = v15;
    }
    else
    {
      ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
        a2,
        (unsigned __int16 *)this,
        (void *)v6,
        (struct _EVENT_DATA_DESCRIPTOR *)a4);
    }
  }
  else
  {
    v4 = RtlNtStatusToDosErrorNoTeb(UserSid);
    ARI::Internal::EtwUpdatePackageStatusForUserError(a2, 0LL, (void *)v4, (struct _EVENT_DATA_DESCRIPTOR *)v6, a4);
  }
  Common::GlobalHeap::Free(v9);
  return v4;
}
