/*
 * XREFs of ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x180100330
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FB3C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FCBE0 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Notify(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( !StrCmpICW(a2, L"SearchText")
    && *((_BYTE *)this + 161)
    && (int)CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224)) >= 0 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v4,
          &Shell32_ControlPanel_Search_Start,
          v5,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v8);
    }
    else if ( !*((_BYTE *)this + 160) )
    {
      return 0LL;
    }
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
    if ( *((_QWORD *)this + 17) && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ControlPanel_Search_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return 0LL;
}
