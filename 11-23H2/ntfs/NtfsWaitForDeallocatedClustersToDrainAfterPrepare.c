/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A2E8
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrainAfterPrepare(__int64 a1, __int64 a2, _BYTE *a3)
{
  struct _KEVENT *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx

  if ( *(_QWORD *)(a2 + 48) )
  {
    v6 = (struct _KEVENT *)(a2 + 24);
    if ( !KeReadStateEvent((PRKEVENT)(a2 + 24)) )
    {
      v8 = *(_QWORD *)(a1 + 96);
      NtfsAcquireResourceExclusive(v7, *(_QWORD *)(v8 + 72), 1u);
      if ( KeReadStateEvent(v6) )
      {
        v13 = *(_QWORD *)(v8 + 72);
        if ( *(_WORD *)v13 == 1794 )
          v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
        else
          v14 = *(struct _ERESOURCE **)(v13 + 8);
        ExReleaseResourceLite(v14);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 56LL) |= 8u;
        v9 = *(_QWORD *)(v8 + 1584);
        if ( !v9 || v9 > *(_QWORD *)(a2 + 16) )
          *(_QWORD *)(v8 + 1584) = *(_QWORD *)(a2 + 16);
        v10 = *(_QWORD *)(v8 + 72);
        if ( *(_WORD *)v10 == 1794 )
          v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
        else
          v11 = *(struct _ERESOURCE **)(v10 + 8);
        ExReleaseResourceLite(v11);
        if ( *a3 )
        {
          NtfsReleaseVcb(a1, v8);
          *a3 = 0;
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &delnotify_c2872, *(_QWORD *)(a1 + 96), *(_QWORD *)(a2 + 48));
        }
        KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
      }
    }
  }
}
