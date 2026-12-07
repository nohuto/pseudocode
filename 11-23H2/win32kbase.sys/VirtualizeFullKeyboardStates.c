/*
 * XREFs of VirtualizeFullKeyboardStates
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 *     isRootPartition
 *     PpiFromProcessId
 */

char __fastcall VirtualizeFullKeyboardStates(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  const struct CONTAINER_ID *v6; // rdx
  unsigned int v7; // eax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  LOBYTE(v2) = isRootPartition(a1);
  if ( (_BYTE)v2 )
  {
    v4 = SGDGetUserSessionState(v3);
    LOBYTE(v2) = CIVChannel::ContainerConnected(*(_DWORD *)(*(_QWORD *)(v4 + 12672) + 1296LL));
    if ( (_BYTE)v2 )
    {
      v5 = PpiFromProcessId(v1);
      if ( v5 )
      {
        v7 = *(_DWORD *)(v5 + 1104);
      }
      else
      {
        v7 = 0;
      }
      v9 = v7;
      if ( (_WORD)v7 || (v2 = HIWORD(v7), (_WORD)v2) )
      {
        LOBYTE(v2) = IVRootDeliver::Keyboard::Detail::SendFullKeyboardStates((IVRootDeliver::Keyboard::Detail *)&v9, v6);
      }
    }
  }
  return v2;
}
