/*
 * XREFs of _lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_::operator() @ 0x18006015C
 * Callers:
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x18005F820 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     wil::details::lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___::_lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___ @ 0x18006013C (wil--details--lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___--_lambda_call__lambda_8d38.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_::operator()(_QWORD *a1)
{
  const WCHAR *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rax
  const WCHAR *v5; // r8
  int *v6; // rcx
  _QWORD *v7; // r9
  int v8; // edx
  _DWORD *v9; // rcx
  unsigned __int16 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  int v14; // ecx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-B0h] BYREF
  void *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  void *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  _DWORD *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  _QWORD *v28; // [rsp+A0h] [rbp-60h]
  _DWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  const WCHAR *v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  const WCHAR *v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]

  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x400000002LL) != 0
    && (qword_18044F240 & 0x400000002LL) == qword_18044F240 )
  {
    v2 = (const WCHAR *)a1[3];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    v3 = (_QWORD *)*a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v19);
    v5 = (const WCHAR *)v4;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v5 = *(const WCHAR **)v4;
    v6 = (int *)a1[2];
    v7 = v3 + 3;
    v15 = 0;
    v8 = *v6;
    v9 = (_DWORD *)a1[1];
    v16 = v8;
    v17[0] = *v9;
    v10 = 2 * v3[5];
    if ( v3[6] >= 8uLL )
      v7 = (_QWORD *)*v7;
    v11 = -1LL;
    if ( v2 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v2[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v2 = &LocaleName;
      v13 = 2;
    }
    v39 = v2;
    v40 = v13;
    v41 = 0;
    if ( v5 )
    {
      do
        ++v11;
      while ( v5[v11] );
      v14 = 2 * v11 + 2;
    }
    else
    {
      v5 = &LocaleName;
      v14 = 2;
    }
    v37 = v14;
    v34 = &v15;
    v36 = v5;
    v32 = &v16;
    v28 = v7;
    v30 = v17;
    v38 = 0;
    v26 = v29;
    v29[0] = v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18044F230;
    v35 = 4LL;
    v33 = 4LL;
    v31 = 4LL;
    v27 = 2LL;
    v29[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000002LL;
    v21 = *(unsigned __int16 *)off_18044F230;
    v23 = &unk_1803F325C;
    v22 = 2;
    v24 = 107;
    v25 = 1;
    v17[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  }
}
