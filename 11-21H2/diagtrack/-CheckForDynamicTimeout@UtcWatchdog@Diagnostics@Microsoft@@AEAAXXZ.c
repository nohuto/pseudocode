/*
 * XREFs of ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CAE40
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148FD0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x18004603C (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180093578 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800E32A0 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180109920 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x1801336E0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKXZ @ 0x1801383D0 (-load@-$_Atomic_storage@K$03@std@@QEBAKXZ.c)
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x18013B0E0 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 *     ?get@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEBAPEAXXZ @ 0x18015D874 (-get@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@Y.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x180164B4C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180164DB8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??$?0AEAPEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@AEAPEAX@Z @ 0x1801789BC (--$-0AEAPEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Clo.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x180178B48 (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x180178BDC (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801C9940 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801C9940.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x1801C9D1C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801C9D1C.c)
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801C9E14 (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801C9F08 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x1801CA4BC (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801CA4BC.c)
 *     std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x1801CA8A4 (std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Micro.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801CCDBC (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 *     ?_Copy_assign@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1801CD7E8 (-_Copy_assign@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadT.c)
 *     ?_Tidy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801CEAE4 (-_Tidy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find @ 0x1801CED04 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801CED04.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(Microsoft::Diagnostics::UtcWatchdog *this)
{
  const char *v1; // r9
  Microsoft::Diagnostics::LifetimeManager *v2; // rax
  DWORD v3; // eax
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  bool v7; // [rsp+30h] [rbp-238h]
  bool v8; // [rsp+31h] [rbp-237h]
  _BYTE v9[5]; // [rsp+36h] [rbp-232h] BYREF
  char v10; // [rsp+3Bh] [rbp-22Dh] BYREF
  __int16 v11; // [rsp+3Ch] [rbp-22Ch]
  __int16 v12; // [rsp+3Eh] [rbp-22Ah]
  BOOL v13; // [rsp+40h] [rbp-228h]
  BOOL v14; // [rsp+44h] [rbp-224h]
  BOOL v16; // [rsp+4Ch] [rbp-21Ch]
  BOOL v17; // [rsp+50h] [rbp-218h]
  BOOL v18; // [rsp+54h] [rbp-214h]
  BOOL v19; // [rsp+58h] [rbp-210h]
  BOOL v20; // [rsp+5Ch] [rbp-20Ch]
  _QWORD *v21; // [rsp+60h] [rbp-208h] BYREF
  _QWORD *v22; // [rsp+68h] [rbp-200h]
  __int64 *v23; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-1F0h] BYREF
  __int64 v25; // [rsp+80h] [rbp-1E8h]
  __int16 v26; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v27; // [rsp+90h] [rbp-1D8h] BYREF
  struct _CONTEXT *v28; // [rsp+98h] [rbp-1D0h]
  _QWORD v29[2]; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-1B8h] BYREF
  __int64 *v31; // [rsp+B8h] [rbp-1B0h]
  void *v32; // [rsp+C0h] [rbp-1A8h] BYREF
  char *v33; // [rsp+C8h] [rbp-1A0h]
  _QWORD *v34; // [rsp+D0h] [rbp-198h]
  __int64 *v35; // [rsp+D8h] [rbp-190h]
  _QWORD v36[2]; // [rsp+E0h] [rbp-188h] BYREF
  __int64 v37; // [rsp+F0h] [rbp-178h] BYREF
  __int64 *v38; // [rsp+F8h] [rbp-170h]
  _QWORD v39[2]; // [rsp+100h] [rbp-168h] BYREF
  __int64 v40; // [rsp+110h] [rbp-158h]
  _QWORD *v41; // [rsp+118h] [rbp-150h]
  ULONGLONG UbiTimeMillis; // [rsp+120h] [rbp-148h]
  __int16 *v43; // [rsp+128h] [rbp-140h]
  __int64 v44; // [rsp+130h] [rbp-138h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+138h] [rbp-130h]
  __int64 *v46; // [rsp+140h] [rbp-128h]
  __int64 v47; // [rsp+148h] [rbp-120h]
  _QWORD *v48; // [rsp+150h] [rbp-118h]
  __int64 *v49; // [rsp+158h] [rbp-110h]
  __int64 *v50; // [rsp+160h] [rbp-108h]
  __int64 v51; // [rsp+168h] [rbp-100h]
  wil::details::in1diag3 *v52; // [rsp+170h] [rbp-F8h]
  char *v53; // [rsp+178h] [rbp-F0h]
  __int64 *v54; // [rsp+180h] [rbp-E8h]
  __int64 v55; // [rsp+188h] [rbp-E0h]
  __int64 *v56; // [rsp+190h] [rbp-D8h]
  ULONGLONG v57; // [rsp+198h] [rbp-D0h]
  __int64 *v58; // [rsp+1A0h] [rbp-C8h]
  __int64 v59; // [rsp+1A8h] [rbp-C0h]
  __int64 *v60; // [rsp+1B0h] [rbp-B8h]
  struct Microsoft::Diagnostics::ThreadProgressMonitor *v61; // [rsp+1B8h] [rbp-B0h]
  void *v62; // [rsp+1C0h] [rbp-A8h]
  wil::details::in1diag3 *v63; // [rsp+1C8h] [rbp-A0h]
  _QWORD *v64; // [rsp+1D0h] [rbp-98h]
  _BYTE v65[16]; // [rsp+1D8h] [rbp-90h] BYREF
  _BYTE v66[16]; // [rsp+1E8h] [rbp-80h] BYREF
  __int64 *v67; // [rsp+1F8h] [rbp-70h]
  ULONGLONG v68; // [rsp+200h] [rbp-68h]
  ULONGLONG TickCount64; // [rsp+208h] [rbp-60h]
  _BYTE v70[8]; // [rsp+210h] [rbp-58h] BYREF
  void *v71; // [rsp+218h] [rbp-50h] BYREF
  _BYTE v72[40]; // [rsp+220h] [rbp-48h] BYREF
  _BYTE v73[32]; // [rsp+248h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  TickCount64 = GetTickCount64();
  std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
    &v24,
    (__int64)&v10);
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v65, (__int64)this + 416);
  v7 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v65) == 0;
  v63 = retaddr;
  if ( v7 )
    wil::details::in1diag3::_FailFast_Unexpected(
      v63,
      (void *)0x1B4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v1);
  v38 = (__int64 *)((char *)this + 576);
  v64 = (_QWORD *)**((_QWORD **)this + 72);
  v21 = v64;
  std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v21, 0LL);
  v40 = *v38;
  v29[0] = v40;
  std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)v29, 0LL);
  while ( 1 )
  {
    v13 = v21 == (_QWORD *)v29[0];
    v14 = v21 != (_QWORD *)v29[0];
    if ( v21 == (_QWORD *)v29[0] )
      break;
    v41 = v21 + 2;
    v22 = v21 + 2;
    if ( UbiTimeMillis >= v21[159] )
    {
      v2 = Microsoft::Diagnostics::Global::LifetimeManager();
      BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v2);
      v44 = *((unsigned int *)v22 + 308);
      v43 = &v26;
      v11 = *Microsoft::Diagnostics::BBTrace::BBTrace(&v26, 10);
      v12 = v11;
      Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, v11, 0, v44, 0LL);
      v48 = (_QWORD *)std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
                        &v24,
                        v70,
                        v22 + 154);
      v31 = v67;
      v46 = &v24;
      v29[1] = &v24;
      v47 = v24;
      v30 = v24;
      std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v30, &v24);
      v31 = &v30;
      if ( *v48 == v30 )
      {
        v32 = OpenThread(0x1FFFFFu, 0, *((_DWORD *)v22 + 308));
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          &v71,
          &v32);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v72,
          v32);
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
          &v24,
          (__int64)v73,
          (__int64)(v22 + 154),
          (__int64)&v71);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v71);
      }
    }
    v21 = (_QWORD *)*v21;
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v65);
  v49 = &v24;
  v50 = &v24;
  v51 = v25;
  v16 = v25 == 0;
  if ( v25 )
  {
    v3 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 49);
    Sleep(v3);
    v57 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
    v68 = GetTickCount64();
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v39);
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v66, (__int64)this + 416);
    v8 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v66) == 0;
    v52 = retaddr;
    if ( v8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        v52,
        (void *)0x1D2,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v5);
    v33 = (char *)this + 576;
    v34 = v39;
    v53 = (char *)this + 576;
    if ( v39 != (_QWORD *)((char *)this + 576) )
    {
      memset(v9, 0, 1uLL);
      LOBYTE(v4) = v9[0];
      std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Copy_assign(v34, v33, v4);
    }
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v66);
    v35 = v39;
    v54 = *(__int64 **)v39[0];
    v23 = v54;
    std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v23, 0LL);
    v55 = *v35;
    v36[0] = v55;
    std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)v36, 0LL);
    while ( 1 )
    {
      v17 = v23 == (__int64 *)v36[0];
      v9[1] = v23 == (__int64 *)v36[0];
      v18 = v23 != (__int64 *)v36[0];
      v9[2] = v23 != (__int64 *)v36[0];
      if ( v23 == (__int64 *)v36[0] )
        break;
      v56 = v23 + 2;
      v28 = (struct _CONTEXT *)(v23 + 2);
      if ( v57 >= v23[159] )
      {
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
          &v24,
          &v27,
          &v28[1]);
        v58 = &v24;
        v36[1] = &v24;
        v59 = v24;
        v37 = v24;
        std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v37, &v24);
        v60 = &v37;
        v19 = v27 == v37;
        v9[3] = v27 == v37;
        v20 = v27 != v37;
        v9[4] = v27 != v37;
        if ( v27 != v37 )
        {
          v61 = (struct Microsoft::Diagnostics::ThreadProgressMonitor *)(std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v27)
                                                                       + 16);
          v6 = std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v27);
          v62 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(v6 + 8);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(this, v62, v28, v61);
          std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(v39);
          std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___((std::_Fake_proxy_ptr_impl *)&v24);
          return;
        }
      }
      v23 = (__int64 *)*v23;
    }
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(v39);
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___((std::_Fake_proxy_ptr_impl *)&v24);
  }
  else
  {
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___((std::_Fake_proxy_ptr_impl *)&v24);
  }
}
