/*
 * XREFs of ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
        __int64 a1,
        HSTRING a2,
        _QWORD *a3)
{
  PCWSTR StringRawBuffer; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  std::_Ref_count_base *v11; // rcx
  tagRECT v12; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v13; // [rsp+30h] [rbp-38h]
  UINT32 length; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]
  char v17; // [rsp+50h] [rbp-18h]

  v13 = a3;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode(
    a1,
    (__int64)v15,
    (__int128 *)&v12.left,
    1,
    (__int64)StringRawBuffer,
    length);
  if ( !v17 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( *(_BYTE *)(v16 + 56) )
  {
    v6 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v12, a3);
    v7 = *v6;
    *v6 = *(_QWORD *)(v8 + 40);
    *(_QWORD *)(v8 + 40) = v7;
    v9 = v6[1];
    v6[1] = *(_QWORD *)(v8 + 48);
    *(_QWORD *)(v8 + 48) = v9;
    if ( *(_QWORD *)&v12.right )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v12.right);
    }
  }
  else
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)(v16 + 40), a3);
    *(_BYTE *)(v10 + 56) = 1;
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
}
