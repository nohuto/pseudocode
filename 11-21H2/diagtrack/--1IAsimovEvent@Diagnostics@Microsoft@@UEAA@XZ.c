/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003F4B8
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268060 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0 @ 0x180316FD2 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040550 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180179268 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x180267EB8 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  void *v19; // rbx
  HANDLE ProcessHeap; // rax
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  char *v24; // rcx
  char *v25; // rcx
  char *v26; // rcx
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rcx
  char *v31; // rcx
  char *v32; // rcx
  char *v33; // rcx
  char *v34; // r8
  char *v35; // rcx
  char *v36; // r8
  char *v37; // r8
  char *v38; // r8
  char *v39; // r8
  char *v40; // r8
  char *v41; // r8
  char *v42; // r8
  char *v43; // r8
  char *v44; // r8
  char *v45; // r8
  char *v46; // r8

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v4 = *((_QWORD *)this + 76);
  if ( v4 >= 8 )
  {
    v21 = (char *)*((_QWORD *)this + 73);
    v22 = 2 * v4 + 2;
    if ( v22 >= 0x1000 )
    {
      v22 += 39LL;
      v34 = (char *)*((_QWORD *)v21 - 1);
      v35 = (char *)(v21 - v34);
      if ( (unsigned __int64)(v35 - 8) > 0x1F )
        goto LABEL_73;
      v21 = v34;
    }
    operator delete(v21, v22);
  }
  v1 = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  v2 = 7LL;
  *((_QWORD *)this + 76) = 7LL;
  *((_WORD *)this + 292) = 0;
  v5 = *((_QWORD *)this + 69);
  if ( v5 )
    goto LABEL_74;
  while ( 1 )
  {
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 68);
    if ( v6 )
    {
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 66);
    if ( v7 )
    {
      if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char *)this + 496);
    `eh vector destructor iterator'(
      (char *)this + 416,
      0x10uLL,
      5uLL,
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
    v8 = *((_QWORD *)this + 51);
    if ( v8 >= 8 )
    {
      v22 = 2 * v8 + 2;
      v23 = (char *)*((_QWORD *)this + 48);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v36 = (char *)*((_QWORD *)v23 - 1);
        v35 = (char *)(v23 - v36);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v23 = v36;
      }
      operator delete(v23, v22);
    }
    *((_QWORD *)this + 50) = v1;
    *((_QWORD *)this + 51) = v2;
    *((_WORD *)this + 192) = v1;
    v9 = *((_QWORD *)this + 47);
    if ( v9 >= 8 )
    {
      v22 = 2 * v9 + 2;
      v24 = (char *)*((_QWORD *)this + 44);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v37 = (char *)*((_QWORD *)v24 - 1);
        v35 = (char *)(v24 - v37);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v24 = v37;
      }
      operator delete(v24, v22);
    }
    *((_QWORD *)this + 46) = v1;
    *((_QWORD *)this + 47) = v2;
    *((_WORD *)this + 176) = v1;
    v10 = *((_QWORD *)this + 43);
    if ( v10 >= 8 )
    {
      v22 = 2 * v10 + 2;
      v25 = (char *)*((_QWORD *)this + 40);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v38 = (char *)*((_QWORD *)v25 - 1);
        v35 = (char *)(v25 - v38);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v25 = v38;
      }
      operator delete(v25, v22);
    }
    *((_QWORD *)this + 42) = v1;
    *((_QWORD *)this + 43) = v2;
    *((_WORD *)this + 160) = v1;
    v11 = *((_QWORD *)this + 39);
    if ( v11 >= 8 )
    {
      v22 = 2 * v11 + 2;
      v26 = (char *)*((_QWORD *)this + 36);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v39 = (char *)*((_QWORD *)v26 - 1);
        v35 = (char *)(v26 - v39);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v26 = v39;
      }
      operator delete(v26, v22);
    }
    *((_QWORD *)this + 38) = v1;
    *((_QWORD *)this + 39) = v2;
    *((_WORD *)this + 144) = v1;
    v12 = *((_QWORD *)this + 31);
    if ( v12 >= 8 )
    {
      v22 = 2 * v12 + 2;
      v27 = (char *)*((_QWORD *)this + 28);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v40 = (char *)*((_QWORD *)v27 - 1);
        v35 = (char *)(v27 - v40);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v27 = v40;
      }
      operator delete(v27, v22);
    }
    *((_QWORD *)this + 30) = v1;
    *((_QWORD *)this + 31) = v2;
    *((_WORD *)this + 112) = v1;
    v13 = *((_QWORD *)this + 27);
    if ( v13 >= 8 )
    {
      v22 = 2 * v13 + 2;
      v28 = (char *)*((_QWORD *)this + 24);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v41 = (char *)*((_QWORD *)v28 - 1);
        v35 = (char *)(v28 - v41);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v28 = v41;
      }
      operator delete(v28, v22);
    }
    *((_QWORD *)this + 26) = v1;
    *((_QWORD *)this + 27) = v2;
    *((_WORD *)this + 96) = v1;
    v14 = *((_QWORD *)this + 23);
    if ( v14 >= 8 )
    {
      v22 = 2 * v14 + 2;
      v29 = (char *)*((_QWORD *)this + 20);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v42 = (char *)*((_QWORD *)v29 - 1);
        v35 = (char *)(v29 - v42);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v29 = v42;
      }
      operator delete(v29, v22);
    }
    *((_QWORD *)this + 22) = v1;
    *((_QWORD *)this + 23) = v2;
    *((_WORD *)this + 80) = v1;
    v15 = *((_QWORD *)this + 19);
    if ( v15 >= 8 )
    {
      v22 = 2 * v15 + 2;
      v30 = (char *)*((_QWORD *)this + 16);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v43 = (char *)*((_QWORD *)v30 - 1);
        v35 = (char *)(v30 - v43);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v30 = v43;
      }
      operator delete(v30, v22);
    }
    *((_QWORD *)this + 18) = v1;
    *((_QWORD *)this + 19) = v2;
    *((_WORD *)this + 64) = v1;
    v16 = *((_QWORD *)this + 15);
    if ( v16 >= 8 )
    {
      v22 = 2 * v16 + 2;
      v31 = (char *)*((_QWORD *)this + 12);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v44 = (char *)*((_QWORD *)v31 - 1);
        v35 = (char *)(v31 - v44);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v31 = v44;
      }
      operator delete(v31, v22);
    }
    *((_QWORD *)this + 14) = v1;
    *((_QWORD *)this + 15) = v2;
    *((_WORD *)this + 48) = v1;
    v17 = *((_QWORD *)this + 11);
    if ( v17 >= 8 )
    {
      v22 = 2 * v17 + 2;
      v32 = (char *)*((_QWORD *)this + 8);
      if ( v22 >= 0x1000 )
      {
        v22 += 39LL;
        v45 = (char *)*((_QWORD *)v32 - 1);
        v35 = (char *)(v32 - v45);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_73;
        v32 = v45;
      }
      operator delete(v32, v22);
    }
    *((_QWORD *)this + 10) = v1;
    *((_QWORD *)this + 11) = v2;
    *((_WORD *)this + 32) = v1;
    v18 = *((_QWORD *)this + 7);
    if ( v18 < 8 )
      goto LABEL_22;
    v22 = 2 * v18 + 2;
    v33 = (char *)*((_QWORD *)this + 4);
    if ( v22 < 0x1000 )
      goto LABEL_48;
    v22 += 39LL;
    v46 = (char *)*((_QWORD *)v33 - 1);
    v35 = (char *)(v33 - v46);
    if ( (unsigned __int64)(v35 - 8) <= 0x1F )
      break;
LABEL_73:
    _o__invalid_parameter_noinfo_noreturn(v35, v22);
    __debugbreak();
LABEL_74:
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(v5, *((_QWORD *)this + 70));
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 69),
      16 * ((__int64)(*((_QWORD *)this + 71) - *((_QWORD *)this + 69)) >> 4));
    *((_QWORD *)this + 69) = v1;
    *((_QWORD *)this + 70) = v1;
    *((_QWORD *)this + 71) = v1;
  }
  v33 = v46;
LABEL_48:
  operator delete(v33, v22);
LABEL_22:
  *((_QWORD *)this + 6) = v1;
  *((_QWORD *)this + 7) = v2;
  *((_WORD *)this + 16) = v1;
  v19 = (void *)*((_QWORD *)this + 1);
  if ( v19 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v19);
  }
}
