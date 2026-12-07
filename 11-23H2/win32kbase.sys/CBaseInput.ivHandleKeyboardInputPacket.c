/*
 * XREFs of ?ivHandleKeyboardInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeliverKeyboardInputToRim@@YAXPEAU_IVKeyboardInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 */

__int64 __fastcall CBaseInput::ivHandleKeyboardInputPacket(__int64 a1, UNICODE_STRING *a2, __int64 a3)
{
  unsigned int v5; // ebx
  struct RIMDEV *RimDevByName; // rax

  a2->Buffer = (USHORT *)((char *)&a2->Length + ((unsigned __int64)a2->Buffer & 0xFFFFFFFFFFFFFFFEuLL));
  v5 = 1;
  RIMLockExclusive((PULONG_PTR)(a3 + 104));
  if ( IsRimObjectUnregistered(a3) )
  {
    v5 = 2;
  }
  else
  {
    RimDevByName = (struct RIMDEV *)FindRimDevByName(a2, a3);
    if ( RimDevByName )
    {
      DeliverKeyboardInputToRim((struct _IVKeyboardInputPacket *)a2, (struct RawInputManagerObject *)a3, RimDevByName);
    }
    else
    {
      v5 = 0;
    }
  }
  CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
  return v5;
}
