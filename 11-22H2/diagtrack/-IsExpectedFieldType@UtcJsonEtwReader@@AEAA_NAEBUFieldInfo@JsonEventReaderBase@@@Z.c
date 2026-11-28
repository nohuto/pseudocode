/*
 * XREFs of ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800875A8
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B280 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$01@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$01@@4@Z @ 0x18000C7A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$01@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180086B58 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_trait.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18013BC28 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_T_ea_18013BC28.c)
 */

char __fastcall UtcJsonEtwReader::IsExpectedFieldType(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // r15
  __int64 v4; // rax
  int v5; // ebx
  _QWORD *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int16 v18; // ax
  __m128i v19; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int16 v22; // [rsp+A8h] [rbp+38h] BYREF
  __int16 v23; // [rsp+B0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)a2 + 2);
  v4 = *((_QWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 10) >> 28;
  v19.m128i_i64[0] = v2;
  v19.m128i_i64[1] = v4;
  if ( (v5 & 3) != 0 )
  {
    v6 = (_QWORD *)((char *)this + 464);
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
      (__int64 *)this + 58,
      (__int64)v20,
      &v19);
    v7 = v21;
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
                            v8,
                            v21,
                            &v19)
      && v7 != *v6
      && (v5 & *(_DWORD *)(v7 + 48)) == v5 )
    {
      return 1;
    }
  }
  else
  {
    v10 = (_QWORD *)((char *)this + 480);
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
      (__int64 *)this + 60,
      (__int64)v20,
      &v19);
    v11 = v21;
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
                            v12,
                            v21,
                            &v19) )
    {
      if ( v11 != *v10 )
      {
        v13 = *(_DWORD **)(v11 + 56);
        v14 = *(_DWORD **)(v11 + 48);
        if ( v14 != v13 )
        {
          while ( *v14 != *((unsigned __int16 *)a2 + 22) )
          {
            if ( ++v14 == v13 )
              goto LABEL_11;
          }
          return 1;
        }
      }
    }
  }
LABEL_11:
  if ( (unsigned int)dword_18044F228 > 4 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_18044F228, 1LL) )
    {
      v23 = *((_WORD *)a2 + 22);
      v18 = *((_WORD *)a2 + 12);
      v22 = v5;
      v19.m128i_i16[4] = 2 * v18;
      v19.m128i_i64[0] = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
        v15,
        (int)&unk_1803F9786,
        v16,
        v17,
        v19.m128i_i64,
        (__int64)&v23,
        (__int64)&v22);
    }
  }
  return 0;
}
