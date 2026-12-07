/*
 * XREFs of IsRpcCallerLocalSystem
 * Callers:
 *     WmsgRpcSecurityCallback
 * Callees:
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_s
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // edi
  RPC_STATUS IsClientLocal; // eax
  const char *v2; // r9
  CUser *v3; // rcx
  unsigned __int16 v4; // dx
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( IsClientLocal )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 12;
    goto LABEL_15;
  }
  if ( v7 )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( !IsClientLocal )
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_1400BA390, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v2 = "TRUE";
          if ( !IsMember )
          {
            v2 = "FALSE";
          }
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids,
            v2);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
        }
        IsMember = 0;
      }
      goto LABEL_29;
    }
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 14;
LABEL_15:
    WPP_SF_l(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, IsClientLocal);
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
LABEL_29:
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return IsMember;
}
