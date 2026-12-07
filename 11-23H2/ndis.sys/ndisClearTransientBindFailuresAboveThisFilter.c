/*
 * XREFs of ?ndisClearTransientBindFailuresAboveThisFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisClearTransientBindFailuresAboveThisFilter(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_BIND_FILTER_LINK *a2)
{
  __int64 m_numElements; // r15
  bool v5; // bp
  unsigned __int64 v6; // rbx
  unsigned int v7; // r8d
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *p; // r14
  NDIS_BIND_FILTER_LINK *value; // rdi
  unsigned int m_unbindReasons; // r8d
  __int64 v11; // rbp
  unsigned __int64 i; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v13; // r14
  NDIS_BIND_PROTOCOL_LINK *v14; // rdi
  unsigned int v15; // r8d
  __int64 v16; // rdx
  bool v17; // cf
  char v18[8]; // [rsp+28h] [rbp-F0h]
  char v19[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v20[10]; // [rsp+40h] [rbp-D8h] BYREF

  m_numElements = a1->Bindings.Filters.m_numElements;
  v5 = 0;
  v6 = 0LL;
  v7 = a1->Bindings.Filters.m_numElements;
  while ( v6 != m_numElements )
  {
    if ( v6 >= v7 )
    {
LABEL_30:
      __fastfail(5u);
    }
    p = a1->Bindings.Filters._p;
    if ( v5 )
    {
      value = p[v6].__ptr_.__value_;
      m_unbindReasons = value->BindState.m_unbindReasons;
      value->BindState.m_unbindReasons = m_unbindReasons & 0xFFFBFFE3;
      if ( (m_unbindReasons != 0) != ((m_unbindReasons & 0xFFFBFFE3) != 0) || !value->BindState.Miniport )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = m_unbindReasons & 0xFFFBFFE3;
          *(_DWORD *)v18 = m_unbindReasons;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v18,
            *(_QWORD *)v19);
        }
        value->BindState.Miniport->BindEngine.m_isDirty = 1;
        memset(v20, 0, sizeof(v20));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(p[v6].__ptr_.__value_, v20);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v16,
              0x1Cu,
              0x16u,
              (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
              v20[0].Buffer,
              *(_QWORD *)&v20[0].Length);
          }
        }
      }
      v7 = a1->Bindings.Filters.m_numElements;
    }
    else
    {
      v5 = p[v6].__ptr_.__value_ == a2;
    }
    ++v6;
  }
  v11 = a1->Bindings.Protocols.m_numElements;
  for ( i = 0LL; i != v11; ++i )
  {
    if ( i >= a1->Bindings.Protocols.m_numElements )
    {
      goto LABEL_30;
    }
    v13 = a1->Bindings.Protocols._p;
    v14 = v13[i].__ptr_.__value_;
    v15 = v14->BindState.m_unbindReasons;
    v14->BindState.m_unbindReasons = v15 & 0xFFFBFFE3;
    if ( (v15 != 0) != ((v15 & 0xFFFBFFE3) != 0) || !v14->BindState.Miniport )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v19 = v15 & 0xFFFBFFE3;
        *(_DWORD *)v18 = v15;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v18,
          *(_QWORD *)v19);
      }
      v17 = (unsigned __int8)byte_1C00F5443 < 4u;
      v14->BindState.Miniport->BindEngine.m_isDirty = 1;
      if ( !v17 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v13[i].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_,
          0x1Cu,
          0x17u,
          (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
          &v13[i].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          v13[i].__ptr_.__value_->BindState.Miniport);
      }
    }
  }
}
