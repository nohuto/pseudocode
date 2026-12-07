/*
 * XREFs of ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCPlaybackReference@@@std@@EEAAXXZ
 *     ?AcquireReference@CPlaybackNotifier@@QEAA?AV?$shared_ptr@VCPlaybackReference@@@std@@PEBG@Z
 * Callees:
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?PublishPlaybackAudioStatus@CPlaybackNotifier@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlaybackNotifier::UpdateAudioPlaybackStatus(__int64 *a1, int a2, _WORD *a3)
{
  __int64 v5; // rbx
  void *v6; // rcx
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  void *v11; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF
  void *v13[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-20h]

  std::wstring::wstring(v13, a3);
  v5 = *(_QWORD *)std::map<std::wstring,ENDPOINT_REF_DATA>::_Try_emplace<std::wstring,>(
                    a1 + 10,
                    (__int64)v12,
                    (char *)v13);
  if ( v14 >= 8 )
  {
    v10 = 2 * v14 + 2;
    v6 = v13[0];
    v11 = v13[0];
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v6 = v11;
    }
    operator delete(v6);
  }
  v13[2] = 0LL;
  v14 = 7LL;
  LOWORD(v13[0]) = 0;
  if ( !a2 )
  {
    v8 = ++*(_DWORD *)(v5 + 64) == 1;
LABEL_9:
    if ( v8 )
    {
      CPlaybackNotifier::PublishPlaybackAudioStatus((CPlaybackNotifier *)a1);
    }
    return;
  }
  if ( a2 == 1 )
  {
    v7 = *(_DWORD *)(v5 + 64);
    if ( v7 )
    {
      v9 = v7 - 1;
      v8 = v9 == 0;
      *(_DWORD *)(v5 + 64) = v9;
      goto LABEL_9;
    }
  }
}
