/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180126970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x180125D38 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x180126EF0 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180126F24 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x180127598 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v5; // rdi
  __int64 (__fastcall *v10)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **); // rbx
  int v11; // edi
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v12; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CHostedFlow *v14; // rbx
  __int64 v15; // rdx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo **v16; // rdx
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v18; // [rsp+20h] [rbp-30h]
  CHostedFlow *v19; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF

  v5 = a5;
  v20 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  v11 = v10(v5, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v20);
  if ( v11 >= 0 )
  {
    if ( *((_BYTE *)this + 40) )
    {
      v11 = -2147417846;
    }
    else
    {
      v19 = 0LL;
      v21 = (__int64)this - 16;
      LODWORD(a5) = *((_DWORD *)this + 11);
      *((_DWORD *)this + 11) = (_DWORD)a5 + 1;
      *((_BYTE *)this + 40) = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v19);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
              &v19,
              (int *)&a5,
              &v21);
      if ( v11 >= 0 )
      {
        v12 = v20;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
        v18 = v12;
        v14 = v19;
        v11 = CHostedFlow::Show(v19, StringRawBuffer, a2, a4, v18);
        if ( v11 >= 0 )
        {
          a5 = v14;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&a5);
          v15 = *((_QWORD *)this + 7);
          v11 = 0;
          if ( v15 != *((_QWORD *)this + 9)
            || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (char *)this + 48,
                        v15 + 1),
                v11 >= 0) )
          {
            v16 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(*((_QWORD *)this + 6)
                                                                                      + 8 * (*((_QWORD *)this + 7))++);
            if ( v16 )
            {
              *v16 = 0LL;
              if ( v16 != &a5 )
              {
                a5 = 0LL;
                *v16 = v14;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&a5);
        }
      }
      *((_BYTE *)this + 40) = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v19);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v11;
}
