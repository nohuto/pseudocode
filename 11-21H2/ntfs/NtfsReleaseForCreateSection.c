/*
 * XREFs of NtfsReleaseForCreateSection @ 0x1C0025A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseForCreateSection(__int64 a1)
{
  __int64 v1; // rbx
  struct _ERESOURCE *v2; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v1 + 16) )
  {
    if ( *(struct _KTHREAD **)(v1 + 504) == KeGetCurrentThread() )
    {
      *(_QWORD *)(v1 + 504) = 0LL;
      v2 = *(_WORD *)v1 == 1794 ? (struct _ERESOURCE *)(*(_QWORD *)(v1 + 104) + 64LL) : *(struct _ERESOURCE **)(v1 + 8);
      ExReleaseResourceLite(v2);
      if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL)) )
        FsRtlReleaseEofLock(v1 + 112, v1 + 152);
    }
    if ( *(_WORD *)v1 != 1794 )
      v1 = *(_QWORD *)(v1 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 112));
  }
}
