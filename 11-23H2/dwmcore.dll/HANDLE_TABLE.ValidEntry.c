/*
 * XREFs of ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 * Callers:
 *     ?DeleteHandle@CResourceTable@@QEAAJI@Z
 *     ?GetEntry@CInteraction@@CAPEAUHANDLE_ENTRY@1@I@Z
 *     ?GetEntry@CResourceTable@@IEAAPEAUHANDLE_ENTRY@1@I@Z
 *     ?GetMasterTableEntry@CChannelTable@@QEAAJIPEAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@@Z
 *     ?ProcessSetTarget@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETTARGET@@@Z
 *     ?TryGetMasterTableEntry@CChannelTable@@QEAAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@I@Z
 * Callees:
 *     <none>
 */

bool __fastcall HANDLE_TABLE::ValidEntry(HANDLE_TABLE *this, unsigned int a2)
{
  bool result; // al

  result = 0;
  if ( a2 )
  {
    if ( a2 < *((_DWORD *)this + 3) )
    {
      return *(_DWORD *)(*((_DWORD *)this + 2) * a2 + *((_QWORD *)this + 3)) != 0;
    }
  }
  return result;
}
