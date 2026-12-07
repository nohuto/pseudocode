/*
 * XREFs of FseProcessIncomingMessage
 * Callers:
 *     FseProcessIncomingMessages
 * Callees:
 *     FseMidlObjectDecode
 *     FseProcessDecodedMessage
 *     MIDL_user_free
 *     SendInvalidVersionResponse
 *     WPP_SF__guid_dDi
 *     WPP_SF__guid_Di
 */

__int64 __fastcall FseProcessIncomingMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v6)(__int64, __int64); // rcx
  bool v7; // zf
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // r8
  void *v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+28h] [rbp-40h]
  void *v17; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3 - 32;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    v16 = *(_DWORD *)(a2 + 4);
    v15 = a3 - 32;
    WPP_SF__guid_dDi(WPP_GLOBAL_Control->Logger, a2, a3, a1 + 24, v15, v16, *(_QWORD *)(a2 + 8));
  }
  v6 = PORT_TRACKER_MESSAGE0_MARSHAL_Decode;
  v7 = *(_DWORD *)(a2 + 4) == 1;
  v17 = 0LL;
  if ( !v7 )
  {
    v6 = 0LL;
  }
  v9 = FseMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))v6, (void *)(a2 + 32), v3, &v17);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v14) = *(_DWORD *)(a2 + 4);
      WPP_SF__guid_Di(WPP_GLOBAL_Control->Logger, v8, v10, a1 + 24, v14, *(_QWORD *)(a2 + 8));
    }
  }
  else
  {
    v11 = *(unsigned int *)(a2 + 4);
    v12 = v17;
    if ( (_DWORD)v11 == 1 )
    {
      v9 = FseProcessDecodedMessage(a1, a2, (int *)v17);
    }
    else
    {
      SendInvalidVersionResponse(a1, *(_QWORD *)(a2 + 8), v11);
    }
    if ( v12 )
    {
      MIDL_user_free(v12);
    }
  }
  return (unsigned int)v9;
}
