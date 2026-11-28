/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180056C88
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x180056780 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800018F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180014900 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180056840 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800570DC (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180058078 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180058130 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$_Emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@?$_Tree@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@std@@_N@1@$$QEAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAW4_enumerated@TriggerPersistence@45@@Z @ 0x1800C71A4 (--$_Emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@-$.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1801563A0 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(__int64 a1, char a2)
{
  char *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 **v12; // rax
  __int64 *kk; // rcx
  __int64 *jj; // rax
  __int64 *v15; // rbx
  __int64 **v16; // rax
  __int64 *i; // rax
  __int64 *v18; // rbx
  __int64 **v19; // rax
  __int64 *n; // rax
  __int64 *ii; // rcx
  __int64 *j; // rcx
  __int64 *v23; // rbx
  __int64 **v24; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  char v29; // [rsp+48h] [rbp-C0h] BYREF
  char v30; // [rsp+49h] [rbp-BFh] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  char *v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v34[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v35[3]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v36[8]; // [rsp+98h] [rbp-70h] BYREF
  char *v37; // [rsp+A0h] [rbp-68h] BYREF
  char *v38; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-20h]
  unsigned int v41; // [rsp+F8h] [rbp-10h]
  unsigned int v42; // [rsp+FCh] [rbp-Ch]
  _QWORD v43[2]; // [rsp+108h] [rbp+0h] BYREF

  v32[1] = 0LL;
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
  *(_QWORD *)v4 = v4;
  *((_QWORD *)v4 + 1) = v4;
  *((_QWORD *)v4 + 2) = v4;
  *((_WORD *)v4 + 12) = 257;
  v32[0] = v4;
  switch ( a2 )
  {
    case 0:
      v15 = **(__int64 ***)(a1 + 16);
      while ( !*((_BYTE *)v15 + 25) )
      {
        v29 = 0;
        v31 = v15[5];
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::_Emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          v32,
          v34,
          &v31,
          &v29);
        v29 = 1;
        v31 = v15[5] + 168;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::_Emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          v32,
          v35,
          &v31,
          &v29);
        v16 = (__int64 **)v15[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( i = (__int64 *)v15[1]; !*((_BYTE *)i + 25) && v15 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v15 = i;
          v15 = i;
        }
        else
        {
          v15 = (__int64 *)v15[2];
          for ( j = *v16; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v15 = j;
        }
      }
      goto LABEL_22;
    case 1:
      v23 = **(__int64 ***)(a1 + 16);
      while ( !*((_BYTE *)v23 + 25) )
      {
        v29 = 0;
        v31 = v23[5] + 336;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::_Emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          v32,
          v34,
          &v31,
          &v29);
        v24 = (__int64 **)v23[2];
        if ( *((_BYTE *)v24 + 25) )
        {
          for ( k = (__int64 *)v23[1]; !*((_BYTE *)k + 25) && v23 == (__int64 *)k[2]; k = (__int64 *)k[1] )
            v23 = k;
          v23 = k;
        }
        else
        {
          v23 = (__int64 *)v23[2];
          for ( m = *v24; !*((_BYTE *)m + 25); m = (__int64 *)*m )
            v23 = m;
        }
      }
      goto LABEL_22;
    case 2:
      v18 = **(__int64 ***)(a1 + 16);
      while ( !*((_BYTE *)v18 + 25) )
      {
        v29 = 0;
        v31 = v18[5] + 504;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::_Emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          v32,
          v34,
          &v31,
          &v29);
        v19 = (__int64 **)v18[2];
        if ( *((_BYTE *)v19 + 25) )
        {
          for ( n = (__int64 *)v18[1]; !*((_BYTE *)n + 25) && v18 == (__int64 *)n[2]; n = (__int64 *)n[1] )
            v18 = n;
          v18 = n;
        }
        else
        {
          v18 = (__int64 *)v18[2];
          for ( ii = *v19; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
            v18 = ii;
        }
      }
LABEL_22:
      v4 = v32[0];
      break;
  }
  v5 = *(__int64 **)v4;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)v5[4]) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(v6, (__int64)v36);
      LOBYTE(v7) = a2;
      LOBYTE(v8) = *((_BYTE *)v5 + 40);
      if ( (int)Microsoft::Diagnostics::SqliteTable::TryInsert(a1, v36, v8, v7) < 0 )
      {
        if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 32LL) )
        {
          v29 = *(_BYTE *)v5[4];
          LOBYTE(v27) = v29;
          LODWORD(v33) = v41;
          v35[0] = v40 - v39;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v27,
            (int)&unk_1803FD015,
            v28,
            v11,
            (__int64)v35,
            (__int64)&v33,
            (__int64)&v29);
        }
        LOBYTE(v11) = *((_BYTE *)v5 + 40);
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*(_QWORD *)(a1 + 32), v41, v42, v11);
      }
      else if ( (unsigned int)dword_18044F228 > 4
             && (qword_18044F238 & 0x20) != 0
             && (qword_18044F240 & 0x20) == qword_18044F240 )
      {
        v30 = *(_BYTE *)v5[4];
        LOBYTE(v9) = v30;
        LODWORD(v31) = v41;
        v34[0] = v40 - v39;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v9,
          (int)&unk_1803FD078,
          v10,
          v11,
          (__int64)v34,
          (__int64)&v31,
          (__int64)&v30);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear((Microsoft::Diagnostics::AsimovEventBuffer *)v5[4]);
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        v43,
        (__int64)v43);
      std::vector<unsigned char>::_Tidy(&v39);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v38);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v37);
    }
    v12 = (__int64 **)v5[2];
    if ( *((_BYTE *)v12 + 25) )
    {
      for ( jj = (__int64 *)v5[1]; !*((_BYTE *)jj + 25) && v5 == (__int64 *)jj[2]; jj = (__int64 *)jj[1] )
        v5 = jj;
      v5 = jj;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( kk = *v12; !*((_BYTE *)kk + 25); kk = (__int64 *)*kk )
        v5 = kk;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
    (__int64)v32,
    (__int64)v32,
    *((_QWORD *)v32[0] + 1));
  std::_Deallocate<16,0>(v32[0], 0x30uLL);
}
