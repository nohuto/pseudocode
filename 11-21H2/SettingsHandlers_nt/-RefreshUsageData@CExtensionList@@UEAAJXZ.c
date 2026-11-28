/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801EBFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E89F0 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x1801E8F30 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801EFC00 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  int Count; // ebx
  void *v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Count = CExtensionList::GetCount(this + 2, &v6);
  if ( Count >= 0 )
  {
    while ( v2 < v6 )
    {
      v7 = 0LL;
      Count = CExtensionList::GetAt(this + 2, v2, &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5, &v7);
      if ( Count >= 0 )
        Count = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 24LL))(v7);
      v4 = v7;
      if ( v7 )
      {
        v7 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ++v2;
      if ( Count < 0 )
        return (unsigned int)Count;
    }
    return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime((CExtensionList *)this);
  }
  return (unsigned int)Count;
}
