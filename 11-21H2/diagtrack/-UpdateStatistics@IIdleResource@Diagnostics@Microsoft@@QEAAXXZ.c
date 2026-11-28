/*
 * XREFs of ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180129FC8
 * Callers:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129D34 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802161D0 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18012A444 (--$emplace_back@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Microsoft@@V.c)
 *     ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x18012A504 (-at@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801AA928 (McTemplateU0zq_EventWriteTransfer.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x180216C5C (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x180216E68 (McTemplateU0zqtx_EventWriteTransfer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IIdleResource::UpdateStatistics(Microsoft::Diagnostics::IIdleResource *this)
{
  __int64 v1; // r12
  __int64 v2; // r13
  __int64 v3; // r15
  double v4; // xmm6_8
  double v5; // xmm8_8
  int v7; // edi
  int v8; // esi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // esi
  unsigned int v14; // ecx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // r8
  __int64 *v19; // rdx
  __int64 v20; // rax
  double v21; // xmm7_8
  double v22; // xmm1_8
  double v24; // xmm6_8
  unsigned __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 *v27; // rax
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // r14
  __int64 *v31; // rax
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int128 v35; // [rsp+58h] [rbp-69h] BYREF
  __int64 v36; // [rsp+68h] [rbp-59h]
  __int64 v37; // [rsp+70h] [rbp-51h]
  _QWORD v38[4]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v39[32]; // [rsp+98h] [rbp-29h] BYREF

  v7 = 0;
  LODWORD(v37) = 0;
  *((_QWORD *)this + 1) = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, __int128 *))(*(_QWORD *)this + 8LL))(
         this,
         &v35);
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v26 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _QWORD *))(*(_QWORD *)this + 16LL))(
                        this,
                        v38);
      LOBYTE(v7) = 1;
      if ( v26[3] >= 8uLL )
        v26 = (_QWORD *)*v26;
      McTemplateU0zq_EventWriteTransfer(
        &PerfTrackScenarioProvider_Context,
        &IdleDetection_Sample_Error,
        v26,
        (unsigned int)v8);
    }
    if ( (v7 & 1) != 0 )
    {
      v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38;
      goto LABEL_15;
    }
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    while ( v9 < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this) )
    {
      v16 = std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((char *)this + 32, v9);
      if ( (__int64)(*((_QWORD *)&v35 + 1) - v35) >> 4 <= v9 )
        goto LABEL_46;
      std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample>(v16, v10 + v35);
      ++v9;
      v10 += 16LL;
    }
    v11 = *((_DWORD *)this + 4) + 1;
    *((_DWORD *)this + 4) = v11;
    v12 = *((_QWORD *)this + 4);
    if ( *((_QWORD *)this + 5) == v12 )
    {
LABEL_46:
      std::_Xout_of_range("invalid vector subscript");
      __debugbreak();
      goto LABEL_47;
    }
    if ( *(_QWORD *)(v12 + 32) == 5LL )
    {
      if ( v11 == 5 * (v11 / 5) )
      {
        if ( *((_BYTE *)this + 20) )
          *((_QWORD *)this + 1) = *((_QWORD *)this + 3);
        *((_BYTE *)this + 20) = *((_BYTE *)this + 21);
        *((_BYTE *)this + 21) = 1;
      }
      v5 = 0.0;
      v10 = 0LL;
      v4 = DOUBLE_1_0;
      while ( v10 < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this) )
      {
        v9 = std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((char *)this + 32, v10);
        v17 = *(_QWORD *)(v9 + 32);
        if ( !v17 )
          goto LABEL_16;
        v38[0] = v9;
        v18 = *(__int64 **)(*(_QWORD *)(v9 + 8) + 8 * ((*(_QWORD *)(v9 + 24) + v17 - 1) & (*(_QWORD *)(v9 + 16) - 1LL)));
        v19 = *(__int64 **)(*(_QWORD *)(v9 + 8) + 8 * (*(_QWORD *)(v9 + 24) & (*(_QWORD *)(v9 + 16) - 1LL)));
        v1 = *v18;
        v37 = *v19;
        v3 = v18[1];
        v2 = v19[1];
        v20 = v3 - v2;
        v21 = 0.0;
        if ( v1 - v37 < v3 - v2 )
        {
          if ( v20 )
            v22 = (double)((int)v1 - (int)v37) / (double)(int)v20;
          else
LABEL_47:
            v22 = v4;
          v21 = v4 - v22;
        }
        v5 = v5 + v21;
        if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
        {
          v27 = (__int64 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                             this,
                             v39);
          LODWORD(v29) = (_DWORD)v27;
          v7 |= 2u;
          if ( (unsigned __int64)v27[3] >= 8 )
            v29 = *v27;
          McTemplateU0zqqiiii_EventWriteTransfer(v37, v28, v29, v10, (int)(v21 * 100.0), v37, v2, v1, v3);
        }
        if ( (v7 & 2) != 0 )
        {
          v7 &= ~2u;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
        }
        if ( (*(_QWORD *)(v9 + 32))-- == 1LL )
          *(_QWORD *)(v9 + 24) = 0LL;
        else
          ++*(_QWORD *)(v9 + 24);
        ++v10;
      }
      v13 = (int)(v5 * 100.0);
      v14 = *((_DWORD *)this + 4) % 5u;
      if ( v13 < 0x14 )
      {
        if ( !v14 )
        {
          v24 = (v4 - v5) * 500.0;
          v25 = 0LL;
          if ( v24 >= 9.223372036854776e18 )
          {
            v24 = v24 - 9.223372036854776e18;
            if ( v24 < 9.223372036854776e18 )
              v25 = 0x8000000000000000uLL;
          }
          *((_QWORD *)this + 3) = v25 + (unsigned int)(int)v24;
        }
      }
      else
      {
        *((_BYTE *)this + 20) = 0;
        if ( v14 )
          *((_BYTE *)this + 21) = 0;
      }
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
      {
        v30 = *((_QWORD *)this + 1);
        v31 = (__int64 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                           this,
                           v39);
        LODWORD(v34) = (_DWORD)v31;
        LOBYTE(v7) = v7 | 4;
        if ( (unsigned __int64)v31[3] >= 8 )
          v34 = *v31;
        McTemplateU0zqtx_EventWriteTransfer(v33, v32, v34, v13, v13 < 0x14, v30);
      }
      if ( (v7 & 4) != 0 )
      {
        v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39;
LABEL_15:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v15);
      }
    }
  }
LABEL_16:
  if ( (_QWORD)v35 )
    std::_Deallocate<16,0>((char *)v35, (v36 - v35) & 0xFFFFFFFFFFFFFFF0uLL);
}
