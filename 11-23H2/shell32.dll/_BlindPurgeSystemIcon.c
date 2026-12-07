/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z
 * Callers:
 *     IconCacheHandleAssociationChanged
 *     PurgeSystemIcon
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall _BlindPurgeSystemIcon(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 i; // rbx
  __int64 v4; // rax

  v2 = a1;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(a1, a2)) )
    {
      v4 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v4) + 304LL))(
        *(_QWORD *)(i + v4),
        v2,
        v2,
        5LL);
    }
  }
}
