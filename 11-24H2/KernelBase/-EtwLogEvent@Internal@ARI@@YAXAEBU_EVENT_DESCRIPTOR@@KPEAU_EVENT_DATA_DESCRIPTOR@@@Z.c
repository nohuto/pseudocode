/*
 * XREFs of ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18004599C
 * Callers:
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x180043998 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x180043FE0 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180045A48 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x180045BF0 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800A85BC (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800F3134 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180152328 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1801523F0 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Internal::EtwLogEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  REGHANDLE RegHandle; // [rsp+48h] [rbp+20h] BYREF

  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle)
    && !(unsigned int)EventSetInformation(
                        RegHandle,
                        2LL,
                        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
                        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, UserDataCount, UserData);
    EtwEventUnregister(RegHandle);
  }
}
