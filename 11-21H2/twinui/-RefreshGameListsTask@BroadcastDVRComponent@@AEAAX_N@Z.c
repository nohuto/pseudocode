/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017D7AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::Run @ 0x18017DEF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18005BA54 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1801791D4 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x18017C5BC (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, bool a2)
{
  struct IApplicationView *v3; // rbx
  __int64 v4; // rcx
  unsigned __int8 v5; // dl
  __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 i; // rcx
  int v10; // edi
  HWND v11; // rdx
  unsigned int v12; // r9d
  char v13; // r8
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-10h]
  HWND v16; // [rsp+80h] [rbp+38h] BYREF
  bool v17; // [rsp+88h] [rbp+40h] BYREF
  HWND v18; // [rsp+90h] [rbp+48h] BYREF
  struct IApplicationView *v19; // [rsp+98h] [rbp+50h] BYREF

  v17 = a2;
  v3 = (struct IApplicationView *)*((_QWORD *)this + 38);
  v19 = v3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v14, (__int64 *)this + 39);
  v5 = 0;
  v6 = v14;
  if ( v14 )
    v5 = *(_BYTE *)(v14 + 16);
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, v5);
  v7 = (_QWORD *)**((_QWORD **)this + 33);
  while ( v7 != *((_QWORD **)this + 33) )
  {
    *(_DWORD *)(v7[5] + 56LL) |= 1u;
    if ( !*((_BYTE *)v7 + 25) )
    {
      v8 = v7[2];
      if ( *(_BYTE *)(v8 + 25) )
      {
        for ( i = v7[1]; !*(_BYTE *)(i + 25) && v7 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v7 = (_QWORD *)i;
        v7 = (_QWORD *)i;
      }
      else
      {
        v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min((_QWORD *)v8);
      }
    }
  }
  if ( v3 )
  {
    v17 = 0;
    v16 = 0LL;
    v18 = 0LL;
    v10 = *(unsigned __int8 *)(v6 + 16);
    BroadcastDVRComponent::EvaluateIfViewIsGame(this, v3, (struct GameConfigInfo *)(v6 + 16), &v17, &v16, &v18);
    *(_DWORD *)(v6 + 56) &= ~4u;
    *(_DWORD *)(v6 + 56) |= 4 * v17;
    if ( (*(_BYTE *)(v6 + 16) == 0) == v10 )
    {
      v11 = v16;
      *(_QWORD *)v6 = v16;
      *(_QWORD *)(v6 + 8) = v18;
      *(_DWORD *)(v6 + 56) &= ~1u;
      if ( *(_BYTE *)(v6 + 16) )
      {
        v12 = 5;
        v13 = 1;
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask((__int64)this, v11, v13, v12, 0);
    }
  }
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
}
