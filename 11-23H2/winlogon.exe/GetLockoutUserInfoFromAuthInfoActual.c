/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual
 * Callers:
 *     GetLockoutUserInfoFromAuthInfo
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     EasLogonS4U
 *     GetConnectedAccountUserInfo
 *     GetLockoutUserInfoFromToken
 *     ParseUserInfo
 *     WPP_SF_D
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD cbAuthBuffer,
        LPCWSTR lpAccountName,
        _WORD *a7,
        int a8,
        PSID Sid,
        _QWORD *a10,
        HANDLE TokenHandle)
{
  WCHAR *v11; // rsi
  _QWORD *v12; // r13
  unsigned int v13; // edi
  _DWORD *v14; // r12
  _QWORD *v16; // rax
  int v17; // r9d
  _WORD *v18; // r14
  unsigned __int16 *v19; // r15
  __int64 v20; // r9
  int ConnectedAccountUserInfo; // ebx
  CUser *v22; // rcx
  unsigned __int16 v23; // dx
  int v25; // [rsp+20h] [rbp-10h]

  v11 = (WCHAR *)lpAccountName;
  v12 = TokenHandle;
  v13 = 0;
  v14 = a7;
  v16 = a10;
  *(_DWORD *)lpAccountName = 0;
  *v12 = 0LL;
  *v14 = 0;
  *v16 = 0LL;
  a8 = 0;
  a7 = 0LL;
  lpAccountName = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a7);
  v17 = ParseUserInfo(a4, cbAuthBuffer, &a8, &a7, (unsigned __int16 **)&lpAccountName);
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v17);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    TokenHandle = 0LL;
    SH<void *,SH_HANDLE>::Reset(&TokenHandle);
    v18 = a7;
    v19 = (unsigned __int16 *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a7, lpAccountName, &TokenHandle) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v19, v18, v11, v14, v25, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_24;
        }
        v23 = 38;
        goto LABEL_23;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(TokenHandle, 0, v14, v20, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_24;
        }
        v23 = 37;
LABEL_23:
        WPP_SF_D(
          *((_QWORD *)v22 + 2),
          v23,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          ConnectedAccountUserInfo);
LABEL_24:
        v13 = ConnectedAccountUserInfo;
        goto LABEL_16;
      }
      *(_DWORD *)v11 = 1;
    }
    a7 = 0LL;
    lpAccountName = 0LL;
    *a10 = v18;
    *v12 = v19;
LABEL_16:
    SH<void *,SH_HANDLE>::Reset(&TokenHandle);
    goto LABEL_17;
  }
LABEL_7:
  *(_DWORD *)v11 = 0;
LABEL_17:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a7);
  return v13;
}
