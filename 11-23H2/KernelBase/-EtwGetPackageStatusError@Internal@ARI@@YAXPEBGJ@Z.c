/*
 * XREFs of ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x18015AC4C
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18001C324 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwGetPackageStatusError(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-38h] BYREF
  ARI::Internal *v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = (int)a2;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v9;
  v4 = -1LL;
  v6 = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v8 = 0;
  v7 = 2 * v4 + 2;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusGetFailed, 2u, &UserData, a4);
}
