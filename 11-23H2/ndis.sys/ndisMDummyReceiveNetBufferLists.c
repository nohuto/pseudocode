/*
 * XREFs of ?ndisMDummyReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisMDummyReceiveNetBufferLists(
        _DWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  if ( byte_1C00F5390 && (a1[1466] & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)(a1 + 1452), (__int64)a2, a3, 1LL, -1071448033, -536866808);
  }
  if ( (a5 & 2) == 0 )
  {
    (*((void (__fastcall **)(_QWORD, struct _NET_BUFFER_LIST *, _QWORD, __int64))a1 + 307))(
      *((_QWORD *)a1 + 293),
      a2,
      a5 & 1,
      a4);
  }
}
