/*
 * XREFs of ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18015AF80
 * Callers:
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B250 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
        ARI::Internal *this,
        unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  ULONG v6; // eax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 *v8; // [rsp+30h] [rbp-40h]
  ULONG v9; // [rsp+38h] [rbp-38h]
  int v10; // [rsp+3Ch] [rbp-34h]
  int *v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  int *v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+A0h] [rbp+30h] BYREF
  int v16; // [rsp+A8h] [rbp+38h] BYREF

  v16 = (int)a4;
  v15 = (int)a3;
  v4 = -1LL;
  UserData.Ptr = (ULONGLONG)this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  UserData.Reserved = 0;
  UserData.Size = 2 * v4 + 2;
  if ( a2 )
  {
    RtlSetLastWin32Error(0);
    v6 = RtlLengthSid(a2);
  }
  else
  {
    v6 = 0;
  }
  v9 = v6;
  v8 = a2;
  v10 = 0;
  v11 = &v15;
  v12 = 4LL;
  v13 = &v16;
  v14 = 4LL;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdatedForUser, 4u, &UserData, a4);
}
