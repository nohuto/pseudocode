/*
 * XREFs of ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18012C68C
 * Callers:
 *     GetPackageStatusForUser @ 0x18000A5C0 (GetPackageStatusForUser.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000A64C (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18012C7CC (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 */

void __fastcall ARI::Internal::EtwGetPackageStatusForUserError(
        ARI::Internal *this,
        unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  ULONG v6; // eax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-40h] BYREF
  ARI::Internal *v8; // [rsp+30h] [rbp-30h]
  int v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+3Ch] [rbp-24h]
  unsigned __int16 *v11; // [rsp+40h] [rbp-20h]
  ULONG v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]
  int v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = (int)a3;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v14;
  v4 = -1LL;
  v8 = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v10 = 0;
  v9 = 2 * v4 + 2;
  if ( a2 )
  {
    RtlSetLastWin32Error(0);
    v6 = RtlLengthSid(a2);
  }
  else
  {
    v6 = 0;
  }
  v11 = a2;
  v12 = v6;
  v13 = 0;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusGetForUserFailed, 3u, &UserData, a4);
}
