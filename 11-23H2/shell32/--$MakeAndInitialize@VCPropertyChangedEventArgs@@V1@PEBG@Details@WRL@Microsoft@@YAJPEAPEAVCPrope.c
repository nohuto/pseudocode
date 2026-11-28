/*
 * XREFs of ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@$$QEAPEBG@Z @ 0x1804D689C
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1804DB960 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z @ 0x1804DBAF0 (-NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1804E17C8 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1804E1B78 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180270AC8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??0CPropertyChangedEventArgs@@QEAA@XZ @ 0x1804D791C (--0CPropertyChangedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCPropertyChangedEventArgs@@@Z @ 0x1804D92CC (-Attach@-$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCPropertyChangedEventArgs@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
        __int64 *a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  int v5; // edi
  CPropertyChangedEventArgs *v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF
  const unsigned __int16 *v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v10);
    return (unsigned int)v5;
  }
  v6 = CPropertyChangedEventArgs::CPropertyChangedEventArgs((CPropertyChangedEventArgs *)v4);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<CPropertyChangedEventArgs>::Attach(&v9, v6);
  v10 = 0LL;
  v11 = *a2;
  v7 = v9;
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (Microsoft::WRL::Wrappers::HString *)(v9 + 32),
         &v11);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    goto LABEL_5;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return 0LL;
}
