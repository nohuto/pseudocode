/*
 * XREFs of ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802B0518
 * Callers:
 *     ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802B0C98 (-_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAAXXZ @ 0x180335CFC (-RemoveAll@-$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCMarshaledInte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
CMarshaledInterface *__fastcall CMarshaledInterface::`scalar deleting destructor'(CMarshaledInterface *this, char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
