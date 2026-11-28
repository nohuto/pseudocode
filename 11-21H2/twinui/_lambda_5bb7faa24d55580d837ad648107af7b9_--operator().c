/*
 * XREFs of _lambda_5bb7faa24d55580d837ad648107af7b9_::operator() @ 0x1801780CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5bb7faa24d55580d837ad648107af7b9___::Run @ 0x18017DE60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5bb7faa24d55580d837ad648107af7b9___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5bb7faa24d55580d837ad648107af7b9_::operator()(__int64 a1)
{
  char v2; // si
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *i; // rax
  char v7; // al
  int v8; // eax
  const unsigned __int16 *v9; // r9
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v3 = **(_QWORD ***)(*(_QWORD *)a1 + 264LL);
  while ( v3 != *(_QWORD **)(*(_QWORD *)a1 + 264LL) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, v3 + 5);
    v4 = v10;
    if ( *(_QWORD *)v10 == *(_QWORD *)(a1 + 8) )
    {
      v2 = 1;
      v7 = *(_BYTE *)(a1 + 17);
      if ( *(_BYTE *)(a1 + 16) )
      {
        *(_DWORD *)(v10 + 56) &= ~0x20u;
        v8 = v7 != 0 ? 0x20 : 0;
      }
      else
      {
        *(_DWORD *)(v10 + 56) &= ~8u;
        v8 = v7 != 0 ? 8 : 0;
      }
      *(_DWORD *)(v4 + 56) |= v8;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      break;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( !*((_BYTE *)v3 + 25) )
    {
      v5 = v3[2];
      if ( *(_BYTE *)(v5 + 25) )
      {
        for ( i = (_QWORD *)v3[1]; !*((_BYTE *)i + 25) && v3 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v3 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min((_QWORD *)v5);
      }
      v3 = i;
    }
  }
  v9 = L"hWnd found";
  if ( !v2 )
    v9 = L"hWnd not found";
  GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(
    *(void **)(a1 + 8),
    *(_BYTE *)(a1 + 16),
    *(_BYTE *)(a1 + 17),
    v9);
}
