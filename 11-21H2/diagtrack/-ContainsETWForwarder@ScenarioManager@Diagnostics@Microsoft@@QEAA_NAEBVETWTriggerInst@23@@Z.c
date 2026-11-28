/*
 * XREFs of ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B92E0
 * Callers:
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B7988 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // r14
  char v5; // si
  __int64 v6; // rax
  __int64 *v7; // rbp
  __int64 *v8; // rax
  __int64 *v9; // rbx
  int v10; // edi
  char *v11; // rdx
  char *v12; // rcx
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r8
  _QWORD *v15; // rax
  unsigned __int64 v16; // r10
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  signed __int64 v20; // rdx
  int v22; // ecx
  char *v23; // [rsp+20h] [rbp-58h]
  char v24; // [rsp+28h] [rbp-50h]
  _QWORD v25[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-38h]
  unsigned __int64 v27; // [rsp+48h] [rbp-30h]

  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  v23 = (char *)this + 144;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  v5 = 1;
  v24 = 1;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 80LL))(v6, v25);
  v7 = (__int64 *)*((_QWORD *)this + 28);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  v10 = -1;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v11 = (char *)(v8 + 4);
    v12 = (char *)v25;
    if ( v27 >= 8 )
      v12 = (char *)v25[0];
    v13 = v8[6];
    if ( (unsigned __int64)v8[7] >= 8 )
      v11 = *(char **)v11;
    v14 = v26;
    if ( v26 >= v13 )
      v14 = v8[6];
    if ( v14 )
    {
      v19 = v11 - v12;
      while ( 1 )
      {
        if ( *(_WORD *)&v12[v19] < *(_WORD *)v12 )
        {
          v22 = -1;
          goto LABEL_38;
        }
        if ( *(_WORD *)&v12[v19] > *(_WORD *)v12 )
          break;
        if ( v14 == 1 )
          goto LABEL_10;
        --v14;
        v12 += 2;
      }
      v22 = 1;
LABEL_38:
      if ( v22 < 0 )
        goto LABEL_39;
LABEL_11:
      v9 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
LABEL_10:
      if ( v13 >= v26 )
        goto LABEL_11;
LABEL_39:
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_35;
  v15 = v9 + 4;
  v16 = v9[6];
  if ( (unsigned __int64)v9[7] >= 8 )
    v15 = (_QWORD *)*v15;
  v17 = (char *)v25;
  if ( v27 >= 8 )
    v17 = (char *)v25[0];
  v18 = v9[6];
  if ( v16 >= v26 )
    v18 = v26;
  if ( v18 )
  {
    v20 = v17 - (char *)v15;
    while ( *(_WORD *)((char *)v15 + v20) >= *(_WORD *)v15 )
    {
      if ( *(_WORD *)((char *)v15 + v20) > *(_WORD *)v15 )
      {
        v10 = 1;
        break;
      }
      if ( v18 == 1 )
        goto LABEL_20;
      --v18;
      v15 = (_QWORD *)((char *)v15 + 2);
    }
    if ( v10 < 0 )
      goto LABEL_35;
LABEL_21:
    if ( v9 == v7 )
      goto LABEL_35;
  }
  else
  {
LABEL_20:
    if ( v26 >= v16 )
      goto LABEL_21;
LABEL_35:
    v5 = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  _Mtx_unlock(v4);
  return v5;
}
