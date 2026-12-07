/*
 * XREFs of ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callers:
 *     ?Revalidate@CManipulationContext@@SAXPEAUMCCollections@@PEAV?$CQueue@PEAVCResource@@@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?CleanStaleFork@CManipulationContext@@AEAAXW4InputType@@PEAVCInteraction@@@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?FindWorkspace@CManipulationContext@@SAXPEAUMCCollections@@PEAVCInteraction@@PEAK@Z
 *     ?GetClosestInteractionAncestor@CManipulationContext@@SAPEAVCInteraction@@PEBVCVisual@@PEA_N@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?SetAtIndex@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CManipulationContext::RevalidateMCTree(CManipulationContext *this, struct MCCollections *a2)
{
  int v2; // r8d
  struct CInteraction *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // r13d
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  char *v13; // r8
  int Key; // eax
  __int64 v15; // r10
  __int64 v16; // r11
  int v17; // r15d
  __int64 v18; // rbx
  struct CInteraction *v19; // rbx
  bool *v20; // rdx
  struct CInteraction *v21; // rax
  struct CInteraction *ClosestInteractionAncestor; // rsi
  __int64 v23; // rax
  struct CInteraction *i; // rdi
  __int64 v25; // r8
  __int64 v26; // r9
  const struct CVisual *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int8 v32; // r15
  unsigned int v33; // esi
  struct CInteraction *v34; // rbx
  __int64 *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  struct CVisual *v38; // rcx
  bool *v39; // rdx
  __int64 v40; // rax
  const struct CVisual *v41; // rcx
  __int64 v42; // r12
  struct CInteraction *v43; // rsi
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // r12d
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  int v54; // r11d
  __int64 v55; // rax
  int v56; // edx
  __int64 v57; // r8
  __int64 j; // rcx
  struct CInteraction *v59; // [rsp+58h] [rbp-A8h] BYREF
  int v60; // [rsp+60h] [rbp-A0h]
  CManipulationContext *v61; // [rsp+68h] [rbp-98h] BYREF
  struct CInteraction *v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+78h] [rbp-88h]
  unsigned int v64; // [rsp+7Ch] [rbp-84h] BYREF
  CResource *v65; // [rsp+80h] [rbp-80h] BYREF
  CManipulationContext *v66; // [rsp+88h] [rbp-78h] BYREF
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  struct MCCollections *v70; // [rsp+A8h] [rbp-58h]
  CManipulationContext *v71; // [rsp+B0h] [rbp-50h] BYREF
  struct CInteraction *v72; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v73; // [rsp+C0h] [rbp-40h] BYREF
  CManipulationContext **v74; // [rsp+E0h] [rbp-20h]
  int v75; // [rsp+E8h] [rbp-18h]
  int v76; // [rsp+ECh] [rbp-14h]
  CManipulationContext **v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  int v79; // [rsp+FCh] [rbp-4h]
  __int64 *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]

  v2 = 0;
  v70 = a2;
  if ( *((int *)this + 18) > 0 )
  {
    v5 = (CManipulationContext *)((char *)this + 64);
    v6 = 0LL;
    v62 = (CManipulationContext *)((char *)this + 64);
    do
    {
      v7 = *(_QWORD *)(v6 + *(_QWORD *)v5);
      if ( v7 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + 216);
          *(_QWORD *)(v7 + 208) = v8;
          v7 = v8;
        }
        while ( v8 );
      }
      v9 = *((_DWORD *)this + 18);
      ++v2;
      v6 += 8LL;
    }
    while ( v2 < v9 );
    v10 = 0;
    v63 = 0;
    if ( v9 > 0 )
    {
      v11 = (_QWORD *)((char *)this + 56);
      v12 = 0LL;
      v69 = 0LL;
      v68 = 0LL;
      v13 = (char *)a2 + 40;
      while ( 1 )
      {
        LODWORD(v61) = *(_DWORD *)(v12 + *v11);
        Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
                (__int64)v13,
                (int *)&v61);
        if ( Key == -1 )
        {
          v17 = 2;
        }
        else
        {
          v17 = *(_DWORD *)(*(_QWORD *)(v16 + 48) + 4LL * Key);
        }
        v18 = *(_QWORD *)v5;
        v60 = v17;
        v19 = *(struct CInteraction **)(v15 + v18);
        v72 = v19;
        v59 = v19;
        Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v59);
        v21 = (struct CInteraction *)*((_QWORD *)v19 + 25);
        ClosestInteractionAncestor = v19;
        if ( v21 )
        {
          do
          {
            ClosestInteractionAncestor = v21;
            v21 = (struct CInteraction *)*((_QWORD *)v21 + 25);
          }
          while ( v21 );
          v59 = ClosestInteractionAncestor;
          Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v59);
          CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
            (__int64)v11,
            v10,
            &v61,
            (__int64 *)&v59);
          (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)ClosestInteractionAncestor + 16LL))(ClosestInteractionAncestor);
        }
        v23 = *((_QWORD *)ClosestInteractionAncestor + 14);
        if ( v23 && *(_QWORD *)(v23 + 16) )
        {
          for ( i = ClosestInteractionAncestor;
                ClosestInteractionAncestor;
                ClosestInteractionAncestor = CManipulationContext::GetClosestInteractionAncestor(v27, v20) )
          {
            if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
            {
              v59 = ClosestInteractionAncestor;
              v61 = this;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                (__int64)&dword_1803E37D0,
                byte_18037DD39,
                v25,
                v26,
                (__int64)&v61,
                (__int64)&v59);
            }
            *((_BYTE *)ClosestInteractionAncestor + 192) |= 0x80u;
            v27 = 0LL;
            v28 = *((_QWORD *)ClosestInteractionAncestor + 14);
            if ( v28 )
            {
              v27 = *(const struct CVisual **)(v28 + 16);
            }
          }
        }
        else
        {
          i = 0LL;
          v59 = 0LL;
          Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v59);
          CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
            (__int64)this + 56,
            v10,
            &v61,
            (__int64 *)&v59);
        }
        v29 = (__int64)v19;
        if ( v19 )
        {
          do
          {
            if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
            {
              v59 = (struct CInteraction *)v29;
              v61 = this;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                (__int64)&dword_1803E37D0,
                byte_18037DC86,
                v30,
                v31,
                (__int64)&v61,
                (__int64)&v59);
            }
            *(_BYTE *)(v29 + 193) |= 1u;
            v29 = *(_QWORD *)(v29 + 208);
          }
          while ( v29 );
        }
        if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
        {
          v82 = 0;
          v79 = 0;
          v76 = 0;
          v80 = (__int64 *)&v59;
          v59 = v19;
          v77 = &v61;
          v61 = i;
          v74 = &v66;
          v66 = this;
          v81 = 8;
          v78 = 8;
          v75 = 8;
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)&dword_1803E37D0,
            (unsigned __int8 *)dword_18037DCD7,
            0LL,
            0LL,
            5u,
            &v73);
        }
        if ( i != v19 )
        {
          CManipulationContext::CleanStaleFork((__int64)this, v17, (__int64)v19);
        }
        v32 = 0;
        if ( i )
        {
          break;
        }
LABEL_75:
        if ( v19 )
        {
          (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v11 = (_QWORD *)((char *)this + 56);
        v10 = v63 + 1;
        v12 = v68 + 4;
        v9 = *((_DWORD *)this + 18);
        v63 = v10;
        v68 += 4LL;
        v69 += 8LL;
        v13 = (char *)v70 + 40;
        if ( v10 >= v9 )
        {
          goto LABEL_78;
        }
      }
      v33 = v60;
      v34 = v62;
      HIDWORD(v67) = -2;
      while ( 1 )
      {
        CManipulationContext::FindWorkspace(v70, i, &v64);
        v35 = (__int64 *)*((_QWORD *)this + 5);
        LODWORD(v67) = v64;
        v36 = *v35;
        v65 = 0LL;
        (*(void (__fastcall **)(__int64 *, __int64, CResource **))(v36 + 56))(v35, v67, &v65);
        if ( v65 )
        {
          v37 = *((_QWORD *)i + 14);
          v38 = 0LL;
          if ( v37 )
          {
            v38 = *(struct CVisual **)(v37 + 16);
          }
          CManipulationContext::OnVisualPropertyChange(v38, v65);
        }
        if ( *((_DWORD *)i + 49) == 2 )
        {
          v32 = 1;
        }
        CInteraction::UpdateDefaultInteractionForCurrentMC(i);
        if ( v32 && (*((_BYTE *)i + 192) & 0x10) != 0 )
        {
          (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)i + 8) + 80LL))((__int64)i + 64, v33, 0LL);
        }
        v40 = *((_QWORD *)i + 14);
        v41 = 0LL;
        v42 = *((_QWORD *)i + 26);
        v43 = i;
        if ( v40 )
        {
          v41 = *(const struct CVisual **)(v40 + 16);
        }
        i = CManipulationContext::GetClosestInteractionAncestor(v41, v39);
        if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
        {
          LODWORD(v61) = v32;
          v66 = v43;
          v59 = (struct CInteraction *)v42;
          v62 = i;
          v71 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v32,
            byte_18037DBA4,
            v44,
            v45,
            (__int64)&v71,
            (__int64)&v62,
            (__int64)&v59,
            (__int64)&v66,
            (__int64)&v61);
        }
        if ( (struct CInteraction *)v42 != i )
        {
          break;
        }
        if ( i )
        {
          v50 = v60;
LABEL_65:
          if ( (*((_BYTE *)i + 193) & 1) == 0 )
          {
            if ( !(unsigned int)CInteraction::GetTotalNumContacts(i) )
            {
              LOBYTE(v53) = v54 & *((_BYTE *)this + 28);
              LOBYTE(v52) = v54;
              (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*((_QWORD *)i + 8) + 40LL))(
                (__int64)i + 64,
                v52,
                v53,
                (unsigned int)v50);
              v54 = 1;
            }
            v55 = v50 - 1LL;
            if ( (unsigned int)(v50 - 1) >= 6 )
            {
              v55 = 0LL;
            }
            *((_DWORD *)i + v55 + 62) += v54;
          }
        }
LABEL_71:
        *((_BYTE *)v43 + 192) &= ~0x80u;
        *((_BYTE *)v43 + 193) &= ~1u;
        if ( v65 )
        {
          CResource::InternalRelease(v65);
        }
        v33 = v60;
        if ( !i )
        {
          v62 = v34;
          v19 = v72;
          v5 = v62;
          goto LABEL_75;
        }
      }
      v46 = *((_QWORD *)v43 + 28);
      if ( v46 )
      {
        *(_QWORD *)(v46 + 232) = *((_QWORD *)v43 + 29);
      }
      v47 = *((_QWORD *)v43 + 29);
      if ( v47 )
      {
        *(_QWORD *)(v47 + 224) = *((_QWORD *)v43 + 28);
      }
      v48 = *((_QWORD *)v43 + 27);
      if ( v48 && *(struct CInteraction **)(v48 + 240) == v43 )
      {
        *(_QWORD *)(v48 + 240) = *((_QWORD *)v43 + 28);
      }
      *((_QWORD *)v43 + 29) = 0LL;
      v49 = v42;
      v50 = v60;
      *((_QWORD *)v43 + 28) = 0LL;
      *((_QWORD *)v43 + 27) = 0LL;
      CManipulationContext::CleanStaleFork((__int64)this, v50, v49);
      if ( !i )
      {
        goto LABEL_71;
      }
      *((_QWORD *)v43 + 28) = *((_QWORD *)i + 30);
      v51 = *((_QWORD *)i + 30);
      if ( v51 )
      {
        *(_QWORD *)(v51 + 232) = v43;
      }
      *((_QWORD *)i + 30) = v43;
      *((_QWORD *)v43 + 27) = i;
      goto LABEL_65;
    }
LABEL_78:
    v56 = 0;
    if ( v9 > 0 )
    {
      v57 = 0LL;
      do
      {
        for ( j = *(_QWORD *)(v57 + *(_QWORD *)v5); j; j = *(_QWORD *)(j + 216) )
        {
          *(_QWORD *)(j + 208) = 0LL;
        }
        ++v56;
        v57 += 8LL;
      }
      while ( v56 < *((_DWORD *)this + 18) );
    }
  }
}
