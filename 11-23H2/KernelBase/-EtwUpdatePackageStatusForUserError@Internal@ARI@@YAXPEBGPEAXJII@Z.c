/*
 * XREFs of ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18015AEA4
 * Callers:
 *     UpdatePackageStatusForUser @ 0x1801581F0 (UpdatePackageStatusForUser.c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B250 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusForUserError(
        ARI::Internal *this,
        unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4,
        unsigned int a5)
{
  __int64 v5; // rax
  ULONG v7; // eax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-60h] BYREF
  ARI::Internal *v9; // [rsp+30h] [rbp-50h]
  int v10; // [rsp+38h] [rbp-48h]
  int v11; // [rsp+3Ch] [rbp-44h]
  unsigned __int16 *v12; // [rsp+40h] [rbp-40h]
  ULONG v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+4Ch] [rbp-34h]
  int *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  unsigned int *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+B0h] [rbp+30h] BYREF
  int v20; // [rsp+B8h] [rbp+38h] BYREF

  v20 = (int)a4;
  v19 = (int)a3;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v19;
  v5 = -1LL;
  v9 = this;
  do
    ++v5;
  while ( *((_WORD *)this + v5) );
  v11 = 0;
  v10 = 2 * v5 + 2;
  if ( a2 )
  {
    RtlSetLastWin32Error(0);
    v7 = RtlLengthSid(a2);
  }
  else
  {
    v7 = 0;
  }
  v13 = v7;
  v12 = a2;
  v15 = &v20;
  v14 = 0;
  v17 = &a5;
  v16 = 4LL;
  v18 = 4LL;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdateForUserFailed, 5u, &UserData, a4);
}
