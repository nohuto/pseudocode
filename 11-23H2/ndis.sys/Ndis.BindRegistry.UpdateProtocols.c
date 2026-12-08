/*
 * XREFs of ?UpdateProtocols@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 * Callers:
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 * Callees:
 *     ??$AddBindingToSet@UNDIS_BIND_PROTOCOL_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindRegistry::UpdateProtocols(
        _NDIS_MINIPORT_BLOCK *a1,
        Ndis::BindStack *a2,
        Ndis::BindStack *a3,
        char a4)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v10; // r9
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // r14
  Ndis::BindState *p_BindState; // rcx
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *m_AdditionalContext; // rdx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v15; // rdi

  if ( !Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::reserve(
          &a2->Protocols.m_bufferSize,
          a3->Protocols.m_numElements) )
  {
    return 0;
  }
  v8 = 0LL;
  v9 = 0LL;
  if ( a3->Protocols.m_numElements )
  {
    while ( 1 )
    {
      v10 = &a3->Protocols._p[v9];
      if ( v8 >= a2->Protocols.m_numElements )
      {
        goto LABEL_4;
      }
      p = a2->Protocols._p;
      p_BindState = &p[v8].__ptr_.__value_->BindState;
      m_AdditionalContext = (KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *)p_BindState[1].m_AdditionalContext;
      if ( m_AdditionalContext != v10->__ptr_.__value_->BindDriver._p )
      {
        break;
      }
      if ( Ndis::BindState::SetSource(p_BindState, AddBindSource, Registry)
        && (unsigned __int8)byte_1C00F5443 >= 4u
        && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)p[v8].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_,
          0x1Cu,
          0xBu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          &p[v8].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          p[v8].__ptr_.__value_->BindState.Miniport);
      }
LABEL_5:
      ++v9;
LABEL_6:
      ++v8;
      if ( v9 >= a3->Protocols.m_numElements )
      {
        goto LABEL_7;
      }
    }
    if ( m_AdditionalContext < v10->__ptr_.__value_->BindDriver._p )
    {
      if ( (a4 & 1) == 0
        && Ndis::BindState::SetSource(p_BindState, RemoveBindSource, Registry)
        && (unsigned __int8)byte_1C00F5443 >= 4u
        && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)p[v8].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_,
          0x1Cu,
          0xCu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          &p[v8].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          p[v8].__ptr_.__value_->BindState.Miniport);
      }
      goto LABEL_6;
    }
LABEL_4:
    if ( !Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_PROTOCOL_LINK>(
            a1,
            &a2->Protocols.m_bufferSize,
            v8,
            (Ndis::BindState **)v10) )
    {
      return 0;
    }
    goto LABEL_5;
  }
LABEL_7:
  if ( (a4 & 1) == 0 )
  {
    while ( v8 < a2->Protocols.m_numElements )
    {
      v15 = a2->Protocols._p;
      if ( Ndis::BindState::SetSource(&v15[v8].__ptr_.__value_->BindState, RemoveBindSource, Registry)
        && (unsigned __int8)byte_1C00F5443 >= 4u
        && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v15[v8].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_,
          0x1Cu,
          0xDu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          &v15[v8].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          v15[v8].__ptr_.__value_->BindState.Miniport);
      }
      ++v8;
    }
  }
  return 1;
}
