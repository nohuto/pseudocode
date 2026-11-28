/*
 * XREFs of ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x18007B398
 * Callers:
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007AFC0 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180218FE0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180218DCC (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiManager::_DismissAllInputObservers(CEdgeUiManager *this)
{
  __int64 **v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 67) )
  {
    v2 = (__int64 **)((char *)this + 528);
    do
    {
      v4 = **v2;
      v3 = v4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v4);
      CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
        v2,
        0LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, 1LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v4);
    }
    while ( *((_QWORD *)this + 67) );
  }
}
