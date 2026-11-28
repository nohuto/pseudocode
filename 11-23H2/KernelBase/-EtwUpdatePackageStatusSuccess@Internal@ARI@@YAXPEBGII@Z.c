/*
 * XREFs of ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x18015B040
 * Callers:
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusSuccess(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        int a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-40h] BYREF
  int *v6; // [rsp+30h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-28h]
  int *v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+78h] [rbp+18h] BYREF
  int v11; // [rsp+80h] [rbp+20h] BYREF

  v11 = a3;
  v10 = (int)a2;
  v4 = -1LL;
  UserData.Ptr = (ULONGLONG)this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  UserData.Reserved = 0;
  UserData.Size = 2 * v4 + 2;
  v7 = 4LL;
  v6 = &v10;
  v9 = 4LL;
  v8 = &v11;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdated, 3u, &UserData, a4);
}
