/*
 * XREFs of ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x1804F6CD8
 * Callers:
 *     ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804F6A78 (--$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1804F6B8C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x1804F7C0C (-_EnsureCapacity@-$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V-$CTPolicyLocalMem@W4ItemSyncStat.c)
 */

// Hidden C++ exception states: #wind=1
CSyncingOverlayHandler *__fastcall CSyncingOverlayHandler::CSyncingOverlayHandler(CSyncingOverlayHandler *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  _DWORD *v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
  *((_DWORD *)this + 4) = 2;
  *((_DWORD *)this + 14) = -1042;
  v2 = *((_QWORD *)this + 4);
  if ( v2 != *((_QWORD *)this + 6)
    || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
              (char *)this + 24,
              v2 + 1) >= 0 )
  {
    v3 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v3 + 1;
    v4 = (_DWORD *)(*((_QWORD *)this + 3) + 4 * v3);
    if ( v4 )
      *v4 = 3;
  }
  return this;
}
