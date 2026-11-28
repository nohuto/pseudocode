/*
 * XREFs of ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x180317584
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180316014 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x180306794 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x1803068C8 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x180306DE0 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x180306F14 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpThreadInfo(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2,
        const struct _SYSTEM_EXTENDED_THREAD_INFORMATION *a3)
{
  __m128i v5; // [rsp+30h] [rbp-30h] BYREF
  __m128i v6; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::Diagnostics::GetMemoryInfoActionDef *StartAddress; // [rsp+90h] [rbp+30h] BYREF

  StartAddress = this;
  v5.m128i_i64[0] = (__int64)L"thread";
  v5.m128i_i64[1] = 6LL;
  v6 = v5;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)v7, (__int128 *)v6.m128i_i8);
  v5.m128i_i64[0] = (__int64)L"KernelTime";
  v5.m128i_i64[1] = 10LL;
  v6.m128i_i64[0] = (__int64)L"info";
  v6.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v6, &v5);
  v6.m128i_i64[0] = (__int64)L"UserTime";
  v6.m128i_i64[1] = 8LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v5, &v6);
  v6.m128i_i64[0] = (__int64)L"CreateTime";
  v6.m128i_i64[1] = 10LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v5, &v6);
  v6.m128i_i64[0] = (__int64)L"WaitTime";
  v6.m128i_i64[1] = 8LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a2,
    &v5,
    &v6,
    &a3->ThreadInfo.WaitTime,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.StartAddress;
  v6.m128i_i64[0] = (__int64)L"WaitTime";
  v6.m128i_i64[1] = 8LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.ClientId.UniqueProcess;
  v6.m128i_i64[0] = (__int64)L"ClientId.UniqueProcess";
  v6.m128i_i64[1] = 22LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.ClientId.UniqueThread;
  v6.m128i_i64[0] = (__int64)L"ClientId.UniqueThread";
  v6.m128i_i64[1] = 21LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  v6.m128i_i64[0] = (__int64)L"Priority";
  v6.m128i_i64[1] = 8LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.Priority);
  v6.m128i_i64[0] = (__int64)L"BasePriority";
  v6.m128i_i64[1] = 12LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  v6.m128i_i64[0] = (__int64)L"ContextSwitches";
  v6.m128i_i64[1] = 15LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  v6.m128i_i64[0] = (__int64)L"ThreadState";
  v6.m128i_i64[1] = 11LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.ThreadState,
    0);
  v6.m128i_i64[0] = (__int64)L"WaitReason";
  v6.m128i_i64[1] = 10LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.WaitReason,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->StackBase;
  v6.m128i_i64[0] = (__int64)L"StackBase";
  v6.m128i_i64[1] = 9LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->StackLimit;
  v6.m128i_i64[0] = (__int64)L"StackLimit";
  v6.m128i_i64[1] = 10LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Win32StartAddress;
  v6.m128i_i64[0] = (__int64)L"Win32StartAddress";
  v6.m128i_i64[1] = 17LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->TebBase;
  v6.m128i_i64[0] = (__int64)L"TebBase";
  v6.m128i_i64[1] = 7LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Reserved2;
  v6.m128i_i64[0] = (__int64)L"Reserved2";
  v6.m128i_i64[1] = 9LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Reserved3;
  v6.m128i_i64[0] = (__int64)L"Reserved3";
  v6.m128i_i64[1] = 9LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Reserved4;
  v6.m128i_i64[0] = (__int64)L"Reserved4";
  v6.m128i_i64[1] = 9LL;
  v5.m128i_i64[0] = (__int64)L"info";
  v5.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v7);
}
