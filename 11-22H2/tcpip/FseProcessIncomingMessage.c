/*
 * XREFs of FseProcessIncomingMessage @ 0x1C01D0368
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01D0484 (FseProcessIncomingMessages.c)
 * Callees:
 *     FseMidlObjectDecode @ 0x1C01CE074 (FseMidlObjectDecode.c)
 *     SendInvalidVersionResponse @ 0x1C01D18F8 (SendInvalidVersionResponse.c)
 *     WPP_SF__guid_Di @ 0x1C01D1AE8 (WPP_SF__guid_Di.c)
 *     WPP_SF__guid_dDi @ 0x1C01D1BB4 (WPP_SF__guid_dDi.c)
 *     FseProcessDecodedMessage @ 0x1C01DA0A0 (FseProcessDecodedMessage.c)
 *     MIDL_user_free @ 0x1C026F5E0 (MIDL_user_free.c)
 */

__int64 __fastcall FseProcessIncomingMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v6)(__int64, __int64); // rcx
  bool v7; // zf
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  void *v11; // rdi
  void *v13; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3 - 32;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_dDi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      a1 + 24,
      a3 - 32,
      *(_DWORD *)(a2 + 4),
      *(_QWORD *)(a2 + 8));
  v6 = PORT_TRACKER_MESSAGE0_MARSHAL_Decode;
  v7 = *(_DWORD *)(a2 + 4) == 1;
  v13 = 0LL;
  if ( !v7 )
    v6 = 0LL;
  v9 = FseMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))v6, (void *)(a2 + 32), v3, &v13);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF__guid_Di(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v10, a1 + 24, *(_DWORD *)(a2 + 4), *(_QWORD *)(a2 + 8));
  }
  else
  {
    v11 = v13;
    if ( *(_DWORD *)(a2 + 4) == 1 )
      v9 = FseProcessDecodedMessage(a1, a2, v13);
    else
      SendInvalidVersionResponse(a1, *(_QWORD *)(a2 + 8));
    if ( v11 )
      MIDL_user_free(v11);
  }
  return (unsigned int)v9;
}
