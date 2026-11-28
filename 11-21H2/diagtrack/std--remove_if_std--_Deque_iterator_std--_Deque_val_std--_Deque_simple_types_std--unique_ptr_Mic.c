/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_3dd87f39f3e887fd2cfb9432cc7f765c___ @ 0x1801088E0
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180108530 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013B0A8 (--$-4U-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@-$u.c)
 */

_QWORD *__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_3dd87f39f3e887fd2cfb9432cc7f765c___(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // r15
  __int128 v9; // xmm0
  __int64 v10; // r13
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 *v16; // rax
  _QWORD *result; // rax
  __int128 v18; // [rsp+20h] [rbp-38h]

  v4 = 0LL;
  v5 = a2[2];
  if ( *a2 )
    v7 = **a2;
  else
    v7 = 0LL;
  v8 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)&v18 = v7;
  *((_QWORD *)&v18 + 1) = v5;
  v9 = v18;
  v10 = v7;
  v11 = (unsigned __int64)v5;
  while ( v11 != v8
       && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * ((v11 >> 1) & (*(_QWORD *)(v7 + 16) - 1LL)))
                               + 8 * (v11 & 1))
                   + 8LL) != 2 )
  {
    *((_QWORD *)&v18 + 1) = ++v11;
    v9 = v18;
  }
  if ( v11 != v8 )
  {
    v12 = *((_QWORD *)&v9 + 1);
    while ( ++v12 != v8 )
    {
      v13 = *(_QWORD *)(v9 + 8);
      v14 = *(_QWORD *)(v9 + 16) - 1LL;
      if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8 * (v14 & (v12 >> 1))) + 8 * (v12 & 1)) + 8LL) != 2 )
      {
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
          *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * ((v11 >> 1) & (*(_QWORD *)(v10 + 16) - 1LL))) + 8 * (v11 & 1),
          *(_QWORD *)(v13 + 8 * (v14 & (v12 >> 1))) + 8 * (v12 & 1));
        ++v11;
      }
    }
  }
  v15 = *a2;
  a2[2] = (__int64 *)v11;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( v15 )
  {
    v16 = (__int64 *)*v15;
    if ( v16 )
      v4 = *v16;
    *a1 = v4;
  }
  result = a1;
  a1[2] = v11;
  return result;
}
