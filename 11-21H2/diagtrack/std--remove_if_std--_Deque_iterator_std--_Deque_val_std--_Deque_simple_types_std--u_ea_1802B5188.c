/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x1802B5188
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180108530 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013B0A8 (--$-4U-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@-$u.c)
 */

_QWORD *__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  __int64 v7; // r15
  __int128 v8; // xmm0
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 *v15; // rax
  _QWORD *result; // rax
  __int128 v17; // [rsp+20h] [rbp-38h]

  v3 = 0LL;
  if ( *a2 )
    v6 = **a2;
  else
    v6 = 0LL;
  v7 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)&v17 = v6;
  *((_QWORD *)&v17 + 1) = a2[2];
  v8 = v17;
  v9 = v6;
  v10 = *((_QWORD *)&v17 + 1);
  while ( v10 != v7
       && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 8 * ((v10 >> 1) & (*(_QWORD *)(v6 + 16) - 1LL)))
                               + 8 * (v10 & 1))
                   + 8LL) != 1 )
  {
    *((_QWORD *)&v17 + 1) = ++v10;
    v8 = v17;
  }
  if ( v10 != v7 )
  {
    v11 = *((_QWORD *)&v8 + 1);
    while ( ++v11 != v7 )
    {
      v12 = *(_QWORD *)(v8 + 8);
      v13 = *(_QWORD *)(v8 + 16) - 1LL;
      if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8 * (v13 & (v11 >> 1))) + 8 * (v11 & 1)) + 8LL) != 1 )
      {
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8 * ((v10 >> 1) & (*(_QWORD *)(v9 + 16) - 1LL))) + 8 * (v10 & 1)),
          (__int64 *)(*(_QWORD *)(v12 + 8 * (v13 & (v11 >> 1))) + 8 * (v11 & 1)));
        ++v10;
      }
    }
  }
  v14 = *a2;
  a2[2] = (__int64 *)v10;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( v14 )
  {
    v15 = (__int64 *)*v14;
    if ( v15 )
      v3 = *v15;
    *a1 = v3;
  }
  result = a1;
  a1[2] = v10;
  return result;
}
