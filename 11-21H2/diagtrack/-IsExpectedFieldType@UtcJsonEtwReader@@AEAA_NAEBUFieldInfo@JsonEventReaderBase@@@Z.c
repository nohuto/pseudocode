/*
 * XREFs of ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272B88
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180103710 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18027243C (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V_ea_18027243C.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802724D0 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_T_ea_1802724D0.c)
 */

char __fastcall UtcJsonEtwReader::IsExpectedFieldType(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // r15
  __int64 v3; // rax
  unsigned int v5; // r14d
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  _DWORD *v13; // rax
  __int16 v14; // ax
  __int16 v15; // [rsp+38h] [rbp-59h] BYREF
  __int16 v16; // [rsp+3Ah] [rbp-57h] BYREF
  __m128i v17; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19; // [rsp+60h] [rbp-31h]
  _BYTE v20[32]; // [rsp+68h] [rbp-29h] BYREF
  _DWORD *v21; // [rsp+88h] [rbp-9h]
  int v22; // [rsp+90h] [rbp-1h]
  int v23; // [rsp+94h] [rbp+3h]
  __int64 v24; // [rsp+98h] [rbp+7h]
  _DWORD v25[2]; // [rsp+A0h] [rbp+Fh] BYREF
  __int16 *v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+B0h] [rbp+1Fh]
  int v28; // [rsp+B4h] [rbp+23h]
  __int16 *v29; // [rsp+B8h] [rbp+27h]
  int v30; // [rsp+C0h] [rbp+2Fh]
  int v31; // [rsp+C4h] [rbp+33h]

  v2 = *((_QWORD *)a2 + 2);
  v3 = *((_QWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 10);
  v17.m128i_i64[0] = v2;
  v17.m128i_i64[1] = v3;
  if ( (v5 & 0x30000000) != 0 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
      (__int64 *)this + 53,
      (__int64)v18,
      &v17);
    v7 = v19;
    if ( std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
           v8,
           v19,
           &v17)
      && v7 != *((_QWORD *)this + 53)
      && ((v5 >> 28) & *(_DWORD *)(v7 + 48)) == v5 >> 28 )
    {
      return 1;
    }
  }
  else
  {
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
      (__int64 *)this + 55,
      (__int64)v18,
      &v17);
    v10 = v19;
    if ( std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
           v11,
           v19,
           &v17)
      && v10 != *((_QWORD *)this + 55) )
    {
      v12 = *(_DWORD **)(v10 + 56);
      v13 = *(_DWORD **)(v10 + 48);
      if ( v13 != v12 )
      {
        while ( *v13 != *((unsigned __int16 *)a2 + 22) )
        {
          if ( ++v13 == v12 )
            goto LABEL_11;
        }
        return 1;
      }
    }
  }
LABEL_11:
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
  {
    v14 = *((_WORD *)a2 + 22);
    v31 = 0;
    v28 = 0;
    v23 = 0;
    v25[1] = 0;
    v16 = v14;
    v29 = &v15;
    v26 = &v16;
    v21 = v25;
    v25[0] = (unsigned __int16)(2 * *((_WORD *)a2 + 12));
    v30 = 2;
    v27 = 2;
    v22 = 2;
    v15 = v5 >> 28;
    v24 = v2;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803AC2AE,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  }
  return 0;
}
