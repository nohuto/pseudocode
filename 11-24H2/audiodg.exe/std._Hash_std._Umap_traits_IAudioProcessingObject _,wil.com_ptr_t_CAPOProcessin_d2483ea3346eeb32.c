/*
 * XREFs of ??$_Erase@PEAUIAudioProcessingObject@@@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAA_KAEBQEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?UnregisterAPOFromProcessingHost@CAPOProcessingHost@@UEAAXPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??$?RPEAUIAudioProcessingObject@@@?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@QEBA_KAEBQEAUIAudioProcessingObject@@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::_Erase<IAudioProcessingObject *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx
  _QWORD *v4; // r11
  __int64 v5; // r8
  __int64 v6; // r10
  _QWORD *v7; // rax
  __int64 v8; // r10
  _QWORD *v9; // rbx
  __int64 v10; // rdx

  v2 = std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>::operator()<IAudioProcessingObject *>(
         a1,
         a2);
  v5 = v4[3];
  v6 = v4[6] & v2;
  v7 = (_QWORD *)v4[1];
  v8 = 2 * v6;
  v9 = *(_QWORD **)(v5 + 8 * v8 + 8);
  if ( v9 == v7 )
  {
LABEL_4:
    v9 = 0LL;
  }
  else
  {
    while ( *v3 != v9[2] )
    {
      if ( v9 == *(_QWORD **)(v5 + 8 * v8) )
      {
        goto LABEL_4;
      }
      v9 = (_QWORD *)v9[1];
    }
  }
  if ( !v9 )
  {
    return 0LL;
  }
  if ( *(_QWORD **)(v5 + 8 * v8 + 8) == v9 )
  {
    if ( *(_QWORD **)(v5 + 8 * v8) == v9 )
    {
      *(_QWORD *)(v5 + 8 * v8) = v7;
    }
    else
    {
      v7 = (_QWORD *)v9[1];
    }
    *(_QWORD *)(v5 + 8 * v8 + 8) = v7;
  }
  else if ( *(_QWORD **)(v5 + 8 * v8) == v9 )
  {
    *(_QWORD *)(v5 + 8 * v8) = *v9;
  }
  v10 = *v9;
  --v4[2];
  *(_QWORD *)v9[1] = v10;
  *(_QWORD *)(v10 + 8) = v9[1];
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v9 + 3);
  std::_Deallocate<16,0>(v9, 0x20uLL);
  return 1LL;
}
