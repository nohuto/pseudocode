/*
 * XREFs of _lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_::operator() @ 0x180126064
 * Callers:
 *     wil::details::lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___::_lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___ @ 0x180126044 (wil--details--lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___--_lambda_call__lambda_8d38.c)
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180249720 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_::operator()(_QWORD *a1)
{
  const WCHAR *v2; // rbx
  _QWORD *v3; // rsi
  const WCHAR *v4; // rax
  int *v5; // rcx
  _QWORD *v6; // r10
  int v7; // edx
  int *v8; // rcx
  bool v9; // cf
  ULONGLONG v10; // r9
  unsigned __int16 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r8d
  int v15; // edx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-B0h]
  _BYTE v21[40]; // [rsp+58h] [rbp-A8h] BYREF
  void *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+8Ch] [rbp-74h]
  void *v25; // [rsp+90h] [rbp-70h]
  int v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+9Ch] [rbp-64h]
  _DWORD *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  _QWORD *v30; // [rsp+B0h] [rbp-50h]
  _DWORD v31[2]; // [rsp+B8h] [rbp-48h] BYREF
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  const WCHAR *v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  const WCHAR *v41; // [rsp+100h] [rbp+0h]
  int v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+10Ch] [rbp+Ch]

  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x400000002LL) != 0
    && (qword_1803FB288 & 0x400000002LL) == qword_1803FB288 )
  {
    v2 = (const WCHAR *)a1[3];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    v3 = (_QWORD *)*a1;
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v21);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    v5 = (int *)a1[2];
    v6 = v3 + 3;
    v16 = 0;
    v7 = *v5;
    v8 = (int *)a1[1];
    v17 = v7;
    v18 = *v8;
    v9 = v3[6] < 8uLL;
    v10 = v3[5];
    EventDescriptor.Keyword = v10;
    if ( !v9 )
      v6 = (_QWORD *)*v6;
    v11 = 2 * v10;
    v12 = -1LL;
    if ( v2 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v2[v13] );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v2 = &LocaleName;
      v14 = 2;
    }
    v41 = v2;
    v42 = v14;
    v43 = 0;
    if ( v4 )
    {
      do
        ++v12;
      while ( v4[v12] );
      v15 = 2 * v12 + 2;
    }
    else
    {
      v4 = &LocaleName;
      v15 = 2;
    }
    v38 = v4;
    v39 = v15;
    v36 = &v16;
    v40 = 0;
    v34 = &v17;
    v37 = 4LL;
    v32 = &v18;
    v28 = v31;
    v31[0] = v11;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1803FB278;
    v35 = 4LL;
    v33 = 4LL;
    v29 = 2LL;
    v30 = v6;
    v31[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000002LL;
    v23 = *(unsigned __int16 *)off_1803FB278;
    v25 = &unk_1803A872B;
    v24 = 2;
    v26 = 107;
    v27 = 1;
    v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
}
