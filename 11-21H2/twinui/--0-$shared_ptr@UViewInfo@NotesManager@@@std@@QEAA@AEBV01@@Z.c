/*
 * XREFs of ??0?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAA@AEBV01@@Z @ 0x1802C9F0C
 * Callers:
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C972C (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E777C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802E8DF0 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 */

_QWORD *__fastcall std::shared_ptr<NotesManager::ViewInfo>::shared_ptr<NotesManager::ViewInfo>(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(a1, v4, v3);
  return a1;
}
