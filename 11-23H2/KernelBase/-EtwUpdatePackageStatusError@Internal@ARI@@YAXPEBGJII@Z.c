/*
 * XREFs of ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x18015AE08
 * Callers:
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusError(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        int a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-50h] BYREF
  ARI::Internal *v6; // [rsp+30h] [rbp-40h]
  int v7; // [rsp+38h] [rbp-38h]
  int v8; // [rsp+3Ch] [rbp-34h]
  int *v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  int *v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+88h] [rbp+18h] BYREF
  int v14; // [rsp+90h] [rbp+20h] BYREF
  int v15; // [rsp+98h] [rbp+28h] BYREF

  v15 = (int)a4;
  v14 = a3;
  v13 = (int)a2;
  v6 = this;
  UserData.Ptr = (ULONGLONG)&v13;
  *(_QWORD *)&UserData.Size = 4LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v8 = 0;
  v7 = 2 * v4 + 2;
  v10 = 4LL;
  v9 = &v14;
  v12 = 4LL;
  v11 = &v15;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdateFailed, 4u, &UserData, a4);
}
