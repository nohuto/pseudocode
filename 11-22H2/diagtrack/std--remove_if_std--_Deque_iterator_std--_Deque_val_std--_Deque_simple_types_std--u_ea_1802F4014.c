/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x1802F4014
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802FC810 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F46B0 (--$-4U-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@-$u.c)
 */

__int64 **__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
        __int64 **a1,
        __int64 **a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 *v11; // rdx
  __int64 *v12; // rax
  __int64 **result; // rax

  v4 = (unsigned __int64)a2[2];
  if ( *a2 )
    v6 = **a2;
  else
    v6 = 0LL;
  v7 = *(_QWORD *)(a3 + 16);
  while ( v4 != v7
       && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 8 * ((*(_QWORD *)(v6 + 16) - 1LL) & (v4 >> 1)))
                               + 8 * (v4 & 1))
                   + 8LL) != 1 )
    ++v4;
  v8 = v4;
  if ( v4 != v7 )
  {
    while ( ++v4 != v7 )
    {
      v9 = *(_QWORD *)(v6 + 8);
      v10 = *(_QWORD *)(v6 + 16) - 1LL;
      v11 = (__int64 *)(*(_QWORD *)(v9 + 8 * (v10 & (v4 >> 1))) + 8 * (v4 & 1));
      if ( *(_WORD *)(*v11 + 8) != 1 )
      {
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
          (__int64 *)(*(_QWORD *)(v9 + 8 * (v10 & (v8 >> 1))) + 8 * (v8 & 1)),
          v11);
        ++v8;
      }
    }
  }
  v12 = *a2;
  a1[1] = 0LL;
  *a1 = v12;
  result = a1;
  a1[2] = (__int64 *)v8;
  a2[2] = (__int64 *)v8;
  return result;
}
