/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180301990
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800ED920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdate.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800ED940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICac_ea_1800ED940.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800ED960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICac_ea_1800ED960.c)
 *     ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1802F6718 (--$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@D.c)
 *     ?Release@CCachedFileUpdaterUI@@UEAAKXZ @ 0x180301BA0 (-Release@CCachedFileUpdaterUI@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803023EC (-RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOC.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005A320 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r11
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 112LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
