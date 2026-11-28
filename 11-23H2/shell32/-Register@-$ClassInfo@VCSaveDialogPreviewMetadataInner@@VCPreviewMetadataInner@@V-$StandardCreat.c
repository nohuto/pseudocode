/*
 * XREFs of ?Register@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18003DFEC
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180032DCC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18003DE28 (-Register@-$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewMet.c)
 *     ?Create@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18003E114 (-Create@-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$StandardCreator.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>::Register()
{
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v1; // edx
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  int v5; // ebx
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CPreviewMetadataInner::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CPreviewMetadataInner::Class)(CPreviewMetadataInner::Class);
  }
  else
  {
    v5 = DirectUI::ClassInfo<CPreviewMetadataInner,CElementWithSite,DirectUI::StandardCreator<CPreviewMetadataInner>>::Register();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v10,
         0LL,
         0,
         CPreviewMetadataInner::Class,
         (HINSTANCE)&_ImageBase,
         L"SaveDialogPreviewMetadataInner",
         0) )
  {
    CSaveDialogPreviewMetadataInner::Class = v10;
    v5 = 0;
  }
  else
  {
    CSaveDialogPreviewMetadataInner::Class = 0LL;
    v5 = DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>::Create(
           v2,
           v1,
           v3,
           v4,
           v8,
           (__int64)&v9);
    if ( v5 >= 0 )
    {
      v6 = v9;
      v5 = DirectUI::ClassInfoBase::Register(v9);
      if ( v5 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      else
        CSaveDialogPreviewMetadataInner::Class = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v5;
}
