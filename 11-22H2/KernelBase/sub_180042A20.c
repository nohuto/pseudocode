/*
 * XREFs of sub_180042A20 @ 0x180042A20
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180042CBC @ 0x180042CBC (sub_180042CBC.c)
 *     sub_180042D24 @ 0x180042D24 (sub_180042D24.c)
 *     sub_180043440 @ 0x180043440 (sub_180043440.c)
 *     sub_180043718 @ 0x180043718 (sub_180043718.c)
 *     sub_180080D40 @ 0x180080D40 (sub_180080D40.c)
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     sub_1800831D0 @ 0x1800831D0 (sub_1800831D0.c)
 *     sub_1800B64FC @ 0x1800B64FC (sub_1800B64FC.c)
 *     sub_1800B65FC @ 0x1800B65FC (sub_1800B65FC.c)
 *     sub_180129C14 @ 0x180129C14 (sub_180129C14.c)
 *     sub_180129C20 @ 0x180129C20 (sub_180129C20.c)
 *     sub_180138368 @ 0x180138368 (sub_180138368.c)
 */

void __fastcall sub_180042A20(int a1)
{
  if ( a1 == 1 )
  {
    sub_180043718();
    qword_180383530 = (__int64 (__fastcall *)(_QWORD))sub_180138950;
    qword_180384DF0 = (__int64)sub_180138CF0;
    qword_180384DE0 = (__int64 (__fastcall *)(_QWORD))DebugBreak;
    qword_180384DE8 = (__int64)sub_18013A210;
    qword_180384DD0 = (__int64)sub_1801388F0;
    qword_180384DC8 = (__int64 (__fastcall *)(_QWORD))sub_1800128E0;
    qword_180384DD8 = (__int64)sub_180011AB0;
    qword_180383538 = (__int64)sub_180139E60;
    qword_180383528 = sub_180139E00;
    sub_180042D24(0LL);
    sub_180042CBC(0LL);
    word_1803839B8 = 0;
    qword_180383980 = (__int64)"WilStaging_02";
    byte_180383978 = 0;
    *(_OWORD *)&xmmword_180383988 = 0LL;
    xmmword_180383998 = 0LL;
    xmmword_1803839A8 = 0LL;
    sub_180043440(&unk_1803839C0);
    qword_180383A08 = 0LL;
    sub_180043440(&stru_180383A10);
    qword_180383A78 = 0LL;
    qword_180383918 = 0LL;
    qword_180383910 = 0LL;
    byte_180383920 = 0;
    qword_1803834F8 = (__int64)sub_18007FE10;
    qword_1803834D0 = (__int64)sub_18007FE50;
    qword_180384EA0 = (__int64)sub_180138DE0;
    qword_180384D80 = (__int64)sub_180084740;
    qword_180384D48 = (__int64)sub_180073710;
    qword_180384E88 = (__int64)sub_18013A1A0;
    qword_180384D60 = (__int64)sub_180041AE0;
    qword_180384ED0 = (__int64)UnsubscribeFeatureUsageFlush_0;
    qword_180384D70 = (__int64)sub_18013A100;
    qword_180384D68 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))j_LogStagedFeatureUsage;
    qword_180383530 = (__int64 (__fastcall *)(_QWORD))sub_18008CC00;
    qword_180383538 = (__int64)RtlNtStatusToDosErrorNoTeb;
    qword_180383528 = (__int64 (*)(void))RtlDllShutdownInProgress;
    xmmword_180383A58 = 0LL;
    byte_180383978 = 1;
    xmmword_180383A68 = 0LL;
    byte_180383908 = 1;
    xmmword_180383928 = 0LL;
    xmmword_180383938 = 0LL;
    xmmword_180383948 = 0LL;
    xmmword_180383958 = 0LL;
    xmmword_180383968 = 0LL;
    sub_1800B64FC();
    sub_180129C14(&dword_180380258);
    sub_1800B647C(sub_1800B62A0);
  }
  else if ( !a1 )
  {
    sub_1800B65FC();
    if ( sub_180041CE4() )
    {
      byte_180383908 = 0;
      sub_180080D40(&byte_180383908);
    }
    else
    {
      sub_180138368(&byte_180383908);
    }
    sub_180080DF0();
    sub_180042D24(1LL);
    sub_180042CBC(1LL);
    sub_180129C20(&dword_180380258);
    sub_1800831D0();
  }
}
