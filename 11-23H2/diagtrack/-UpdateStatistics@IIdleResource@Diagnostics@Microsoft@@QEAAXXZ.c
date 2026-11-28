/*
 * XREFs of ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DE424
 * Callers:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DE194 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180220430 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x1800DE8BC (-at@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAUIdleSample@Diagnostics@Microsoft@@@Z @ 0x18014D924 (--$emplace_back@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Microsoft@@V.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801AC1C0 (McTemplateU0zq_EventWriteTransfer.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x180220EEC (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x1802210F8 (McTemplateU0zqtx_EventWriteTransfer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IIdleResource::UpdateStatistics(Microsoft::Diagnostics::IIdleResource *this)
{
  __int64 v1; // r13
  double v2; // xmm6_8
  double v3; // xmm8_8
  int v5; // edi
  int v6; // esi
  unsigned __int64 v7; // rsi
  char *v8; // r12
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  unsigned int v11; // ecx
  unsigned int v12; // esi
  unsigned int v13; // ecx
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 *v18; // r9
  __int64 *v19; // rdx
  __int64 v20; // rax
  double v21; // xmm7_8
  double v22; // xmm1_8
  double v23; // xmm6_8
  unsigned __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 *v26; // rax
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // r14
  __int64 *v30; // rax
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int128 v34; // [rsp+58h] [rbp-49h] BYREF
  __int64 v35; // [rsp+68h] [rbp-39h]
  __int64 v36; // [rsp+70h] [rbp-31h]
  __int64 v37; // [rsp+78h] [rbp-29h]
  _BYTE v38[32]; // [rsp+80h] [rbp-21h] BYREF

  v5 = 0;
  LODWORD(v36) = 0;
  *((_QWORD *)this + 1) = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, __int128 *))(*(_QWORD *)this + 8LL))(
         this,
         &v34);
  if ( v6 < 0 )
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v25 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this
                                                                                                  + 16LL))(
                        this,
                        v38);
      LOBYTE(v5) = 1;
      if ( v25[3] >= 8uLL )
        v25 = (_QWORD *)*v25;
      McTemplateU0zq_EventWriteTransfer(
        &PerfTrackScenarioProvider_Context,
        &IdleDetection_Sample_Error,
        v25,
        (unsigned int)v6);
    }
    v14 = (v5 & 1) == 0;
LABEL_14:
    if ( !v14 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    goto LABEL_16;
  }
  v7 = 0LL;
  v8 = (char *)this + 32;
  v9 = 0LL;
  v10 = 0LL;
  while ( v7 < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this) )
  {
    if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3) <= v7
      || (__int64)(*((_QWORD *)&v34 + 1) - v34) >> 4 <= v7 )
    {
      goto LABEL_46;
    }
    std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample>(
      *(_QWORD *)v8 + v9,
      v34 + v10);
    ++v7;
    v10 += 16LL;
    v9 += 40LL;
  }
  v11 = *((_DWORD *)this + 4) + 1;
  *((_DWORD *)this + 4) = v11;
  if ( *((_QWORD *)this + 5) == *((_QWORD *)this + 4) )
  {
LABEL_46:
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
    goto LABEL_47;
  }
  if ( *(_QWORD *)(*(_QWORD *)v8 + 32LL) == 5LL )
  {
    if ( v11 == 5 * (v11 / 5) )
    {
      if ( *((_BYTE *)this + 20) )
        *((_QWORD *)this + 1) = *((_QWORD *)this + 3);
      *((_BYTE *)this + 20) = *((_BYTE *)this + 21);
      *((_BYTE *)this + 21) = 1;
    }
    v3 = 0.0;
    v9 = 0LL;
    v2 = DOUBLE_1_0;
    while ( v9 < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this) )
    {
      v7 = std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((char *)this + 32, v9);
      v15 = *(_QWORD *)(v7 + 32);
      if ( !v15 )
        goto LABEL_16;
      v16 = (*(_QWORD *)(v7 + 16) - 1LL) & (*(_QWORD *)(v7 + 24) + v15 - 1);
      v17 = *(_QWORD *)(v7 + 8);
      v18 = *(__int64 **)(v17 + 8 * v16);
      v19 = *(__int64 **)(v17 + 8 * (*(_QWORD *)(v7 + 24) & (*(_QWORD *)(v7 + 16) - 1LL)));
      v1 = *v18;
      v37 = *v19;
      v10 = v18[1];
      v36 = v19[1];
      v20 = v10 - v36;
      v21 = 0.0;
      if ( v1 - v37 < v10 - v36 )
      {
        if ( v20 )
          v22 = (double)((int)v1 - (int)v37) / (double)(int)v20;
        else
LABEL_47:
          v22 = v2;
        v21 = v2 - v22;
      }
      v3 = v3 + v21;
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
      {
        v26 = (__int64 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                           this,
                           v38);
        LODWORD(v28) = (_DWORD)v26;
        v5 |= 2u;
        if ( (unsigned __int64)v26[3] >= 8 )
          v28 = *v26;
        McTemplateU0zqqiiii_EventWriteTransfer(v37, v27, v28, v9, (int)(v21 * 100.0), v37, v36, v1, v10);
      }
      if ( (v5 & 2) != 0 )
      {
        v5 &= ~2u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
      }
      v14 = (*(_QWORD *)(v7 + 32))-- == 1LL;
      if ( v14 )
        *(_QWORD *)(v7 + 24) = 0LL;
      else
        ++*(_QWORD *)(v7 + 24);
      ++v9;
    }
    v12 = (int)(v3 * 100.0);
    v13 = *((_DWORD *)this + 4) % 5u;
    if ( v12 < 0x14 )
    {
      if ( !v13 )
      {
        v23 = (v2 - v3) * 500.0;
        v24 = 0LL;
        if ( v23 >= 9.223372036854776e18 )
        {
          v23 = v23 - 9.223372036854776e18;
          if ( v23 < 9.223372036854776e18 )
            v24 = 0x8000000000000000uLL;
        }
        *((_QWORD *)this + 3) = v24 + (unsigned int)(int)v23;
      }
    }
    else
    {
      *((_BYTE *)this + 20) = 0;
      if ( v13 )
        *((_BYTE *)this + 21) = 0;
    }
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v29 = *((_QWORD *)this + 1);
      v30 = (__int64 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                         this,
                         v38);
      LODWORD(v33) = (_DWORD)v30;
      LOBYTE(v5) = v5 | 4;
      if ( (unsigned __int64)v30[3] >= 8 )
        v33 = *v30;
      McTemplateU0zqtx_EventWriteTransfer(v32, v31, v33, v12, v12 < 0x14, v29);
    }
    v14 = (v5 & 4) == 0;
    goto LABEL_14;
  }
LABEL_16:
  if ( (_QWORD)v34 )
    std::_Deallocate<16,0>((char *)v34, (v35 - v34) & 0xFFFFFFFFFFFFFFF0uLL);
}
