/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F6A0
 * Callers:
 *     _lambda_733bd07acf4f200f7c40416226a7b913_::operator() @ 0x18025E060 (_lambda_733bd07acf4f200f7c40416226a7b913_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801515F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022EDCC (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18025E4D8 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int started; // ebx
  __int64 v10; // rcx
  __int64 result; // rax
  _BYTE *v12; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-30h]
  int v14[4]; // [rsp+40h] [rbp-28h] BYREF
  int v15[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int16 v17; // [rsp+70h] [rbp+8h] BYREF
  char v18; // [rsp+72h] [rbp+Ah]

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v5 || *((_BYTE *)this + 61) )
      return 2277838850LL;
    if ( *((_DWORD *)this + 225) )
    {
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, (__int64 *)&v12, a3, (__int64)a4);
      *(_OWORD *)v14 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      *(_OWORD *)v15 = *(_OWORD *)&off_180342DD0;
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v15, (__int128 *)v14);
      *(_OWORD *)v15 = *(_OWORD *)&off_180342DA0;
      *(_OWORD *)v14 = *(_OWORD *)&off_180342DB0;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, v14, (__m128i *)v15);
      *(_OWORD *)v15 = *(_OWORD *)&off_180342DC0;
      *(_OWORD *)v14 = *(_OWORD *)&off_180342DB0;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, v14, (__m128i *)v15);
      v17 = 256;
      v18 = 0;
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (struct _GUID *)(v12 + 40),
                  &v12,
                  (char *)&v17);
      *(_OWORD *)v15 = *(_OWORD *)&off_180342D80;
      *(_OWORD *)v14 = *(_OWORD *)&off_180342DB0;
      if ( started < 0 )
      {
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, v14, (__m128i *)v15);
        *(_OWORD *)v15 = *(_OWORD *)&off_180342D90;
        *(_OWORD *)v14 = *(_OWORD *)&off_180342DB0;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, v14, (__m128i *)v15);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        return (unsigned int)started;
      }
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v14,
        (__m128i *)v15,
        *((_QWORD *)v12 + 3),
        0);
      *(_OWORD *)v15 = *(_OWORD *)&off_180342D90;
      *(_OWORD *)v14 = *(_OWORD *)&off_180342DB0;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v14,
        (__m128i *)v15,
        (unsigned int)MEMORY[0x7FFE02C4],
        0);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x302,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
