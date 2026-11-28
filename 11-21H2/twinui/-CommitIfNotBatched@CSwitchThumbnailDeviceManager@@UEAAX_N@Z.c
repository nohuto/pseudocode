/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1801E8330
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ @ 0x180015414 (-RemoveAll@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStandardComp.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(CSwitchThumbnailDeviceManager *this, char a2)
{
  __int64 v4; // rcx
  char *v5; // rdi
  HTHUMBNAIL *v6; // rbx
  HTHUMBNAIL *v7; // rsi

  if ( !*((_DWORD *)this + 35) )
  {
    v4 = *((_QWORD *)this + 2);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( a2 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
      v5 = (char *)this + 104;
      *(GUID *)((char *)this + 152) = GUID_NULL;
      v6 = (HTHUMBNAIL *)*((_QWORD *)this + 13);
      v7 = &v6[*((_QWORD *)v5 + 1)];
      while ( v6 != v7 )
        DwmUnregisterThumbnail(*v6++);
      CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)v5);
    }
  }
}
