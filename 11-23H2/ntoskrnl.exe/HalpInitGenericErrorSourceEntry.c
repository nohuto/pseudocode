/*
 * XREFs of HalpInitGenericErrorSourceEntry
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     RtlStringCchCopyA
 *     WheaLogInternalEvent
 */

__int64 __fastcall HalpInitGenericErrorSourceEntry(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  _DWORD *Pool2; // rdi
  __int64 v6; // rax
  unsigned int v7; // r14d
  _DWORD *v8; // rax
  __int64 v9; // r8
  char *v10; // rdx
  __int128 v11; // xmm1
  void *v13; // rcx
  void *v14; // rcx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x428uLL, 'WlaH');
  if ( Pool2 )
  {
    Pool2[12] = *(_DWORD *)(a1 + 44);
    *((_QWORD *)Pool2 + 5) = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 56), 8uLL, 0x204u);
    v6 = *(_QWORD *)(a1 + 56);
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    v18 = v6;
    v19 = *(unsigned int *)(a1 + 44);
    *(_OWORD *)pszDest = 0LL;
    v17 = 0LL;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 80;
    Entry.Header.Id = WheaEventLogEntryIdGenericErrMemMap;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 48;
    RtlStringCchCopyA(pszDest, 0x20uLL, "Error_Status_block_register");
    WheaLogInternalEvent(&Entry);
    if ( *((_QWORD *)Pool2 + 5)
      && (v7 = *(_DWORD *)(a1 + 16) + 80 + Pool2[12],
          v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'WlaH'),
          (*((_QWORD *)Pool2 + 3) = v8) != 0LL) )
    {
      *v8 = 1095059543;
      v9 = 7LL;
      v10 = (char *)(Pool2 + 22);
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 4LL) = 3;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 8LL) = v7;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 16LL) = 6;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 24LL) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 28LL) = 5;
      *(GUID *)(*((_QWORD *)Pool2 + 3) + 32LL) = GENERIC_NOTIFY_TYPE_GUID;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 56LL) = 7;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 64LL) = 80;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 68LL) = Pool2[12];
      do
      {
        *(_OWORD *)v10 = *(_OWORD *)a1;
        *((_OWORD *)v10 + 1) = *(_OWORD *)(a1 + 16);
        *((_OWORD *)v10 + 2) = *(_OWORD *)(a1 + 32);
        *((_OWORD *)v10 + 3) = *(_OWORD *)(a1 + 48);
        *((_OWORD *)v10 + 4) = *(_OWORD *)(a1 + 64);
        *((_OWORD *)v10 + 5) = *(_OWORD *)(a1 + 80);
        *((_OWORD *)v10 + 6) = *(_OWORD *)(a1 + 96);
        v10 += 128;
        v11 = *(_OWORD *)(a1 + 112);
        a1 += 128LL;
        *((_OWORD *)v10 - 1) = v11;
        --v9;
      }
      while ( v9 );
      *(_OWORD *)v10 = *(_OWORD *)a1;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v10 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v10 + 3) = *(_OWORD *)(a1 + 48);
      *((_QWORD *)v10 + 8) = *(_QWORD *)(a1 + 64);
      *((_DWORD *)v10 + 18) = *(_DWORD *)(a1 + 72);
    }
    else
    {
      v13 = (void *)*((_QWORD *)Pool2 + 5);
      v4 = -1073741670;
      if ( v13 )
      {
        MmUnmapIoSpace(v13, 8uLL);
      }
      v14 = (void *)*((_QWORD *)Pool2 + 3);
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 'WlaH');
      }
      ExFreePoolWithTag(Pool2, 'WlaH');
      Pool2 = 0LL;
    }
  }
  else
  {
    v4 = -1073741670;
  }
  *a2 = Pool2;
  return v4;
}
