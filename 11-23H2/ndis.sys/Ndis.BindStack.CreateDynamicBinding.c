/*
 * XREFs of ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     _lambda_12a273c170595e0055a0ec70dd7bc2f3_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@XZ
 *     ??_GNDIS_BIND_PROTOCOL_LINK@@QEAAPEAXI@Z
 *     ?append@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 *     ?insertAt@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?LinkToDriver@NDIS_BIND_LINK_BASE@@QEAAXPEAUNDIS_BIND_DRIVER_BASE@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     Ndis::sortProtocolsByPointer
 */

NDIS_BIND_LINK_BASE *__fastcall Ndis::BindStack::CreateDynamicBinding(
        __int64 a1,
        __int64 *a2,
        _NDIS_MINIPORT_BLOCK *a3,
        enum Ndis::BindSource::Flags a4)
{
  NDIS_BIND_LINK_BASE *v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 i; // rdi
  __int64 v11; // rsi
  Ndis::BindState *v12; // rcx
  __int64 v13; // rbx
  NDIS_BIND_LINK_BASE *v15; // rsi
  unsigned __int64 v16; // rdi
  char v17; // al
  NDIS_BIND_PROTOCOL_LINK *v18; // rcx
  NDIS_BIND_LINK_BASE *v19[2]; // [rsp+20h] [rbp-10h] BYREF

  Ndis::BindStack::BuildProtocolLink(a1, v19, a2);
  v8 = v19[0];
  if ( !v19[0] )
  {
    goto LABEL_20;
  }
  v9 = *(unsigned int *)(a1 + 4);
  for ( i = 0LL; i != v9; ++i )
  {
    if ( i >= v9 )
    {
      __fastfail(5u);
    }
    v11 = *(_QWORD *)(a1 + 8);
    if ( a4 != UnsolicitedOpen || !Ndis::BindState::IsAlive(*(Ndis::BindState **)(v11 + 8 * i)) )
    {
      v12 = *(Ndis::BindState **)(v11 + 8 * i);
      if ( v12[1].m_AdditionalContext == v8[1].BindState.Miniport )
      {
        Ndis::BindState::SetSource(v12, AddBindSource, a4);
        v13 = *(_QWORD *)(v11 + 8 * i);
        wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::~unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>((NDIS_BIND_PROTOCOL_LINK **)v19);
        return (NDIS_BIND_LINK_BASE *)v13;
      }
    }
  }
  v8->BindState.Miniport = a3;
  NDIS_BIND_LINK_BASE::LinkToDriver(v19[0], (struct NDIS_BIND_DRIVER_BASE *)*a2);
  Ndis::BindState::SetSource(&v19[0]->BindState, AddBindSource, a4);
  v15 = v19[0];
  v16 = 0LL;
  if ( *(_DWORD *)(a1 + 4) )
  {
    while ( Ndis::sortProtocolsByPointer(*(_QWORD *)(a1 + 8) + 8 * v16, (__int64)v19) )
    {
      if ( ++v16 >= *(unsigned int *)(a1 + 4) )
      {
        goto LABEL_14;
      }
    }
    v17 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::insertAt(
            (unsigned int *)a1,
            v16,
            (__int64 *)v19);
  }
  else
  {
LABEL_14:
    v17 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::append(
            (unsigned int *)a1,
            (__int64 *)v19);
  }
  if ( v17 )
  {
    v18 = (NDIS_BIND_PROTOCOL_LINK *)v19[0];
    ++*(_DWORD *)(a1 + 96);
    v19[0] = 0LL;
    a3->BindEngine.m_isDirty = 1;
    if ( v18 )
    {
      NDIS_BIND_PROTOCOL_LINK::`scalar deleting destructor'(v18);
    }
    return v15;
  }
  else
  {
LABEL_20:
    wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::~unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>((NDIS_BIND_PROTOCOL_LINK **)v19);
    return 0LL;
  }
}
