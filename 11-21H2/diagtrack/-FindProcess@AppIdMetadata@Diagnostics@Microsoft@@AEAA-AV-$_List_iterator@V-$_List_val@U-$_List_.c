/*
 * XREFs of ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180043010
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041E98 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042324 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180042724 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042CB0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18014108C (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 **__fastcall Microsoft::Diagnostics::AppIdMetadata::FindProcess(_QWORD *a1, __int64 **a2, unsigned __int8 *a3)
{
  __int64 *v6; // rsi
  __int64 **v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  int v11; // r8d
  __int64 *v12; // rdx
  bool v13; // zf
  _QWORD *v14; // rdi
  const char *v15; // r9
  const char *v16; // r9
  __int64 v17; // rax
  char v18; // al
  char v19; // cl
  const char *v20; // r9
  _QWORD **v21; // r9
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // r8
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  _QWORD *v29; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR v32; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR v33; // [rsp+70h] [rbp-90h] BYREF
  void *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  void *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  const char *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  const char *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  void *v44; // [rsp+C0h] [rbp-40h] BYREF
  int v45; // [rsp+C8h] [rbp-38h]
  int v46; // [rsp+CCh] [rbp-34h]
  void *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  const char *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  const char *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  void *v54; // [rsp+100h] [rbp+0h] BYREF
  int v55; // [rsp+108h] [rbp+8h]
  int v56; // [rsp+10Ch] [rbp+Ch]
  void *v57; // [rsp+110h] [rbp+10h]
  int v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+11Ch] [rbp+1Ch]
  const char *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  const char *v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a2 = (__int64 *)a1[40];
  v6 = (__int64 *)a1[40];
  v7 = (__int64 **)(a1[42]
                  + 16
                  * ((0x100000001B3LL
                    * (a3[3] ^ (0x100000001B3LL
                              * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) & a1[45]));
  v8 = *v7;
  if ( *v7 == v6 )
  {
LABEL_2:
    v9 = v6;
  }
  else
  {
    v10 = v7[1];
    v11 = *(_DWORD *)a3;
    while ( *((_DWORD *)v8 + 4) != v11 )
    {
      if ( v8 == v10 )
        goto LABEL_2;
      v8 = (__int64 *)*v8;
    }
    v9 = v8;
    do
    {
      v12 = (__int64 *)*v8;
      v13 = v8 == v10;
      v8 = (__int64 *)*v8;
    }
    while ( !v13 && v11 == *((_DWORD *)v12 + 4) );
    v6 = v8;
  }
  v14 = 0LL;
  while ( v9 != v6 )
  {
    if ( *((_DWORD *)v9 + 4) != *(_DWORD *)a3 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        *(_DWORD *)&EventDescriptor.Level = 2;
        UserData = off_1803FB278;
        v40 = "foundItr->first == processKey.ProcessId";
        v42 = "FindProcess";
        v43 = 12LL;
        v41 = 40LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        v35 = *(unsigned __int16 *)off_1803FB278;
        v37 = &unk_18039A1F0;
        v36 = 2;
        v38 = 47;
        v39 = 1;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x69,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            v15);
        Microsoft::Diagnostics::TelemetryAssert::Assert(xmmword_180404AF0);
      }
    }
    if ( *((_DWORD *)v9 + 7) != *(_DWORD *)a3 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v52 = "FindProcess";
        v50 = "entry.ProcessId == processKey.ProcessId";
        *(_DWORD *)&v32.Level = 2;
        v44 = off_1803FB278;
        v53 = 12LL;
        v51 = 40LL;
        *(_DWORD *)&v32.Id = 184549376;
        v32.Keyword = 0LL;
        v45 = *(unsigned __int16 *)off_1803FB278;
        v47 = &unk_18039A1F0;
        v46 = 2;
        v48 = 47;
        v49 = 1;
        EventWriteTransfer(RegHandle, &v32, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v44);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x69,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            v16);
        Microsoft::Diagnostics::TelemetryAssert::Assert(xmmword_180404AF0);
      }
    }
    v17 = *((_QWORD *)a3 + 1);
    if ( !v17 )
      goto LABEL_29;
    if ( v17 == v9[6] || v17 == v9[7] )
    {
      if ( !*((_BYTE *)v9 + 24) )
      {
        *a2 = v9;
        goto LABEL_45;
      }
LABEL_29:
      if ( *a2 != (__int64 *)a1[40] )
      {
        v18 = *((_BYTE *)*a2 + 24);
        if ( v18 )
        {
          v19 = *((_BYTE *)v9 + 24);
          if ( v18 == v19 )
          {
            if ( !v19 )
              goto LABEL_35;
            goto LABEL_40;
          }
        }
        else
        {
          if ( *((_BYTE *)v9 + 24) )
            goto LABEL_42;
LABEL_35:
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            v62 = "FindProcess";
            v60 = "processItr->second.OnLru && entry.OnLru";
            *(_DWORD *)&v33.Level = 2;
            v54 = off_1803FB278;
            v63 = 12LL;
            v61 = 40LL;
            *(_DWORD *)&v33.Id = 184549376;
            v33.Keyword = 0LL;
            v55 = *(unsigned __int16 *)off_1803FB278;
            v57 = &unk_18039A1F0;
            v56 = 2;
            v58 = 47;
            v59 = 1;
            EventWriteTransfer(RegHandle, &v33, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v54);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x69,
                (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v20);
            Microsoft::Diagnostics::TelemetryAssert::Assert(xmmword_180404AF0);
          }
LABEL_40:
          if ( (*a2)[6] > (unsigned __int64)v9[6] )
            goto LABEL_42;
        }
      }
      *a2 = v9;
    }
LABEL_42:
    v9 = (__int64 *)*v9;
  }
  v9 = *a2;
LABEL_45:
  if ( v9 != (__int64 *)a1[40] && *((_BYTE *)v9 + 24) )
  {
    v21 = (_QWORD **)a1[47];
    v22 = a1 + 47;
    v29 = 0LL;
    v30 = &v29;
    v23 = *v21;
    if ( *v21 != v21 )
    {
      do
      {
        v24 = (_QWORD *)*v23;
        if ( (__int64 *)v23[2] == *a2 )
        {
          --v22[1];
          v25 = (_QWORD *)*v23;
          *v23 = 0LL;
          v26 = (_QWORD *)v23[1];
          *v26 = v25;
          v25[1] = v26;
          *v30 = v23;
          v22 = a1 + 47;
          v30 = v23;
        }
        v23 = v24;
      }
      while ( v24 != v21 );
      v14 = v29;
    }
    if ( v14 )
    {
      do
      {
        v27 = (_QWORD *)*v14;
        operator delete(v14, 0x18uLL);
        v14 = v27;
      }
      while ( v27 );
    }
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 47,
      *(_QWORD *)a1[47],
      a2);
  }
  return a2;
}
