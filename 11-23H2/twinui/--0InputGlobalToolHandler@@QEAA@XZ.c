/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18006B388
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1800432F4 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x18006B688 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18006B688.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18010E2A2 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1802AA010 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
InputGlobalToolHandler *__fastcall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  CBacklightController **v2; // rdi
  CBacklightController *v4; // rax
  CBacklightController *v5; // rbx
  CBacklightController *v6; // rcx
  _QWORD v7[2]; // [rsp+30h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF

  v7[1] = this;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 1000LL;
  *((_DWORD *)this + 3) = 500;
  v2 = (CBacklightController **)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v7[0] = (char *)this + 104;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode();
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = *(_QWORD *)this;
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_DWORD *)this + 6) = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v4 = (CBacklightController *)operator new(0x30uLL);
    v5 = v4;
    v7[0] = v4;
    if ( v4 )
    {
      *(_WORD *)v4 = 0;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_DWORD *)v4 + 10) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v2 == v7 )
    {
      if ( v5 )
        operator delete(v5);
    }
    else
    {
      v6 = *v2;
      if ( v5 != *v2 )
      {
        if ( v6 )
          operator delete(v6);
        *v2 = v5;
      }
    }
    if ( (int)CBacklightController::Initialize(
                *v2,
                (void (*)(void *))std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>>::~_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>>,
                0LL) < 0 )
    {
      CBacklightController::Shutdown(*v2);
      if ( *v2 )
      {
        operator delete(*v2);
        *v2 = 0LL;
      }
    }
  }
  if ( *v2 )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x34u,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
  return this;
}
