/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18015AA44
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180107D20 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800B6CE4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013FEA0 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18014DE80 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180276268 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802768D8 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18027715C (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 *v17; // rax
  int started; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int v23; // eax
  unsigned int v24; // ebx
  __int128 v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v27; // [rsp+48h] [rbp-20h]
  std::_Ref_count_base *v28; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const struct _GUID *v30; // [rsp+80h] [rbp+18h] BYREF

  v30 = a3;
  v25 = 0LL;
  try
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 48LL))(this);
    if ( v26 )
    {
      if ( *((_QWORD *)this + 3) == *(_QWORD *)(v26 + 24) )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9D,
               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xB7);
        if ( v27 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
        if ( *((_QWORD *)&v25 + 1) )
          std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
        return v7;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v10 )
        v10 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v10 )
      {
        v30 = (const struct _GUID *)*((_QWORD *)this + 3);
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               &v30,
               0LL,
               0) )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xA5,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0xB7);
          if ( v27 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
          if ( *((_QWORD *)&v25 + 1) )
            std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
          return v11;
        }
        v12 = *(_QWORD *)this;
        v30 = 0LL;
        (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, const struct _GUID **))(v12 + 32))(
          this,
          &GUID_NULL,
          &GUID_NULL,
          &v30);
      }
    }
    if ( !*((_QWORD *)this + 11) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xAF,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0xE8);
      if ( v27 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
      if ( *((_QWORD *)&v25 + 1) )
        std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
      return v13;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this) )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xB5,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v27 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
      if ( *((_QWORD *)&v25 + 1) )
        std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
      return v14;
    }
    if ( v26 )
    {
      *((_BYTE *)this + 906) = 1;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v25,
        &v26);
    }
    else
    {
      v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v15 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)a2, a4, &v25, 0) )
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xC6,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v27 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
          if ( *((_QWORD *)&v25 + 1) )
            std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
          return v16;
        }
      }
      else
      {
        v17 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v25,
          v17);
        if ( v28 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v28);
        if ( !(_QWORD)v25 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x87C52003LL);
          if ( v27 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
          if ( *((_QWORD *)&v25 + 1) )
            std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
          return 2277842947LL;
        }
      }
    }
    LOWORD(v30) = 0;
    BYTE2(v30) = 0;
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                (__int64 **)this,
                (struct _GUID *)(v25 + 40),
                (_BYTE **)&v25,
                (char *)&v30);
    if ( started >= 0 )
    {
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v19,
                       v20,
                       v21);
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)TraceManager,
        *((_BYTE *)this + 360),
        *(_DWORD *)(v25 + 32));
LABEL_65:
      if ( v27 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
      if ( *((_QWORD *)&v25 + 1) )
        std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
      return 0LL;
    }
    if ( started == -2147024888 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x80070008LL);
      if ( v27 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
      if ( *((_QWORD *)&v25 + 1) )
        std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
      result = 2147942408LL;
    }
    else
    {
      v23 = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)(v25 + 40));
      v24 = v23;
      if ( v23 >= 0 )
        goto LABEL_65;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v23);
      if ( v27 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
      if ( *((_QWORD *)&v25 + 1) )
        std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v25 + 1));
      result = v24;
    }
  }
  catch ( ... )
  {
    LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xED,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v8);
    return (unsigned int)v30;
  }
  return result;
}
