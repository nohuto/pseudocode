/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802CC5DC
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D8274 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1801113FE (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ModalExperienceDialog@@QEAA@XZ @ 0x1802CD930 (--0ModalExperienceDialog@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z @ 0x1802CF054 (-Attach@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802D341C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        ModalExperienceDialog **a1)
{
  void *v2; // rax
  int v3; // edi
  ModalExperienceDialog *v4; // rax
  ModalExperienceDialog *v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  void *v10; // [rsp+20h] [rbp-18h] BYREF
  ModalExperienceDialog *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  v11 = (ModalExperienceDialog *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return (unsigned int)v3;
  }
  v4 = ModalExperienceDialog::ModalExperienceDialog((ModalExperienceDialog *)v2);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::Attach(&v11, v4);
  v10 = 0LL;
  v5 = v11;
  v3 = ModalExperienceDialog::RuntimeClassInitialize(v11);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v11);
    goto LABEL_5;
  }
  if ( v5 )
  {
    v8 = *((_QWORD *)v5 + 19);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 19, v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v6);
LABEL_13:
    v5 = v11;
  }
  *a1 = v5;
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
