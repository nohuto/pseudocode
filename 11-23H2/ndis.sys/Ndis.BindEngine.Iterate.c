/*
 * XREFs of ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??0Filter@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@PEBUNDIS_BIND_FILTER_LINK@@AEBU_GUID@@@Z
 *     ??0Miniport@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 *     ??1Filter@BindingMetrics@@QEAA@XZ
 *     ??1KLockHolder@@QEAA@XZ
 *     ??1Miniport@BindingMetrics@@QEAA@XZ
 *     ??1NDIS_RESTART_INFORMATION@@QEAA@XZ
 *     ??1Protocol@BindingMetrics@@QEAA@XZ
 *     ??_G?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ApplyRules@BindEngine@Ndis@@AEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisMBeginNormalMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMPauseMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRecalculateMiniportStackAfterBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPauseFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisPauseProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisPostProcessRestartParametersAfterFilters@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPostProcessRestartParametersAfterMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPostProcessRestartParametersAfterProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindEngine::Iterate(Ndis::BindEngine *this, const struct _GUID *a2)
{
  _NDIS_MINIPORT_BLOCK *m_miniport; // rdi
  struct _NDIS_MINIPORT_BLOCK *v5; // rdx
  _NDIS_MINIPORT_BLOCK *v6; // r14
  unsigned __int64 v7; // rsi
  __int64 m_numElements; // r15
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // rax
  NDIS_BIND_PROTOCOL_LINK *value; // rdi
  _NDIS_MINIPORT_BLOCK *v11; // r8
  __int64 v12; // r9
  struct _NDIS_MINIPORT_BLOCK *v13; // rdx
  __int64 v14; // rdi
  unsigned __int64 v15; // r14
  _NDIS_MINIPORT_BLOCK *v16; // r8
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v17; // rax
  NDIS_BIND_FILTER_LINK *v18; // rsi
  _NDIS_MINIPORT_BLOCK *v19; // r8
  _NDIS_MINIPORT_BLOCK *v20; // r15
  unsigned __int64 v21; // rdi
  __int64 v22; // r12
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v23; // rsi
  Ndis::BindState *p_BindState; // rcx
  int v25; // eax
  __int64 v26; // r9
  struct _NDIS_MINIPORT_BLOCK *v27; // rdx
  __int64 v28; // rdi
  unsigned __int64 v29; // rsi
  _NDIS_MINIPORT_BLOCK *v30; // r8
  struct NDIS_BIND_FILTER_LINK *v31; // r14
  int v32; // eax
  _NDIS_MINIPORT_BLOCK *v33; // rdi
  unsigned __int64 v34; // rsi
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v35; // rax
  struct NDIS_BIND_FILTER_LINK *v36; // r14
  __int64 v37; // r15
  unsigned __int64 v38; // rsi
  unsigned int v39; // edx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v40; // rax
  NDIS_BIND_LINK_BASE *v41; // r14
  int v42; // eax
  __int64 v43; // r8
  struct _NDIS_MINIPORT_BLOCK *v44; // rdx
  int v45; // eax
  _NDIS_MINIPORT_BLOCK *v46; // r8
  struct _NDIS_MINIPORT_BLOCK *v47; // rdx
  struct _NDIS_MINIPORT_BLOCK *v49; // rdx
  _NDIS_MINIPORT_BLOCK *v50; // r8
  _NDIS_MINIPORT_BLOCK *v51; // r8
  unsigned __int64 v52; // rdi
  __int64 v53; // rsi
  int v54; // eax
  __int64 v55; // r8
  _NDIS_MINIPORT_BLOCK *v56; // r14
  unsigned __int64 v57; // rdi
  __int64 v58; // r12
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v59; // r15
  __int64 v60; // rsi
  int v61; // eax
  struct _NDIS_MINIPORT_BLOCK *v62; // rdx
  _NDIS_MINIPORT_BLOCK *v63; // r8
  struct _NDIS_MINIPORT_BLOCK *v64; // rdx
  __int64 v65; // rdi
  Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> >,1> *p_Filters; // rsi
  unsigned __int64 v67; // rbx
  NDIS_BIND_FILTER_LINK **v68; // rdx
  __int64 v69; // rsi
  _NDIS_MINIPORT_BLOCK *v70; // r8
  _NDIS_MINIPORT_BLOCK *v71; // r14
  struct _NDIS_MINIPORT_BLOCK *v72; // rdx
  struct _NDIS_MINIPORT_BLOCK *v73; // rdx
  struct _NDIS_MINIPORT_BLOCK *v74; // rdx
  struct _NDIS_MINIPORT_BLOCK *v75; // rdx
  struct _NDIS_MINIPORT_BLOCK *v76; // rdx
  KLockHolder v77; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v78[7]; // [rsp+58h] [rbp-A8h] BYREF
  struct NDIS_RESTART_INFORMATION v79; // [rsp+90h] [rbp-70h] BYREF

  *(_QWORD *)&v79.FilterInstanceBuffer.m_bufferSize = 0LL;
  v79.FilterInstanceBuffer._p = 0LL;
  memset(&v79, 0, 104);
  v77.m_State = Unlocked;
  v77.m_Region.m_Entered = 0;
  v77.m_Lock = &this->m_lock;
  memset(&v79.RssCaps, 0, sizeof(v79.RssCaps));
  memset(&v79.ProtocolParameters, 0, 60);
  KLockHolder::AcquireExclusive(&v77);
  this->m_isDirty = 0;
  KLockHolder::ReleaseExclusive(&v77);
  m_miniport = this->m_miniport;
  if ( this->m_miniport->InitMode && m_miniport->InitModeNotNeededAnymore )
  {
    ndisMBeginNormalMode(this->m_miniport);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&m_miniport->BindEngine.m_lock, 0);
    m_miniport->BindEngine.m_isDirty = 1;
    Ndis::BindEngine::EndPolicyUpdates(&m_miniport->BindEngine, v75);
  }
  KLockHolder::AcquireExclusive(&v77);
  this->m_currentOperation = 0LL;
  Ndis::BindEngine::ApplyRules(this, v5);
  if ( this->m_isDirty )
  {
    goto LABEL_57;
  }
  v6 = this->m_miniport;
  v7 = 0LL;
  m_numElements = this->m_miniport->Bindings.Protocols.m_numElements;
  while ( v7 != m_numElements )
  {
    if ( v7 >= v6->Bindings.Protocols.m_numElements )
    {
      goto LABEL_102;
    }
    p = v6->Bindings.Protocols._p;
    value = p[v7].__ptr_.__value_;
    if ( (value->BindState.PretendBindingActive || value->BindState.m_bindContext.m_numElements)
      && value->BindState.m_pauseReasons
      && value->BindState.m_actualPauseState == DatapathRunning )
    {
      v11 = this->m_miniport;
      v12 = (__int64)p[v7].__ptr_.__value_;
      this->m_currentOperation = (NDIS_BIND_LINK_BASE *)value;
      BindingMetrics::Filter::Filter((__int64)v78, 1, (__int64)v11, v12, (__int64)a2);
      KLockHolder::ReleaseExclusive(&v77);
      ndisPauseProtocol(this->m_miniport, value);
      KLockHolder::AcquireExclusive(&v77);
      this->m_currentOperation = 0LL;
      Ndis::BindEngine::ApplyRules(this, v13);
      if ( this->m_isDirty )
      {
LABEL_56:
        BindingMetrics::Protocol::~Protocol(v78);
        goto LABEL_57;
      }
      BindingMetrics::Protocol::~Protocol(v78);
    }
    ++v7;
  }
  v14 = this->m_miniport->Bindings.Filters.m_numElements;
  if ( this->m_miniport->Bindings.Filters.m_numElements )
  {
    v15 = v14 - 1;
    do
    {
      v16 = this->m_miniport;
      if ( v15 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        goto LABEL_102;
      }
      v17 = v16->Bindings.Filters._p;
      v18 = v17[v15].__ptr_.__value_;
      if ( (v18->BindState.PretendBindingActive || v18->BindState.m_bindContext.m_numElements)
        && v18->BindState.m_pauseReasons
        && v18->BindState.m_actualPauseState == DatapathRunning )
      {
        v26 = (__int64)v17[v15].__ptr_.__value_;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v18;
        BindingMetrics::Filter::Filter((__int64)v78, 1, (__int64)v16, v26, (__int64)a2);
        KLockHolder::ReleaseExclusive(&v77);
        ndisPauseFilter(this->m_miniport, v18);
        KLockHolder::AcquireExclusive(&v77);
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v27);
        if ( this->m_isDirty )
        {
LABEL_53:
          BindingMetrics::Filter::~Filter(v78);
          goto LABEL_57;
        }
        BindingMetrics::Filter::~Filter(v78);
      }
      --v15;
      --v14;
    }
    while ( v14 );
  }
  v19 = this->m_miniport;
  if ( this->m_miniport->Bindings.Miniport.m_pauseReasons
    && v19->Bindings.Miniport.m_actualPauseState == DatapathRunning )
  {
    BindingMetrics::Miniport::Miniport((__int64)v78, 1, (__int64)v19, (__int64)a2);
    KLockHolder::ReleaseExclusive(&v77);
    ndisMPauseMiniport(this->m_miniport);
    KLockHolder::AcquireExclusive(&v77);
    this->m_currentOperation = 0LL;
    Ndis::BindEngine::ApplyRules(this, v49);
    if ( this->m_isDirty )
    {
LABEL_98:
      BindingMetrics::Miniport::~Miniport(v78);
LABEL_57:
      KLockHolder::~KLockHolder(&v77);
      NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v79);
      return 1;
    }
    BindingMetrics::Miniport::~Miniport(v78);
  }
  v20 = this->m_miniport;
  v21 = 0LL;
  v22 = this->m_miniport->Bindings.Protocols.m_numElements;
  while ( v21 != v22 )
  {
    if ( v21 >= v20->Bindings.Protocols.m_numElements )
    {
      goto LABEL_102;
    }
    v23 = v20->Bindings.Protocols._p;
    p_BindState = &v23[v21].__ptr_.__value_->BindState;
    if ( p_BindState->m_unbindReasons )
    {
      v25 = 0;
      if ( !p_BindState->PretendBindingActive )
      {
        LOBYTE(v25) = p_BindState->m_bindContext.m_numElements == 0;
      }
      if ( !v25 )
      {
        if ( Ndis::BindState::SetSource(p_BindState, RemoveBindSource, UnsolicitedOpen)
          && (unsigned __int8)byte_1C00F5443 >= 4u
          && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v23[v21].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_,
            0x1Cu,
            0xAu,
            (LPGUID)&WPP_2e89932a50af35deab5418396cb84628_Traceguids,
            &v23[v21].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length,
            v23[v21].__ptr_.__value_->BindState.Miniport);
        }
        v69 = (__int64)v23[v21].__ptr_.__value_;
        v70 = this->m_miniport;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v69;
        BindingMetrics::Filter::Filter((__int64)v78, 2, (__int64)v70, v69, (__int64)a2);
        KLockHolder::ReleaseExclusive(&v77);
        v71 = this->m_miniport;
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v69 + 80) + 40LL) + 56LL) < 6u )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)&v71->BindEngine.m_lock, 0);
          *(_DWORD *)(v69 + 40) = 0;
          Ndis::BindEngine::EndPolicyUpdates(&v71->BindEngine, v76);
        }
        *(_BYTE *)(v69 + 9) = 0;
        ndisUnbindEachProtocolOpenOnMiniport(v71, (struct NDIS_BIND_PROTOCOL_LINK *)v69);
        KLockHolder::AcquireExclusive(&v77);
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v72);
        if ( this->m_isDirty )
        {
          goto LABEL_56;
        }
        BindingMetrics::Protocol::~Protocol(v78);
      }
    }
    ++v21;
  }
  v28 = this->m_miniport->Bindings.Filters.m_numElements;
  if ( this->m_miniport->Bindings.Filters.m_numElements )
  {
    v29 = v28 - 1;
    while ( 1 )
    {
      v30 = this->m_miniport;
      if ( v29 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        break;
      }
      v31 = v30->Bindings.Filters._p[v29].__ptr_.__value_;
      if ( v31->BindState.m_unbindReasons )
      {
        v32 = 0;
        if ( !v31->BindState.PretendBindingActive )
        {
          LOBYTE(v32) = v31->BindState.m_bindContext.m_numElements == 0;
        }
        if ( !v32 )
        {
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v31;
          BindingMetrics::Filter::Filter((__int64)v78, 5, (__int64)v30, (__int64)v31, (__int64)a2);
          KLockHolder::ReleaseExclusive(&v77);
          ndisDetachFilter(this->m_miniport, v31);
          KLockHolder::AcquireExclusive(&v77);
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v73);
          if ( this->m_isDirty )
          {
            goto LABEL_53;
          }
          BindingMetrics::Filter::~Filter(v78);
        }
      }
      --v29;
      if ( !--v28 )
      {
        goto LABEL_42;
      }
    }
LABEL_102:
    __fastfail(5u);
  }
LABEL_42:
  v33 = this->m_miniport;
  v34 = 0LL;
  if ( this->m_miniport->Bindings.Filters.m_numElements )
  {
    while ( v34 < v33->Bindings.Filters.m_numElements )
    {
      v35 = v33->Bindings.Filters._p;
      v36 = v35[v34].__ptr_.__value_;
      if ( !v36->BindState.m_unbindReasons )
      {
        LOBYTE(v42) = Ndis::BindState::GetActualBindingState(&v35[v34].__ptr_.__value_->BindState);
        if ( v42 == 1 )
        {
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v36;
          BindingMetrics::Filter::Filter((__int64)v78, 6, (__int64)v33, (__int64)v36, (__int64)a2);
          KLockHolder::ReleaseExclusive(&v77);
          ndisAttachFilter(this->m_miniport, v36, v43);
          KLockHolder::AcquireExclusive(&v77);
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v44);
          if ( this->m_isDirty )
          {
            goto LABEL_53;
          }
          BindingMetrics::Filter::~Filter(v78);
        }
      }
      v33 = this->m_miniport;
      if ( ++v34 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        goto LABEL_46;
      }
    }
    goto LABEL_102;
  }
LABEL_46:
  v37 = v33->Bindings.Protocols.m_numElements;
  v38 = 0LL;
  v39 = v33->Bindings.Protocols.m_numElements;
  while ( v38 != v37 )
  {
    if ( v38 >= v39 )
    {
      goto LABEL_102;
    }
    v40 = v33->Bindings.Protocols._p;
    v41 = &v40[v38].__ptr_.__value_->NDIS_BIND_LINK_BASE;
    if ( !v41->BindState.m_unbindReasons )
    {
      LOBYTE(v45) = Ndis::BindState::GetActualBindingState(&v40[v38].__ptr_.__value_->BindState);
      if ( v45 == 1 )
      {
        v46 = this->m_miniport;
        this->m_currentOperation = v41;
        BindingMetrics::Filter::Filter((__int64)v78, 3, (__int64)v46, (__int64)v41, (__int64)a2);
        KLockHolder::ReleaseExclusive(&v77);
        ndisBindProtocol(this->m_miniport, &v41->BindState);
        KLockHolder::AcquireExclusive(&v77);
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v47);
        if ( this->m_isDirty )
        {
          goto LABEL_56;
        }
        BindingMetrics::Protocol::~Protocol(v78);
        v39 = v33->Bindings.Protocols.m_numElements;
      }
    }
    ++v38;
  }
  ndisMRecalculateMiniportStackAfterBinding(this->m_miniport);
  v50 = this->m_miniport;
  if ( this->m_miniport->Bindings.Miniport.m_pauseReasons || v50->Bindings.Miniport.m_actualPauseState )
  {
    goto LABEL_63;
  }
  BindingMetrics::Miniport::Miniport((__int64)v78, 4, (__int64)v50, (__int64)a2);
  KLockHolder::ReleaseExclusive(&v77);
  ndisMRestartMiniport(this->m_miniport, &v79);
  KLockHolder::AcquireExclusive(&v77);
  this->m_currentOperation = 0LL;
  Ndis::BindEngine::ApplyRules(this, v74);
  if ( this->m_isDirty )
  {
    goto LABEL_98;
  }
  BindingMetrics::Miniport::~Miniport(v78);
LABEL_63:
  ndisPostProcessRestartParametersAfterMiniport(this->m_miniport, &v79);
  v51 = this->m_miniport;
  v52 = 0LL;
  if ( this->m_miniport->Bindings.Filters.m_numElements )
  {
    while ( v52 < v51->Bindings.Filters.m_numElements )
    {
      v53 = (__int64)v51->Bindings.Filters._p[v52].__ptr_.__value_;
      LOBYTE(v54) = Ndis::BindState::GetActualBindingState((Ndis::BindState *)v53);
      if ( !v54 && !*(_DWORD *)(v53 + 36) && !*(_DWORD *)(v53 + 40) )
      {
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v53;
        BindingMetrics::Filter::Filter((__int64)v78, 4, v55, v53, (__int64)a2);
        KLockHolder::ReleaseExclusive(&v77);
        ndisRestartFilter(this->m_miniport, (struct NDIS_BIND_FILTER_LINK *)v53, &v79);
        KLockHolder::AcquireExclusive(&v77);
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v62);
        if ( this->m_isDirty )
        {
          goto LABEL_53;
        }
        BindingMetrics::Filter::~Filter(v78);
      }
      v51 = this->m_miniport;
      if ( ++v52 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        goto LABEL_67;
      }
    }
    goto LABEL_102;
  }
LABEL_67:
  ndisPostProcessRestartParametersAfterFilters(v51, &v79);
  v56 = this->m_miniport;
  v57 = 0LL;
  v58 = this->m_miniport->Bindings.Protocols.m_numElements;
  while ( v57 != v58 )
  {
    if ( v57 >= v56->Bindings.Protocols.m_numElements )
    {
      goto LABEL_102;
    }
    v59 = v56->Bindings.Protocols._p;
    v60 = (__int64)v59[v57].__ptr_.__value_;
    LOBYTE(v61) = Ndis::BindState::GetActualBindingState((Ndis::BindState *)v60);
    if ( !v61 && !*(_DWORD *)(v60 + 36) && !*(_DWORD *)(v60 + 40) )
    {
      v63 = this->m_miniport;
      this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v60;
      BindingMetrics::Filter::Filter((__int64)v78, 4, (__int64)v63, v60, (__int64)a2);
      KLockHolder::ReleaseExclusive(&v77);
      ndisRestartProtocol(this->m_miniport, (struct NDIS_BIND_PROTOCOL_LINK *)v60, &v79);
      KLockHolder::AcquireExclusive(&v77);
      this->m_currentOperation = 0LL;
      Ndis::BindEngine::ApplyRules(this, v64);
      if ( this->m_isDirty )
      {
        goto LABEL_56;
      }
      BindingMetrics::Protocol::~Protocol(v78);
    }
    v59[v57++].__ptr_.__value_->BindState.m_AdditionalContext = 0LL;
  }
  ndisPostProcessRestartParametersAfterProtocols(this->m_miniport, &v79);
  ndisMRecalculateMiniportStackAfterBinding(this->m_miniport);
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&this->m_miniport->MiniportOwner);
  v65 = this->m_miniport->Bindings.Filters.m_numElements;
  if ( this->m_miniport->Bindings.Filters.m_numElements )
  {
    p_Filters = &this->m_miniport->Bindings.Filters;
    v67 = v65 - 1;
    while ( v67 < p_Filters->m_numElements )
    {
      if ( !Ndis::BindState::IsAlive(&p_Filters->_p[v67].__ptr_.__value_->BindState) )
      {
        wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(v68);
        Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::moveElements(
          (__int64)p_Filters,
          v67 + 1,
          v67,
          p_Filters->m_numElements - v67 - 1);
        --p_Filters->m_numElements;
      }
      --v67;
      if ( !--v65 )
      {
        goto LABEL_86;
      }
    }
    goto LABEL_102;
  }
LABEL_86:
  KLockHolder::ReleaseExclusive(&v77);
  KLockHolder::~KLockHolder(&v77);
  NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v79);
  return 0;
}
