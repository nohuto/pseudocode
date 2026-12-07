/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0ModalExperienceDialog@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        ModalExperienceDialog **a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  ModalExperienceDialog *v8; // rax
  int v9; // edi
  ModalExperienceDialog *v10; // rax
  int v11; // r9d
  ModalExperienceDialog *v12; // rbx
  volatile int *v13; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  ModalExperienceDialog *v17; // [rsp+20h] [rbp-18h] BYREF
  ModalExperienceDialog *v18; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (ModalExperienceDialog *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  v18 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v17);
    return (unsigned int)v9;
  }
  v10 = ModalExperienceDialog::ModalExperienceDialog(v8);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::Attach((__int64 *)&v18, (__int64)v10);
  v17 = 0LL;
  v11 = *a4;
  v12 = v18;
  v9 = ModalExperienceDialog::RuntimeClassInitialize(v18, *a2, a3, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v18);
    goto LABEL_5;
  }
  if ( v12 )
  {
    v15 = *((_QWORD *)v12 + 19);
    while ( v15 >= 0 )
    {
      if ( (_DWORD)v15 != 0x7FFFFFFF )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 19, v15 + 1, v15);
        if ( v16 != v15 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v15 + 16), v13);
LABEL_13:
    v12 = v18;
  }
  *a1 = v12;
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v18);
  return 0LL;
}
