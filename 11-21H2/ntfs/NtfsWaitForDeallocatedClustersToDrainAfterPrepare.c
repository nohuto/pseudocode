/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0210EA8
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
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
          NtfsReleaseVcb(v12, v8);
          *a3 = 0;
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &delnotify_c2885, *(_QWORD *)(a1 + 96), *(_QWORD *)(a2 + 48));
        }
        KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
      }
    }
  }
}
