/*
 * XREFs of _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x1801AB7F4
 * Callers:
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x1801AAEFC (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x1801AB1C8 (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c22b70040a9b293f14cf8b47587696cf_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  v7 = *(_QWORD *)a1[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
  v8 = *(_QWORD *)a1[2];
  v3 = *(_QWORD *)(v2 + 152);
  v4 = std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(v8, (_QWORD *)v3, *(_QWORD **)(v3 + 8), &v7);
  v5 = *(_QWORD *)(v2 + 160);
  if ( v5 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(v2 + 160) = v5 + 1;
  *(_QWORD *)(v3 + 8) = v4;
  *(_QWORD *)v4[1] = v4;
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
}
