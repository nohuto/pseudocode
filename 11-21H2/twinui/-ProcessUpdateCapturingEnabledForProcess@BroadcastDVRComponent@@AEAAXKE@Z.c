/*
 * XREFs of ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AEAAXKE@Z @ 0x18017D6AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___::Run @ 0x18017DE10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        int a2,
        char a3)
{
  _QWORD *v6; // rbx
  HWND *v7; // rdi
  __int64 v8; // rcx
  _QWORD *i; // rax
  HWND *v10; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-20h]
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF

  v6 = (_QWORD *)**((_QWORD **)this + 33);
  while ( v6 != *((_QWORD **)this + 33) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, v6 + 5);
    dwProcessId = 0;
    v7 = v10;
    GetWindowThreadProcessId(*v10, &dwProcessId);
    if ( a2 == dwProcessId )
    {
      *((_DWORD *)v7 + 14) &= ~0x80u;
      *((_DWORD *)v7 + 14) |= a3 != 0 ? 0x80 : 0;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v8 = v6[2];
      if ( *(_BYTE *)(v8 + 25) )
      {
        for ( i = (_QWORD *)v6[1]; !*((_BYTE *)i + 25) && v6 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v6 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min((_QWORD *)v8);
      }
      v6 = i;
    }
  }
}
