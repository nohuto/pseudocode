/*
 * XREFs of ??$_Find_last@PEBVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@_K@Z @ 0x1800A7280
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800AA078 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@PEBVITriggerD.c)
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801DC090 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@_ea_1801DC090.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::_Find_last<Microsoft::Diagnostics::ITriggerDef const *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  _QWORD *v7; // r9
  _QWORD *v8; // rdi
  _QWORD *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(); // rax
  char v13; // r8
  unsigned __int16 *v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  _QWORD *result; // rax
  __int64 v18; // r9
  unsigned __int16 v19; // dx

  v5 = (_QWORD *)a1[1];
  v7 = (_QWORD *)(a1[3] + 16 * (a1[6] & a4));
  v8 = (_QWORD *)v7[1];
  if ( v8 == v5 )
  {
    *a2 = v5;
    result = a2;
    a2[1] = 0LL;
  }
  else
  {
    v9 = (_QWORD *)*v7;
    while ( 1 )
    {
      v10 = *a3;
      v11 = v8[2];
      v12 = *(__int64 (__fastcall **)())(*(_QWORD *)*a3 + 72LL);
      if ( v12 == Microsoft::Diagnostics::ETWTriggerDef::operator== )
      {
        if ( *(_BYTE *)(v10 + 48) == *(_BYTE *)(v11 + 48) )
        {
          v13 = *(_BYTE *)(v10 + 89);
          if ( v13 == *(_BYTE *)(v11 + 89)
            && *(_DWORD *)(v11 + 56) == *(_DWORD *)(v10 + 56)
            && *(_DWORD *)(v11 + 60) == *(_DWORD *)(v10 + 60)
            && *(_DWORD *)(v11 + 64) == *(_DWORD *)(v10 + 64)
            && *(_DWORD *)(v11 + 68) == *(_DWORD *)(v10 + 68) )
          {
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                v14 = (unsigned __int16 *)(v11 + 16);
                if ( *(_QWORD *)(v11 + 40) >= 8uLL )
                  v14 = *(unsigned __int16 **)(v11 + 16);
                v15 = v10 + 16;
                if ( *(_QWORD *)(v10 + 40) >= 8uLL )
                  v15 = *(_QWORD *)(v10 + 16);
                v16 = *(_QWORD *)(v10 + 32);
                if ( v16 == *(_QWORD *)(v11 + 32) )
                {
                  if ( !v16 )
                    goto LABEL_18;
                  v18 = v15 - (_QWORD)v14;
                  while ( 1 )
                  {
                    v19 = *(unsigned __int16 *)((char *)v14 + v18);
                    if ( v19 > *v14 || v19 < *v14 )
                      break;
                    if ( v16 == 1 )
                      goto LABEL_18;
                    --v16;
                    ++v14;
                  }
                }
              }
            }
            else if ( *(_DWORD *)(v11 + 72) == *(_DWORD *)(v10 + 72) && *(_DWORD *)(v11 + 76) == *(_DWORD *)(v10 + 76) )
            {
LABEL_18:
              *a2 = *v8;
              a2[1] = v8;
              return a2;
            }
          }
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64))v12)(v10, v11) )
      {
        goto LABEL_18;
      }
      if ( v8 == v9 )
        break;
      v8 = (_QWORD *)v8[1];
    }
    *a2 = v8;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
