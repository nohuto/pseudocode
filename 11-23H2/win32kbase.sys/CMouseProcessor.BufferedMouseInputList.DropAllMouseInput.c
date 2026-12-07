/*
 * XREFs of ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callees:
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall CMouseProcessor::BufferedMouseInputList::DropAllMouseInput(
        CMouseProcessor::BufferedMouseInputList *this)
{
  CMouseProcessor::MouseInputMessage **v2; // rbx
  CMouseProcessor::MouseInputMessage *v3; // rcx
  CMouseProcessor::MouseInputMessage *v4; // rax
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0255F45, 0LL, 0LL, 2u, &v5);
  }
  v2 = (CMouseProcessor::MouseInputMessage **)((char *)this + 8);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (CMouseProcessor::MouseInputMessage *)v2 )
    {
      break;
    }
    if ( *((CMouseProcessor::MouseInputMessage ***)v3 + 1) != v2
      || (v4 = *(CMouseProcessor::MouseInputMessage **)v3,
          *(CMouseProcessor::MouseInputMessage **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    *((_QWORD *)v4 + 1) = v2;
    CMouseProcessor::MouseInputMessage::`scalar deleting destructor'(v3);
  }
}
