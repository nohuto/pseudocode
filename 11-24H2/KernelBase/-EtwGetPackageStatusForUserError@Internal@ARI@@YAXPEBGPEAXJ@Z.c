/*
 * XREFs of ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800F3134
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A820 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z @ 0x1800F22BC (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z.c)
 *     GetPackageStatusForUser @ 0x1800F3000 (GetPackageStatusForUser.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18004599C (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwGetPackageStatusForUserError(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+38h] [rbp-28h]
  int v7; // [rsp+3Ch] [rbp-24h]
  __int64 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+80h] [rbp+20h] BYREF

  v10 = (int)a3;
  v5[1] = 4LL;
  v5[0] = &v10;
  v4 = -1LL;
  v5[2] = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v6 = 2 * v4 + 2;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusGetForUserFailed, 3u, (PEVENT_DATA_DESCRIPTOR)v5, a4);
}
