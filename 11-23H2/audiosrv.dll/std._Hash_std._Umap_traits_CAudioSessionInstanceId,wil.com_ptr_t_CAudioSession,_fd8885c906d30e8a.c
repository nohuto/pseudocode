/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@PEAU32@QEAU32@@Z
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 * Callees:
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?Hash@?$CStringElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@ATL@@SAKPEBG@Z
 *     ?MakeUpper@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3)
{
  _QWORD *v5; // r12
  __int64 v6; // r14
  _DWORD *v7; // rdi
  unsigned __int16 **Upper; // rax
  unsigned int v9; // ebx
  ATL::CStringData *v10; // rcx
  __int64 v11; // r15
  _DWORD *v12; // rax
  bool v13; // bl
  _QWORD *v14; // rax
  _QWORD *v16; // rax
  unsigned __int16 *v17; // rbx
  signed int v18; // r15d
  __int64 v19; // r15
  ATL::CStringData *v20; // rcx
  _DWORD *v21; // r13
  _QWORD *v22; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-20h]
  _DWORD *v24; // [rsp+30h] [rbp-18h]
  _DWORD *v26; // [rsp+98h] [rbp+50h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+58h]
  _QWORD *v28; // [rsp+A8h] [rbp+60h]

  if ( (_DWORD *)a2 != a3 )
  {
    v5 = (_QWORD *)a1[1];
    v6 = a1[3];
    v22 = a1 + 1;
    v28 = *(_QWORD **)(a2 + 8);
    v23 = v28;
    v7 = (_DWORD *)a2;
    v24 = (_DWORD *)a2;
    v26 = (_DWORD *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    if ( (int)CAudioSessionInstanceId::ToString((__int64)(v7 + 4), (const void **)&v26) < 0 )
    {
      v10 = (ATL::CStringData *)(v26 - 6);
      v9 = 0;
    }
    else
    {
      Upper = (unsigned __int16 **)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeUpper((const void **)&v26);
      v9 = ATL::CStringElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>::Hash(*Upper);
      v10 = (ATL::CStringData *)(v26 - 6);
    }
    ATL::CStringData::Release(v10);
    v11 = 2 * (a1[6] & v9);
    v27 = *(_QWORD *)(v6 + 16 * (a1[6] & v9));
    v12 = *(_DWORD **)(v6 + 8 * v11 + 8);
    v26 = v12;
    while ( 1 )
    {
      v13 = v7 == v12;
      std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Range_eraser::_Bump_erased(&v22);
      if ( v13 )
      {
        break;
      }
      v7 = v24;
      v12 = v26;
      if ( v24 == a3 )
      {
        if ( v27 == a2 )
        {
LABEL_9:
          *(_QWORD *)(v6 + 8 * v11) = v7;
        }
        goto LABEL_10;
      }
    }
    if ( v27 == a2 )
    {
      *(_QWORD *)(v6 + 8 * v11) = v5;
      v16 = v5;
    }
    else
    {
      v16 = v28;
    }
    for ( *(_QWORD *)(v6 + 8 * v11 + 8) = v16; ; *(_QWORD *)(v6 + 8 * v11 + 8) = v5 )
    {
      v7 = v24;
      if ( v24 == a3 )
      {
        break;
      }
      v26 = (_DWORD *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
      if ( (int)CAudioSessionInstanceId::ToString((__int64)(v7 + 4), (const void **)&v26) < 0 )
      {
        v20 = (ATL::CStringData *)(v26 - 6);
        v19 = 0LL;
      }
      else
      {
        v17 = (unsigned __int16 *)v26;
        v18 = *(v26 - 4);
        if ( ((1 - *(v26 - 2)) | (*(v26 - 3) - v18)) < 0 )
        {
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v26, v18);
          v17 = (unsigned __int16 *)v26;
        }
        _o__wcsupr_s((__int64)v17, v18 + 1);
        ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)&v26, v18);
        v19 = (unsigned int)ATL::CStringElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>::Hash(v17);
        v20 = (ATL::CStringData *)(v17 - 12);
      }
      ATL::CStringData::Release(v20);
      v11 = 2 * (a1[6] & v19);
      v21 = *(_DWORD **)(v6 + 8 * v11 + 8);
      while ( 1 )
      {
        std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Range_eraser::_Bump_erased(&v22);
        if ( v7 == v21 )
        {
          break;
        }
        v7 = v24;
        if ( v24 == a3 )
        {
          goto LABEL_9;
        }
      }
      *(_QWORD *)(v6 + 8 * v11) = v5;
    }
LABEL_10:
    v14 = v23;
    *v23 = v7;
    *((_QWORD *)v7 + 1) = v14;
  }
  return a3;
}
