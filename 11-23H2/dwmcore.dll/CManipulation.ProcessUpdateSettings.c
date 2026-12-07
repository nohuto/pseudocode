/*
 * XREFs of ?ProcessUpdateSettings@CManipulation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MANIPULATION_UPDATESETTINGS@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?_UpdateChainingEnabled@CManipulation@@AEAA_NW4ScrollAxis@@W4InteractionChainingMode@Interactions@Composition@UI@Windows@@@Z
 *     ?_UpdateInertiaEnabled@CManipulation@@AEAA_NW4ScrollAxis@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManipulation::ProcessUpdateSettings(
        CManipulation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MANIPULATION_UPDATESETTINGS *a3)
{
  int v3; // eax
  __int64 v5; // rcx
  int v6; // r11d
  char updated; // al
  char v8; // r9
  char v9; // si
  __int64 v10; // rcx
  char v11; // di
  __int64 v12; // rcx
  char v13; // bl
  __int64 v14; // rcx
  int v15; // r11d
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  char v19; // r11

  v3 = *((_DWORD *)a3 + 2);
  if ( *((_DWORD *)this + 114) != v3 )
  {
    *((_DWORD *)this + 114) = v3;
  }
  CManipulation::_UpdateChainingEnabled((__int64)this, 0, *((_DWORD *)a3 + 4));
  updated = CManipulation::_UpdateChainingEnabled(v5, v6, *((_DWORD *)a3 + 5));
  v9 = v8 | updated;
  v11 = CManipulation::_UpdateChainingEnabled(v10, 2, *((_DWORD *)a3 + 6));
  v13 = CManipulation::_UpdateInertiaEnabled(v12, 0, *((_BYTE *)a3 + 12) != 0);
  CManipulation::_UpdateInertiaEnabled(v14, v15, *((_BYTE *)a3 + 13) != 0);
  v17 = CManipulation::_UpdateInertiaEnabled(v16, 2, *((_BYTE *)a3 + 14) != 0);
  if ( (unsigned __int8)v11 | (unsigned __int8)(v13 | v19 | v9 | v17) )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 72LL))(v18, 10LL, v18);
  }
  return 0LL;
}
