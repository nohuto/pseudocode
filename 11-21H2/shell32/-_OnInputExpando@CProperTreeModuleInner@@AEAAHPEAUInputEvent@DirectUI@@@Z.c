/*
 * XREFs of ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x18048A4A4
 * Callers:
 *     ?OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18048A260 (-OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18003D97C (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z @ 0x18048A60C (-_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProperTreeModuleInner::_OnInputExpando(
        CProperTreeModuleInner *this,
        struct DirectUI::InputEvent *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned __int16 v5; // cx
  char v6; // al
  __int64 v7; // rdx
  struct DirectUI::Element *v8; // rcx

  v2 = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 && *((_DWORD *)a2 + 3) == 1 )
    {
      v5 = *((_WORD *)a2 + 16);
      if ( v5 == 13 || v5 == 32 )
      {
        if ( *((_DWORD *)a2 + 5) )
          return v2;
        goto LABEL_17;
      }
      if ( v5 > 0x24u && v5 <= 0x28u )
      {
        *((_BYTE *)a2 + 8) = 1;
        return 1;
      }
    }
  }
  else if ( *((_DWORD *)a2 + 3) == 1 && *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 68) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v4 = *((_DWORD *)this + 68);
      *((_DWORD *)this + 68) = 0;
      if ( v4 )
      {
LABEL_17:
        CProperTreeModuleInner::_ExpandFolders(this, *(_QWORD *)a2 == *((_QWORD *)this + 35));
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 272LL))(*((_QWORD *)this + 35));
        v7 = **((_QWORD **)this + 36);
        if ( v6 )
        {
          (*(void (**)(void))(v7 + 168))();
          v8 = (struct DirectUI::Element *)*((_QWORD *)this + 36);
        }
        else
        {
          if ( !(*(unsigned __int8 (**)(void))(v7 + 272))() )
            return v2;
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 168LL))(*((_QWORD *)this + 35));
          v8 = (struct DirectUI::Element *)*((_QWORD *)this + 35);
        }
        _ResetButtonPressedState(v8);
      }
    }
  }
  return v2;
}
